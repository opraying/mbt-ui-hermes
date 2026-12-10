// Production Static Hermes `-typed` (SH-TS) reactive kernel for `globalThis.__hostR`.
// Lowered deterministically via `scripts/sh-ts/build-kernel.mjs` -> `hermes_reactive_typed` SHUnit.
//
// `__hostR` Contract v1 (`__hostR.contract = 1`):
// - Glitch-free push-pull scheduling with explicit render -> user effect layering.
// - Non-reentrant top-level flush (`flushing` guard) & recoverable runaway guard.
// - WeakMap handle tables so disposed/unreachable nodes GC cleanly.
// - O(1) back-indexed edge unlink (`Sig.subs`, `Comp.subs`, `ProjSub`).
// - Iterative DFS mark & upstream resolution (`5,000+` deep memo chains).

import { createControlFlow } from "./control.ts";

const KIND_ROOT: number = 0;
const KIND_MEMO: number = 1;
const KIND_LAZY_MEMO: number = 2;
const KIND_RENDER_EFFECT: number = 3;
const KIND_USER_EFFECT: number = 4;

const CLEAN: number = 0;
const CHECK: number = 1;
const DIRTY: number = 2;
const MAX_RUNS: number = 1000000;

class ProjSub {
  comp: Comp;
  differs: any;
  depIdx: number;
  constructor(comp: Comp, differs: any, depIdx: number) {
    this.comp = comp;
    this.differs = differs;
    this.depIdx = depIdx;
  }
}

class Sig {
  id: number;
  val: any;
  equals: any;
  subs: Comp[];
  subBackIdx: number[];
  projSubs: ProjSub[];
  seenRun: number;
  constructor(id: number, val: any, equals: any) {
    this.id = id;
    this.val = val;
    this.equals = equals;
    this.subs = [];
    this.subBackIdx = [];
    this.projSubs = [];
    this.seenRun = 0;
  }
}

class Comp {
  id: number;
  gen: number;
  kind: number;
  disposed: boolean;
  ran: boolean;
  running: boolean;
  errored: boolean;
  dirty: number;
  val: any;
  equals: any;
  fn: any;
  parent: Comp | null;
  ownerHandle: any;
  children: Comp[];
  cleanups: any[];
  sigDeps: Sig[];
  sigDepSlots: number[];
  sigCursor: number;
  memoDeps: Comp[];
  memoDepSlots: number[];
  memoCursor: number;
  subs: Comp[];
  subBackIdx: number[];
  projSubs: ProjSub[];
  ctxKeys: any[];
  ctxVals: any[];
  seenRun: number;

  constructor(
    id: number,
    kind: number,
    fn: any,
    init: any,
    equals: any,
    parent: Comp | null,
  ) {
    this.id = id;
    this.gen = 1;
    this.kind = kind;
    this.disposed = false;
    this.ran = false;
    this.running = false;
    this.errored = false;
    this.dirty = DIRTY;
    this.val = init;
    this.equals = equals;
    this.fn = fn;
    this.parent = parent;
    this.ownerHandle = null;
    this.children = [];
    this.cleanups = [];
    this.sigDeps = [];
    this.sigDepSlots = [];
    this.sigCursor = 0;
    this.memoDeps = [];
    this.memoDepSlots = [];
    this.memoCursor = 0;
    this.subs = [];
    this.subBackIdx = [];
    this.projSubs = [];
    this.ctxKeys = [];
    this.ctxVals = [];
    this.seenRun = 0;
  }
}

const g: any = globalThis;

let nextId: number = 1;
let activeNodes: number = 0;
let currentListener: Comp | null = null;
let currentOwner: Comp | null = null;
let batchDepth: number = 0;
let flushing: boolean = false;
let nextRunSeq: number = 0;
let runSeq: number = 0;
let totalRuns: number = 0;
let flushRuns: number = 0;
let flushHitRunaway: boolean = false;
let runawayFlag: boolean = false;
let firstError: any = null;
let hasError: boolean = false;

let renderQueue: Comp[] = [];
let userQueue: Comp[] = [];
let eagerMemoQueue: Comp[] = [];

// Reusable iterative traversal stacks (eliminates C-stack overflow on deep chains)
const markStackComp: Comp[] = [];
const markStackState: number[] = [];
const ensureStack: Comp[] = [];
const ensureIdxStack: number[] = [];

// Stats
let statEvals: number = 0;
let statCacheHits: number = 0;
let statDirtyings: number = 0;
let statCleanings: number = 0;
let statProjPrunes: number = 0;
let statEdgeReuses: number = 0;
let statEdgeAllocs: number = 0;
let statDisposals: number = 0;

// Separate WeakMaps avoid `instanceof` on shermes -typed classes.
const sigMap: any = new g.WeakMap();
const compMap: any = new g.WeakMap();
const ownerByHandle: any = new g.WeakMap();

function recordError(e: any): void {
  if (!hasError) {
    hasError = true;
    firstError = e;
  }
}

function equalsOf(options: any): any {
  if (options === undefined || options === null) return null;
  const eq: any = options.equals;
  if (eq === false) return false;
  if (typeof eq === "function") return eq;
  return null;
}

function valuesEqual(eq: any, a: any, b: any): boolean {
  if (eq === false) return false;
  if (eq === null) return a === b;
  return Boolean(eq(a, b));
}

function removeCompFromList(list: Comp[], target: Comp): void {
  const n: number = list.length;
  for (let i: number = 0; i < n; i++) {
    if (list[i] === target) {
      const last: Comp = list.pop()!;
      if (i < n - 1) {
        list[i] = last;
      }
      return;
    }
  }
}

function truncateSigDeps(c: Comp, fromIdx: number): void {
  const sDeps: Sig[] = c.sigDeps;
  const sSlots: number[] = c.sigDepSlots;
  while (sDeps.length > fromIdx) {
    const s: Sig = sDeps.pop()!;
    const slot: number = sSlots.pop()!;
    if (slot >= 0) {
      const subs: Comp[] = s.subs;
      const back: number[] = s.subBackIdx;
      const lastIdx: number = subs.length - 1;
      const lastComp: Comp = subs.pop()!;
      const lastBack: number = back.pop()!;
      if (slot < lastIdx) {
        subs[slot] = lastComp;
        back[slot] = lastBack;
        lastComp.sigDepSlots[lastBack] = slot;
      }
    } else if (slot <= -2) {
      const pIdx: number = -(slot + 2);
      const pSubs: ProjSub[] = s.projSubs;
      const lastIdx: number = pSubs.length - 1;
      const lastProj: ProjSub = pSubs.pop()!;
      if (pIdx < lastIdx) {
        pSubs[pIdx] = lastProj;
        lastProj.comp.sigDepSlots[lastProj.depIdx] = -(pIdx + 2);
      }
    }
  }
}

function truncateMemoDeps(c: Comp, fromIdx: number): void {
  const mDeps: Comp[] = c.memoDeps;
  const mSlots: number[] = c.memoDepSlots;
  while (mDeps.length > fromIdx) {
    const m: Comp = mDeps.pop()!;
    const slot: number = mSlots.pop()!;
    if (slot >= 0) {
      const subs: Comp[] = m.subs;
      const back: number[] = m.subBackIdx;
      const lastIdx: number = subs.length - 1;
      const lastComp: Comp = subs.pop()!;
      const lastBack: number = back.pop()!;
      if (slot < lastIdx) {
        subs[slot] = lastComp;
        back[slot] = lastBack;
        lastComp.memoDepSlots[lastBack] = slot;
      }
    } else if (slot <= -2) {
      const pIdx: number = -(slot + 2);
      const pSubs: ProjSub[] = m.projSubs;
      const lastIdx: number = pSubs.length - 1;
      const lastProj: ProjSub = pSubs.pop()!;
      if (pIdx < lastIdx) {
        pSubs[pIdx] = lastProj;
        lastProj.comp.memoDepSlots[lastProj.depIdx] = -(pIdx + 2);
      }
    }
  }
}

function unlinkDeps(c: Comp): void {
  truncateSigDeps(c, 0);
  truncateMemoDeps(c, 0);
}

function cleanChildrenAndCleanups(c: Comp): void {
  statCleanings = statCleanings + 1;

  const kids: Comp[] = c.children;
  if (kids.length > 0) {
    c.children = [];
    for (let i: number = kids.length - 1; i >= 0; i--) {
      disposeComp(kids[i]);
    }
  }

  const cls: any[] = c.cleanups;
  if (cls.length > 0) {
    c.cleanups = [];
    const prevL: Comp | null = currentListener;
    const prevO: Comp | null = currentOwner;
    currentListener = null;
    currentOwner = null;
    for (let i: number = cls.length - 1; i >= 0; i--) {
      try {
        cls[i]();
      } catch (e) {
        recordError(e);
      }
    }
    currentListener = prevL;
    currentOwner = prevO;
  }

  if (c.ctxKeys.length > 0) {
    c.ctxKeys = [];
    c.ctxVals = [];
  }
}

function cleanNode(c: Comp): void {
  unlinkDeps(c);
  cleanChildrenAndCleanups(c);
}

function disposeComp(c: Comp): void {
  if (c.disposed) return;
  c.disposed = true;
  c.gen = c.gen + 1;
  c.running = false;
  c.dirty = CLEAN;
  statDisposals = statDisposals + 1;
  activeNodes = activeNodes - 1;

  const p: Comp | null = c.parent;
  if (p !== null) {
    c.parent = null;
    if (c.kind !== KIND_ROOT) {
      removeCompFromList(p.children, c);
    }
  }

  const subs: Comp[] = c.subs;
  const back: number[] = c.subBackIdx;
  const sn: number = subs.length;
  for (let i: number = 0; i < sn; i++) {
    subs[i].memoDepSlots[back[i]] = -1;
  }
  if (sn > 0) {
    c.subs = [];
    c.subBackIdx = [];
  }
  const pSubs: ProjSub[] = c.projSubs;
  const pn: number = pSubs.length;
  for (let i: number = 0; i < pn; i++) {
    const ps: ProjSub = pSubs[i];
    ps.comp.memoDepSlots[ps.depIdx] = -1;
  }
  if (pn > 0) {
    c.projSubs = [];
  }

  cleanNode(c);
}

function attachChild(parent: Comp | null, child: Comp): void {
  if (parent !== null && !parent.disposed) {
    parent.children.push(child);
  }
}

function trackSig(s: Sig): void {
  const l: Comp | null = currentListener;
  if (l !== null && !l.disposed && s.seenRun !== runSeq) {
    s.seenRun = runSeq;
    const cur: number = l.sigCursor;
    if (
      cur < l.sigDeps.length &&
      l.sigDeps[cur] === s &&
      l.sigDepSlots[cur] >= 0
    ) {
      l.sigCursor = cur + 1;
      statEdgeReuses = statEdgeReuses + 1;
      return;
    }
    if (cur < l.sigDeps.length) {
      truncateSigDeps(l, cur);
    }
    const subSlot: number = s.subs.length;
    const depSlot: number = l.sigDeps.length;
    s.subs.push(l);
    s.subBackIdx.push(depSlot);
    l.sigDeps.push(s);
    l.sigDepSlots.push(subSlot);
    l.sigCursor = depSlot + 1;
    statEdgeAllocs = statEdgeAllocs + 1;
  }
}

function trackMemo(m: Comp): void {
  if (m.disposed) return;
  const l: Comp | null = currentListener;
  if (l !== null && !l.disposed && m.seenRun !== runSeq) {
    m.seenRun = runSeq;
    const cur: number = l.memoCursor;
    if (
      cur < l.memoDeps.length &&
      l.memoDeps[cur] === m &&
      l.memoDepSlots[cur] >= 0
    ) {
      l.memoCursor = cur + 1;
      statEdgeReuses = statEdgeReuses + 1;
      return;
    }
    if (cur < l.memoDeps.length) {
      truncateMemoDeps(l, cur);
    }
    const subSlot: number = m.subs.length;
    const depSlot: number = l.memoDeps.length;
    m.subs.push(l);
    m.subBackIdx.push(depSlot);
    l.memoDeps.push(m);
    l.memoDepSlots.push(subSlot);
    l.memoCursor = depSlot + 1;
    statEdgeAllocs = statEdgeAllocs + 1;
  }
}

function enqueueMarkTargets(
  subs: Comp[],
  subBackIdx: number[],
  isMemoSource: boolean,
  projSubs: ProjSub[],
  nextState: number,
): void {
  const pn: number = projSubs.length;
  if (pn > 0) {
    if (nextState === CHECK) {
      for (let i: number = pn - 1; i >= 0; i--) {
        const ps: ProjSub = projSubs[i];
        const sub: Comp = ps.comp;
        if (
          sub.running &&
          ps.depIdx >= (isMemoSource ? sub.memoCursor : sub.sigCursor)
        ) {
          continue;
        }
        if (!sub.disposed && sub.dirty < CHECK) {
          markStackComp.push(sub);
          markStackState.push(CHECK);
        }
      }
    } else {
      const prevL: Comp | null = currentListener;
      currentListener = null;
      for (let i: number = pn - 1; i >= 0; i--) {
        const ps: ProjSub = projSubs[i];
        const sub: Comp = ps.comp;
        if (
          sub.running &&
          ps.depIdx >= (isMemoSource ? sub.memoCursor : sub.sigCursor)
        ) {
          continue;
        }
        if (!sub.disposed) {
          let differs: boolean = true;
          try {
            differs = Boolean(ps.differs());
          } catch (e) {
            recordError(e);
            differs = true;
          }
          if (differs) {
            if (sub.dirty < DIRTY) {
              markStackComp.push(sub);
              markStackState.push(DIRTY);
            }
          } else {
            statProjPrunes = statProjPrunes + 1;
          }
        }
      }
      currentListener = prevL;
    }
  }
  const sn: number = subs.length;
  for (let i: number = sn - 1; i >= 0; i--) {
    const sub: Comp = subs[i];
    const backIdx: number = subBackIdx[i];
    if (
      sub.running &&
      backIdx >= (isMemoSource ? sub.memoCursor : sub.sigCursor)
    ) {
      continue;
    }
    if (!sub.disposed && sub.dirty < nextState) {
      markStackComp.push(sub);
      markStackState.push(nextState);
    }
  }
}

function drainMarkStack(base: number): void {
  while (markStackComp.length > base) {
    const c: Comp = markStackComp.pop()!;
    const nextState: number = markStackState.pop()!;
    if (c.disposed || c.dirty >= nextState) continue;
    const wasClean: boolean = c.dirty === CLEAN;
    c.dirty = nextState;
    statDirtyings = statDirtyings + 1;

    const k: number = c.kind;
    if (k === KIND_RENDER_EFFECT) {
      if (wasClean) renderQueue.push(c);
    } else if (k === KIND_USER_EFFECT) {
      if (wasClean) userQueue.push(c);
    } else if (k === KIND_MEMO) {
      if (wasClean) eagerMemoQueue.push(c);
      enqueueMarkTargets(c.subs, c.subBackIdx, true, c.projSubs, CHECK);
    } else if (k === KIND_LAZY_MEMO) {
      enqueueMarkTargets(c.subs, c.subBackIdx, true, c.projSubs, CHECK);
    }
  }
}

function markDownstreamComps(
  subs: Comp[],
  subBackIdx: number[],
  isMemoSource: boolean,
  projSubs: ProjSub[],
  nextState: number,
): void {
  const base: number = markStackComp.length;
  enqueueMarkTargets(subs, subBackIdx, isMemoSource, projSubs, nextState);
  drainMarkStack(base);
}

function clearQueueDirtyFrom(q: Comp[], start: number): void {
  const n: number = q.length;
  for (let i: number = start; i < n; i++) {
    q[i].dirty = CLEAN;
  }
}

function evalComp(c: Comp): boolean {
  if (c.disposed) return false;
  if (c.running) return false;
  if (flushing) {
    flushRuns = flushRuns + 1;
    if (flushRuns > MAX_RUNS) {
      flushHitRunaway = true;
      runawayFlag = true;
      clearQueueDirtyFrom(renderQueue, 0);
      clearQueueDirtyFrom(userQueue, 0);
      clearQueueDirtyFrom(eagerMemoQueue, 0);
      renderQueue = [];
      userQueue = [];
      eagerMemoQueue = [];
      c.dirty = CLEAN;
      return false;
    }
  }

  cleanChildrenAndCleanups(c);
  c.sigCursor = 0;
  c.memoCursor = 0;
  c.dirty = CLEAN;
  c.running = true;
  statEvals = statEvals + 1;
  totalRuns = totalRuns + 1;

  const prevL: Comp | null = currentListener;
  const prevO: Comp | null = currentOwner;
  const prevRun: number = runSeq;
  nextRunSeq = nextRunSeq + 1;
  runSeq = nextRunSeq;
  currentListener = c;
  currentOwner = c;

  let nextVal: any = c.val;
  let ok: boolean = true;
  try {
    nextVal = c.fn(c.val);
  } catch (e) {
    ok = false;
    recordError(e);
  }

  currentListener = prevL;
  currentOwner = prevO;
  runSeq = prevRun;
  c.running = false;
  truncateSigDeps(c, c.sigCursor);
  truncateMemoDeps(c, c.memoCursor);

  if (!ok) {
    c.errored = true;
    c.dirty = CLEAN;
    return false;
  }

  c.errored = false;
  const changed: boolean = !c.ran || !valuesEqual(c.equals, c.val, nextVal);
  c.val = nextVal;
  c.ran = true;
  return changed;
}

function ensureMemoFresh(rootMemo: Comp): void {
  if (rootMemo.disposed) return;
  if (rootMemo.dirty === CLEAN && rootMemo.ran && !rootMemo.errored) {
    statCacheHits = statCacheHits + 1;
    return;
  }
  const base: number = ensureStack.length;
  ensureStack.push(rootMemo);
  ensureIdxStack.push(0);
  while (ensureStack.length > base) {
    const topIdx: number = ensureStack.length - 1;
    const m: Comp = ensureStack[topIdx];
    const idx: number = ensureIdxStack[topIdx];

    if (m.disposed || (m.dirty === CLEAN && m.ran && !m.errored)) {
      ensureStack.pop();
      ensureIdxStack.pop();
      continue;
    }

    if (m.dirty === CHECK) {
      const mDeps: Comp[] = m.memoDeps;
      if (idx < mDeps.length) {
        ensureIdxStack[topIdx] = idx + 1;
        const up: Comp = mDeps[idx];
        if (!up.disposed && (up.dirty !== CLEAN || !up.ran)) {
          ensureStack.push(up);
          ensureIdxStack.push(0);
        }
        continue;
      }
    }

    ensureStack.pop();
    ensureIdxStack.pop();
    if (m.dirty === DIRTY || !m.ran || m.errored) {
      const changed: boolean = evalComp(m);
      if (changed) {
        markDownstreamComps(m.subs, m.subBackIdx, true, m.projSubs, DIRTY);
      }
    } else {
      m.dirty = CLEAN;
      statCacheHits = statCacheHits + 1;
    }
  }
}

function resolveEffectCheck(e: Comp): void {
  const mDeps: Comp[] = e.memoDeps;
  const mn: number = mDeps.length;
  for (let j: number = 0; j < mn; j++) {
    const up: Comp = mDeps[j];
    if (!up.disposed && (up.dirty !== CLEAN || !up.ran)) {
      ensureMemoFresh(up);
    }
    if (e.dirty === DIRTY) return;
  }
}

function flushQueues(): void {
  while (
    eagerMemoQueue.length > 0 ||
    renderQueue.length > 0 ||
    userQueue.length > 0
  ) {
    if (flushHitRunaway) break;

    if (eagerMemoQueue.length > 0) {
      const mq: Comp[] = eagerMemoQueue;
      eagerMemoQueue = [];
      const mn: number = mq.length;
      for (let i: number = 0; i < mn; i++) {
        if (flushHitRunaway) {
          clearQueueDirtyFrom(mq, i);
          break;
        }
        const m: Comp = mq[i];
        if (!m.disposed && m.dirty !== CLEAN) {
          ensureMemoFresh(m);
        }
      }
      continue;
    }

    if (renderQueue.length > 0) {
      const rq: Comp[] = renderQueue;
      renderQueue = [];
      const rn: number = rq.length;
      for (let i: number = 0; i < rn; i++) {
        if (flushHitRunaway) {
          clearQueueDirtyFrom(rq, i);
          break;
        }
        const e: Comp = rq[i];
        if (!e.disposed && e.dirty !== CLEAN) {
          if (e.dirty === CHECK) {
            resolveEffectCheck(e);
          }
          if (e.dirty === DIRTY) {
            evalComp(e);
          } else {
            e.dirty = CLEAN;
          }
        }
      }
      continue;
    }

    if (userQueue.length > 0) {
      const uq: Comp[] = userQueue;
      userQueue = [];
      const un: number = uq.length;
      for (let i: number = 0; i < un; i++) {
        if (flushHitRunaway) {
          clearQueueDirtyFrom(uq, i);
          break;
        }
        const e: Comp = uq[i];
        if (!e.disposed && e.dirty !== CLEAN) {
          if (e.dirty === CHECK) {
            resolveEffectCheck(e);
          }
          if (e.dirty === DIRTY) {
            evalComp(e);
          } else {
            e.dirty = CLEAN;
          }
        }
      }
    }
  }
}

function finishTopLevelFlush(): void {
  if (batchDepth > 0 || flushing) return;
  flushing = true;
  flushHitRunaway = false;
  flushRuns = 0;
  try {
    flushQueues();
  } finally {
    flushing = false;
  }
  if (hasError) {
    const e: any = firstError;
    firstError = null;
    hasError = false;
    throw e;
  }
}

// --- Public `__hostR` API ---

function signal(value: any, options: any): any {
  const eq: any = equalsOf(options);
  const id: number = nextId;
  nextId = nextId + 1;
  activeNodes = activeNodes + 1;
  const s: Sig = new Sig(id, value, eq);

  const read: any = function (): any {
    trackSig(s);
    return s.val;
  };
  read.set = function (next: any): any {
    if (valuesEqual(s.equals, s.val, next)) return next;
    s.val = next;
    markDownstreamComps(s.subs, s.subBackIdx, false, s.projSubs, DIRTY);
    finishTopLevelFlush();
    return next;
  };
  read.update = function (f: any): any {
    return read.set(f(s.val));
  };
  read.peek = function (): any {
    return s.val;
  };
  sigMap.set(read, s);
  return read;
}

function createSignal(value: any, options: any): any {
  const s: any = signal(value, options);
  const set: any = function (next: any): any {
    return s.set(typeof next === "function" ? next(s.peek()) : next);
  };
  const pair: any = g.Array(s, set);
  return pair;
}

function createMemo(fn: any, init: any, options: any): any {
  const eq: any = equalsOf(options);
  const id: number = nextId;
  nextId = nextId + 1;
  activeNodes = activeNodes + 1;
  const m: Comp = new Comp(id, KIND_MEMO, fn, init, eq, currentOwner);
  attachChild(currentOwner, m);
  evalComp(m);
  finishTopLevelFlush();
  const read: any = function (): any {
    ensureMemoFresh(m);
    trackMemo(m);
    return m.val;
  };
  read.peek = function (): any {
    return m.val;
  };
  compMap.set(read, m);
  return read;
}

function createLazyMemo(fn: any, init: any, options: any): any {
  const eq: any = equalsOf(options);
  const id: number = nextId;
  nextId = nextId + 1;
  activeNodes = activeNodes + 1;
  const m: Comp = new Comp(id, KIND_LAZY_MEMO, fn, init, eq, currentOwner);
  attachChild(currentOwner, m);
  const read: any = function (): any {
    ensureMemoFresh(m);
    trackMemo(m);
    return m.val;
  };
  read.peek = function (): any {
    return m.val;
  };
  compMap.set(read, m);
  return read;
}

function select(source: any, project: any, options: any): any {
  const sigAny: any = sigMap.get(source);
  if (sigAny !== undefined) {
    const s: Sig = sigAny;
    const eq: any = equalsOf(options);
    const prevL: Comp | null = currentListener;
    currentListener = null;
    const projected: any = project(s.val);
    currentListener = prevL;
    if (prevL !== null && !prevL.disposed) {
      const differs: any = function (): boolean {
        const cur: any = project(s.val);
        return !valuesEqual(eq, cur, projected);
      };
      if (prevL.sigCursor < prevL.sigDeps.length) {
        truncateSigDeps(prevL, prevL.sigCursor);
      }
      const depIdx: number = prevL.sigDeps.length;
      const pIdx: number = s.projSubs.length;
      const ps: ProjSub = new ProjSub(prevL, differs, depIdx);
      s.projSubs.push(ps);
      prevL.sigDeps.push(s);
      prevL.sigDepSlots.push(-(pIdx + 2));
      prevL.sigCursor = depIdx + 1;
    }
    return projected;
  }
  const compAny: any = compMap.get(source);
  if (compAny !== undefined) {
    const m: Comp = compAny;
    const eq: any = equalsOf(options);
    ensureMemoFresh(m);
    const prevL: Comp | null = currentListener;
    currentListener = null;
    const projected: any = project(m.val);
    currentListener = prevL;
    if (prevL !== null && !prevL.disposed && !m.disposed) {
      const differs: any = function (): boolean {
        const cur: any = project(m.val);
        return !valuesEqual(eq, cur, projected);
      };
      if (prevL.memoCursor < prevL.memoDeps.length) {
        truncateMemoDeps(prevL, prevL.memoCursor);
      }
      const depIdx: number = prevL.memoDeps.length;
      const pIdx: number = m.projSubs.length;
      const ps: ProjSub = new ProjSub(prevL, differs, depIdx);
      m.projSubs.push(ps);
      prevL.memoDeps.push(m);
      prevL.memoDepSlots.push(-(pIdx + 2));
      prevL.memoCursor = depIdx + 1;
    }
    return projected;
  }
  return project(source());
}

function createRenderEffect(fn: any, init: any): void {
  const id: number = nextId;
  nextId = nextId + 1;
  activeNodes = activeNodes + 1;
  const e: Comp = new Comp(
    id,
    KIND_RENDER_EFFECT,
    fn,
    init,
    false,
    currentOwner,
  );
  attachChild(currentOwner, e);
  evalComp(e);
  finishTopLevelFlush();
}

function createEffect(fn: any, init: any): void {
  const id: number = nextId;
  nextId = nextId + 1;
  activeNodes = activeNodes + 1;
  const e: Comp = new Comp(
    id,
    KIND_USER_EFFECT,
    fn,
    init,
    false,
    currentOwner,
  );
  attachChild(currentOwner, e);
  userQueue.push(e);
  finishTopLevelFlush();
}

function createRoot(fn: any): any {
  const unowned: boolean = fn.length === 0;
  const id: number = nextId;
  nextId = nextId + 1;
  activeNodes = activeNodes + 1;
  // Solid `createRoot`: `parent` preserves `useContext` lookup up the owner chain,
  // but roots are NEVER attached to `currentOwner.children` so enclosing memo
  // re-evaluations (e.g. `mapArray` / `indexArray`) do not prematurely dispose them.
  const root: Comp = new Comp(
    id,
    KIND_ROOT,
    null,
    undefined,
    false,
    unowned ? null : currentOwner,
  );

  const prevL: Comp | null = currentListener;
  const prevO: Comp | null = currentOwner;
  currentListener = null;
  currentOwner = root;
  batchDepth = batchDepth + 1;
  let res: any = undefined;
  try {
    if (unowned) {
      res = fn();
    } else {
      const dispose: any = function (): void {
        disposeComp(root);
      };
      res = fn(dispose);
    }
  } finally {
    batchDepth = batchDepth - 1;
    currentListener = prevL;
    currentOwner = prevO;
    finishTopLevelFlush();
  }
  return res;
}

function onCleanup(fn: any): any {
  const o: Comp | null = currentOwner;
  if (o !== null && !o.disposed) {
    o.cleanups.push(fn);
  }
  return fn;
}

function untrack(fn: any): any {
  const prevL: Comp | null = currentListener;
  currentListener = null;
  try {
    return fn();
  } finally {
    currentListener = prevL;
  }
}

function batch(fn: any): any {
  batchDepth = batchDepth + 1;
  let res: any = undefined;
  try {
    res = fn();
  } finally {
    batchDepth = batchDepth - 1;
    finishTopLevelFlush();
  }
  return res;
}

function getOwner(): any {
  const o: Comp | null = currentOwner;
  if (o === null || o.disposed) return null;
  if (o.ownerHandle === null) {
    const h: any = { id: o.id, gen: o.gen };
    o.ownerHandle = h;
    ownerByHandle.set(h, o);
  }
  return o.ownerHandle;
}

function runWithOwner(o: any, fn: any): any {
  let target: Comp | null = null;
  if (o !== null && o !== undefined && typeof o === "object") {
    const foundAny: any = ownerByHandle.get(o);
    if (foundAny !== undefined) {
      const found: Comp = foundAny;
      if (!found.disposed && found.gen === o.gen) {
        target = found;
      }
    }
  }
  const prevL: Comp | null = currentListener;
  const prevO: Comp | null = currentOwner;
  currentListener = null;
  currentOwner = target;
  let res: any = undefined;
  try {
    res = fn();
  } finally {
    currentListener = prevL;
    currentOwner = prevO;
  }
  return res;
}

function setContext(key: any, value: any): void {
  const o: Comp | null = currentOwner;
  if (o === null || o.disposed) return;
  const keys: any[] = o.ctxKeys;
  const n: number = keys.length;
  for (let i: number = 0; i < n; i++) {
    if (keys[i] === key) {
      o.ctxVals[i] = value;
      return;
    }
  }
  keys.push(key);
  o.ctxVals.push(value);
}

function lookupContext(key: any): any {
  let cur: Comp | null = currentOwner;
  while (cur !== null) {
    const keys: any[] = cur.ctxKeys;
    const n: number = keys.length;
    for (let i: number = 0; i < n; i++) {
      if (keys[i] === key) {
        return { found: true, value: cur.ctxVals[i] };
      }
    }
    cur = cur.parent;
  }
  return null;
}

function createContext(defaultValue: any): any {
  return { id: Symbol("context"), defaultValue: defaultValue };
}

function useContext(ctx: any): any {
  const hit: any = lookupContext(ctx);
  if (hit !== null) return hit.value;
  if (ctx !== null && typeof ctx === "object" && "defaultValue" in ctx) {
    return ctx.defaultValue;
  }
  return undefined;
}

function getStats(): any {
  return {
    runs: totalRuns,
    evaluations: statEvals,
    cacheHits: statCacheHits,
    dirtyings: statDirtyings,
    cleanings: statCleanings,
    projectionPrunes: statProjPrunes,
    edgeReuses: statEdgeReuses,
    edgeAllocs: statEdgeAllocs,
    disposals: statDisposals,
    activeNodes: activeNodes,
  };
}

function isListening(): boolean {
  return currentListener !== null;
}

const $PROXY: any = g.Symbol.for("reactive.solid-proxy");
const $TRACK: any = g.Symbol.for("reactive.solid-track");

const cf: any = createControlFlow(
  $PROXY,
  $TRACK,
  signal,
  createMemo,
  createRenderEffect,
  createRoot,
  onCleanup,
  untrack,
  batch,
  isListening,
);

g.__hostR = {
  contract: 1,
  $PROXY: $PROXY,
  $TRACK: $TRACK,
  signal: signal,
  createSignal: createSignal,
  createMemo: createMemo,
  createLazyMemo: createLazyMemo,
  select: select,
  createEffect: createEffect,
  createRenderEffect: createRenderEffect,
  createComputed: createRenderEffect,
  createRoot: createRoot,
  onCleanup: onCleanup,
  untrack: untrack,
  batch: batch,
  getOwner: getOwner,
  runWithOwner: runWithOwner,
  createContext: createContext,
  useContext: useContext,
  setContext: setContext,
  on: cf.on,
  createSelector: cf.createSelector,
  children: cf.children,
  mapArray: cf.mapArray,
  indexArray: cf.indexArray,
  createComponent: cf.createComponent,
  mergeProps: cf.mergeProps,
  splitProps: cf.splitProps,
  For: cf.For,
  Index: cf.Index,
  Show: cf.Show,
  Switch: cf.Switch,
  Match: cf.Match,
  ErrorBoundary: cf.ErrorBoundary,
  Dynamic: cf.Dynamic,
  __listening: isListening,
  __runaway: function (): boolean {
    const was: boolean = runawayFlag;
    runawayFlag = false;
    return was;
  },
  __slots: function (): number {
    return activeNodes;
  },
  __jsSlots: function (): number {
    return activeNodes;
  },
  __stats: getStats,
};
