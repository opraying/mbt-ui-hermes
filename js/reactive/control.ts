// Static Hermes `-typed` (SH-TS) reactive combinators & Solid-shaped control-flow
// helpers for `globalThis.__hostR`.
// Lowered deterministically via `scripts/sh-ts/build-kernel.mjs` into `hermes_reactive_typed`.

class SelectorEntry {
  key: any;
  sig: any;
  n: number;
  idx: number;
  constructor(key: any, sig: any, idx: number) {
    this.key = key;
    this.sig = sig;
    this.n = 0;
    this.idx = idx;
  }
}

class SwitchSelection {
  index: number;
  conditionValue: any;
  mp: any;
  constructor(index: number, conditionValue: any, mp: any) {
    this.index = index;
    this.conditionValue = conditionValue;
    this.mp = mp;
  }
}

function ctrlTrueFn(): boolean {
  return true;
}

function ctrlBoolEquals(a: any, b: any): boolean {
  return !a === !b;
}

function ctrlEqualFn(a: any, b: any): boolean {
  return a === b;
}

function ctrlEmptySwitchFunc(): any {
  return undefined;
}

function ctrlDisposeAll(list: any[]): void {
  const n: number = list.length;
  for (let i: number = 0; i < n; i = (i + 1) | 0) {
    list[i]();
  }
}

function ctrlKeyListHas(arr: any, key: any): boolean {
  if (!arr) return false;
  const n: number = arr.length | 0;
  for (let i: number = 0; i < n; i = (i + 1) | 0) {
    if (arr[i] === key) return true;
  }
  return false;
}

function ctrlResolveSource(s: any): any {
  const v: any = typeof s === "function" ? s() : s;
  return v || {};
}

function ctrlMakeSourceGetter(list: any[]): any {
  return function (): any {
    const n: number = list.length;
    for (let i: number = 0; i < n; i = (i + 1) | 0) {
      const v: any = list[i]();
      if (v !== undefined) return v;
    }
    return undefined;
  };
}

function ctrlMakeBoundGetter(getter: any, src: any): any {
  return function (): any {
    return getter.call(src);
  };
}

function ctrlMakeConstGetter(val: any): any {
  return function (): any {
    return val;
  };
}

const CTRL_BOOL_EQUALS_OPT: any = { equals: ctrlBoolEquals };
const CTRL_DYNAMIC_COMP_KEY: any[] = ["component"];
const CTRL_DYNAMIC_COMP_KEYS: any[] = [CTRL_DYNAMIC_COMP_KEY];

export function createControlFlow(
  $PROXY: any,
  $TRACK: any,
  signal: any,
  createMemo: any,
  createRenderEffect: any,
  createRoot: any,
  onCleanup: any,
  untrack: any,
  batch: any,
  isListening: any,
): any {
  const g: any = globalThis;
  const FALLBACK: any = g.Symbol("fallback");

  function resolveChildren(ch: any): any {
    if (typeof ch === "function" && (ch.length | 0) === 0) {
      return resolveChildren(ch());
    }
    if (g.Array.isArray(ch)) {
      const results: any = new g.Array();
      const len: number = ch.length | 0;
      for (let i: number = 0; i < len; i = (i + 1) | 0) {
        const result: any = resolveChildren(ch[i]);
        if (g.Array.isArray(result)) {
          const rlen: number = result.length | 0;
          for (let j: number = 0; j < rlen; j = (j + 1) | 0) {
            results.push(result[j]);
          }
        } else {
          results.push(result);
        }
      }
      return results;
    }
    return ch;
  }

  function children(fn: any): any {
    const c: any = createMemo(fn, undefined, undefined);
    const memo: any = createMemo(
      function (): any {
        return resolveChildren(c());
      },
      undefined,
      undefined,
    );
    memo.toArray = function (): any {
      const v: any = memo();
      if (g.Array.isArray(v)) return v;
      if (v != null) return g.Array(v);
      return new g.Array();
    };
    return memo;
  }

  function on(deps: any, fn: any, options: any): any {
    const isArray: boolean = g.Array.isArray(deps);
    let prevInput: any = undefined;
    let defer: boolean =
      options !== undefined && options !== null ? Boolean(options.defer) : false;
    return function (prevValue: any): any {
      let input: any = undefined;
      if (isArray) {
        const len: number = deps.length | 0;
        const all: any = new g.Array(len);
        for (let i: number = 0; i < len; i = (i + 1) | 0) {
          all[i] = deps[i]();
        }
        input = all;
      } else {
        input = deps();
      }
      if (defer) {
        defer = false;
        return prevValue;
      }
      const curInput: any = input;
      const curPrev: any = prevInput;
      const result: any = untrack(function (): any {
        return fn(curInput, curPrev, prevValue);
      });
      prevInput = curInput;
      return result;
    };
  }

  function createSelector(source: any, fn: any): any {
    const eqFn: any = typeof fn === "function" ? fn : ctrlEqualFn;
    const map: any = new g.Map();
    const entries: SelectorEntry[] = [];
    let value: any = untrack(source);
    createRenderEffect(function (): any {
      value = source();
      const len: number = entries.length;
      if (len > 0) {
        batch(function (): void {
          const snap: SelectorEntry[] = [];
          for (let i: number = 0; i < len; i = (i + 1) | 0) {
            snap.push(entries[i]);
          }
          for (let i: number = 0; i < len; i = (i + 1) | 0) {
            const entry: SelectorEntry = snap[i];
            if (entry.idx >= 0) {
              entry.sig.set(eqFn(entry.key, value));
            }
          }
        });
      }
      return undefined;
    }, undefined);

    return function (key: any): any {
      let entryAny: any = map.get(key);
      if (entryAny === undefined) {
        if (!isListening()) {
          return eqFn(key, value);
        }
        const idx: number = entries.length;
        const created: SelectorEntry = new SelectorEntry(
          key,
          signal(eqFn(key, value), undefined),
          idx,
        );
        entries.push(created);
        map.set(key, created);
        entryAny = created;
      }
      const entry: SelectorEntry = entryAny;
      if (isListening()) {
        entry.n = (entry.n + 1) | 0;
        onCleanup(function (): void {
          entry.n = (entry.n - 1) | 0;
          if (entry.n === 0 && entry.idx >= 0) {
            map.delete(key);
            const pos: number = entry.idx;
            const lastIdx: number = (entries.length - 1) | 0;
            const last: SelectorEntry = entries.pop()!;
            if (pos < lastIdx) {
              entries[pos] = last;
              last.idx = pos;
            }
            entry.idx = -1;
          }
        });
      }
      return entry.sig();
    };
  }

  function mapArray(list: any, mapFn: any, options: any): any {
    const fallbackFn: any =
      options !== undefined &&
      options !== null &&
      typeof options.fallback === "function"
        ? options.fallback
        : null;
    const hasIndexes: boolean = (mapFn.length | 0) > 1;
    let items: any[] = [];
    let mapped: any = new g.Array();
    let disposers: any[] = [];
    let indexes: any[] = [];
    let len: number = 0;

    onCleanup(function (): void {
      ctrlDisposeAll(disposers);
    });

    return function (): any {
      const rawList: any = list();
      const hasList: boolean =
        rawList !== undefined && rawList !== null && rawList !== false;
      const newLen: number = hasList ? rawList.length | 0 : 0;
      if (hasList) {
        const _track: any = rawList[$TRACK];
        if (_track === FALLBACK) {
          // unreachable; preserves read of `$TRACK`
        }
      }
      return untrack(function (): any {
        if (newLen === 0) {
          if (len !== 0) {
            ctrlDisposeAll(disposers);
            disposers = [];
            items = [];
            mapped = new g.Array();
            len = 0;
            if (hasIndexes) indexes = [];
          }
          if (fallbackFn !== null) {
            items = [];
            items.push(FALLBACK);
            disposers = [];
            const fbVal: any = createRoot(function (disposer: any): any {
              disposers.push(disposer);
              return fallbackFn();
            });
            mapped = g.Array(fbVal);
            len = 1;
          }
          return mapped;
        }

        if (len === 0) {
          const nextMapped: any = new g.Array(newLen);
          const nextDisposers: any[] = [];
          const nextItems: any[] = [];
          const nextIndexes: any[] = [];
          for (let j: number = 0; j < newLen; j = (j + 1) | 0) {
            const curItem: any = rawList[j];
            const curIdx: number = j;
            nextItems.push(curItem);
            nextDisposers.push(null);
            if (hasIndexes) nextIndexes.push(null);
            nextMapped[j] = createRoot(function (disposer: any): any {
              nextDisposers[curIdx] = disposer;
              if (hasIndexes) {
                const idxSig: any = signal(curIdx, undefined);
                nextIndexes[curIdx] = idxSig;
                return mapFn(curItem, idxSig);
              }
              return mapFn(curItem, function (): number {
                return curIdx;
              });
            });
          }
          items = nextItems;
          disposers = nextDisposers;
          if (hasIndexes) indexes = nextIndexes;
          mapped = nextMapped;
          len = newLen;
          return mapped;
        }

        const nextMapped: any = new g.Array(newLen);
        const nextDisposers: any[] = [];
        const nextIndexes: any[] = [];
        for (let k: number = 0; k < newLen; k = (k + 1) | 0) {
          nextDisposers.push(null);
          if (hasIndexes) nextIndexes.push(null);
        }

        // Common prefix
        const minLen: number = len < newLen ? len : newLen;
        let start: number = 0;
        while (start < minLen && items[start] === rawList[start]) {
          nextMapped[start] = mapped[start];
          nextDisposers[start] = disposers[start];
          if (hasIndexes) nextIndexes[start] = indexes[start];
          start = (start + 1) | 0;
        }

        // Common suffix
        let end: number = (len - 1) | 0;
        let newEnd: number = (newLen - 1) | 0;
        while (
          end >= start &&
          newEnd >= start &&
          items[end] === rawList[newEnd]
        ) {
          nextMapped[newEnd] = mapped[end];
          nextDisposers[newEnd] = disposers[end];
          if (hasIndexes) nextIndexes[newEnd] = indexes[end];
          end = (end - 1) | 0;
          newEnd = (newEnd - 1) | 0;
        }

        // Middle diff (skip Map allocation for pure insert/delete/unchanged paths)
        if (start > newEnd) {
          for (let i: number = start; i <= end; i = (i + 1) | 0) {
            disposers[i]();
          }
        } else if (start <= end) {
          // Map remaining new items for O(1) lookup (preserving duplicate order)
          const newIndices: any = new g.Map();
          const newIndicesNext: number[] = [];
          const nextArrLen: number = (newEnd + 1) | 0;
          for (let k: number = 0; k < nextArrLen; k = (k + 1) | 0) {
            newIndicesNext.push(-1);
          }
          for (let j: number = newEnd; j >= start; j = (j - 1) | 0) {
            const item: any = rawList[j];
            const prevIdx: any = newIndices.get(item);
            const iIdx: number = prevIdx !== undefined ? prevIdx | 0 : -1;
            newIndicesNext[j] = iIdx;
            newIndices.set(item, j);
          }

          // Reuse matched old items or dispose unmatched ones
          for (let i: number = start; i <= end; i = (i + 1) | 0) {
            const item: any = items[i];
            const kAny: any = newIndices.get(item);
            if (kAny !== undefined && (kAny | 0) !== -1) {
              const k: number = kAny | 0;
              nextMapped[k] = mapped[i];
              nextDisposers[k] = disposers[i];
              if (hasIndexes) nextIndexes[k] = indexes[i];
              newIndices.set(item, newIndicesNext[k]);
            } else {
              disposers[i]();
            }
          }
        }

        // Populate unmatched new slots and update moved indexes
        for (let j: number = start; j < newLen; j = (j + 1) | 0) {
          if (nextDisposers[j] !== null) {
            if (hasIndexes) {
              nextIndexes[j].set(j);
            }
          } else {
            const curItem: any = rawList[j];
            const curIdx: number = j;
            nextMapped[j] = createRoot(function (disposer: any): any {
              nextDisposers[curIdx] = disposer;
              if (hasIndexes) {
                const idxSig: any = signal(curIdx, undefined);
                nextIndexes[curIdx] = idxSig;
                return mapFn(curItem, idxSig);
              }
              return mapFn(curItem, function (): number {
                return curIdx;
              });
            });
          }
        }

        const nextItems: any[] = [];
        for (let k: number = 0; k < newLen; k = (k + 1) | 0) {
          nextItems.push(rawList[k]);
        }
        items = nextItems;
        disposers = nextDisposers;
        if (hasIndexes) indexes = nextIndexes;
        mapped = nextMapped;
        len = newLen;
        return mapped;
      });
    };
  }

  function indexArray(list: any, mapFn: any, options: any): any {
    const fallbackFn: any =
      options !== undefined &&
      options !== null &&
      typeof options.fallback === "function"
        ? options.fallback
        : null;
    let items: any[] = [];
    let mapped: any = new g.Array();
    let disposers: any[] = [];
    let signals: any[] = [];
    let len: number = 0;

    onCleanup(function (): void {
      ctrlDisposeAll(disposers);
    });

    return function (): any {
      const rawList: any = list();
      const hasList: boolean =
        rawList !== undefined && rawList !== null && rawList !== false;
      const newLen: number = hasList ? rawList.length | 0 : 0;
      if (hasList) {
        const _track: any = rawList[$TRACK];
        if (_track === FALLBACK) {
          // unreachable; preserves read of `$TRACK`
        }
      }
      return untrack(function (): any {
        if (newLen === 0) {
          if (len !== 0) {
            ctrlDisposeAll(disposers);
            disposers = [];
            items = [];
            mapped = new g.Array();
            len = 0;
            signals = [];
          }
          if (fallbackFn !== null) {
            items = [];
            items.push(FALLBACK);
            disposers = [];
            const fbVal: any = createRoot(function (disposer: any): any {
              disposers.push(disposer);
              return fallbackFn();
            });
            mapped = g.Array(fbVal);
            len = 1;
          }
          return mapped;
        }

        if (items.length > 0 && items[0] === FALLBACK) {
          disposers[0]();
          disposers = [];
          items = [];
          mapped = new g.Array();
          signals = [];
          len = 0;
        }

        const oldLen: number = items.length;
        const nextMapped: any = new g.Array(newLen);
        for (let i: number = 0; i < newLen; i = (i + 1) | 0) {
          if (i < oldLen) {
            if (items[i] !== rawList[i]) {
              signals[i].set(rawList[i]);
            }
            nextMapped[i] = mapped[i];
          } else {
            const curIdx: number = i;
            const curItem: any = rawList[i];
            disposers.push(null);
            signals.push(null);
            nextMapped[i] = createRoot(function (disposer: any): any {
              disposers[curIdx] = disposer;
              const s: any = signal(curItem, undefined);
              signals[curIdx] = s;
              return mapFn(s, curIdx);
            });
          }
        }
        for (let i: number = newLen; i < oldLen; i = (i + 1) | 0) {
          disposers[i]();
        }
        while (disposers.length > newLen) {
          disposers.pop();
        }
        while (signals.length > newLen) {
          signals.pop();
        }
        const nextItems: any[] = [];
        for (let k: number = 0; k < newLen; k = (k + 1) | 0) {
          nextItems.push(rawList[k]);
        }
        items = nextItems;
        len = newLen;
        mapped = nextMapped;
        return mapped;
      });
    };
  }

  function createComponent(Comp: any, props: any): any {
    return untrack(function (): any {
      return Comp(props || {});
    });
  }

  const propTraps: any = {
    get: function (target: any, property: any, receiver: any): any {
      if (property === $PROXY) return receiver;
      return target.get(property);
    },
    has: function (target: any, property: any): boolean {
      if (property === $PROXY) return true;
      return Boolean(target.has(property));
    },
    set: ctrlTrueFn,
    deleteProperty: ctrlTrueFn,
    getOwnPropertyDescriptor: function (target: any, property: any): any {
      return {
        configurable: true,
        enumerable: true,
        get: function (): any {
          return target.get(property);
        },
        set: ctrlTrueFn,
        deleteProperty: ctrlTrueFn,
      };
    },
    ownKeys: function (target: any): any {
      return target.keys();
    },
  };

  function mergePropsList(sources: any): any {
    const n: number = sources.length | 0;
    let proxy: boolean = false;
    const resolved: any[] = [];
    for (let i: number = 0; i < n; i = (i + 1) | 0) {
      const s: any = sources[i];
      if (!proxy && s && typeof s === "object" && $PROXY in s) {
        proxy = true;
      }
      if (typeof s === "function") {
        proxy = true;
        resolved.push(createMemo(s, undefined, undefined));
      } else {
        resolved.push(s);
      }
    }
    if (proxy) {
      return new g.Proxy(
        {
          get: function (property: any): any {
            for (let i: number = (n - 1) | 0; i >= 0; i = (i - 1) | 0) {
              const v: any = ctrlResolveSource(resolved[i])[property];
              if (v !== undefined) return v;
            }
            return undefined;
          },
          has: function (property: any): boolean {
            for (let i: number = (n - 1) | 0; i >= 0; i = (i - 1) | 0) {
              if (property in ctrlResolveSource(resolved[i])) return true;
            }
            return false;
          },
          keys: function (): any {
            const seen: any = new g.Set();
            const out: any = new g.Array();
            for (let i: number = 0; i < n; i = (i + 1) | 0) {
              const ks: any = g.Object.keys(ctrlResolveSource(resolved[i]));
              const klen: number = ks.length | 0;
              for (let j: number = 0; j < klen; j = (j + 1) | 0) {
                const k: any = ks[j];
                if (!seen.has(k)) {
                  seen.add(k);
                  out.push(k);
                }
              }
            }
            return out;
          },
        },
        propTraps,
      );
    }

    const sourcesMap: any = g.Object.create(null);
    const defined: any = g.Object.create(null);
    for (let i: number = (n - 1) | 0; i >= 0; i = (i - 1) | 0) {
      const source: any = resolved[i];
      if (!source) continue;
      const sourceKeys: any = g.Object.getOwnPropertyNames(source);
      const skLen: number = sourceKeys.length | 0;
      for (let k: number = (skLen - 1) | 0; k >= 0; k = (k - 1) | 0) {
        const key: any = sourceKeys[k];
        if (key === "__proto__" || key === "constructor") continue;
        const desc: any = g.Object.getOwnPropertyDescriptor(source, key);
        if (!desc) continue;
        if (!defined[key]) {
          if (desc.get) {
            const getterList: any[] = [];
            getterList.push(ctrlMakeBoundGetter(desc.get, source));
            sourcesMap[key] = getterList;
            defined[key] = {
              enumerable: true,
              configurable: true,
              get: ctrlMakeSourceGetter(getterList),
            };
          } else {
            defined[key] = desc.value !== undefined ? desc : undefined;
          }
        } else {
          const list: any = sourcesMap[key];
          if (list) {
            if (desc.get) {
              list.push(ctrlMakeBoundGetter(desc.get, source));
            } else if (desc.value !== undefined) {
              list.push(ctrlMakeConstGetter(desc.value));
            }
          }
        }
      }
    }

    const target: any = {};
    const definedKeys: any = g.Object.keys(defined);
    const dkLen: number = definedKeys.length | 0;
    for (let i: number = (dkLen - 1) | 0; i >= 0; i = (i - 1) | 0) {
      const key: any = definedKeys[i];
      const desc: any = defined[key];
      if (desc && desc.get) {
        g.Object.defineProperty(target, key, desc);
      } else {
        target[key] = desc ? desc.value : undefined;
      }
    }
    return target;
  }

  function mergeProps(...sources: any[]): any {
    return mergePropsList(sources);
  }

  function makeSplitBucketProxy(props: any, keyList: any): any {
    return new g.Proxy(
      {
        get: function (property: any): any {
          return ctrlKeyListHas(keyList, property)
            ? props[property]
            : undefined;
        },
        has: function (property: any): boolean {
          return ctrlKeyListHas(keyList, property) && property in props;
        },
        keys: function (): any {
          const out: any = new g.Array();
          const klen: number = keyList.length | 0;
          for (let j: number = 0; j < klen; j = (j + 1) | 0) {
            const prop: any = keyList[j];
            if (prop in props) out.push(prop);
          }
          return out;
        },
      },
      propTraps,
    );
  }

  function makeSplitRestProxy(props: any, blocked: any[]): any {
    return new g.Proxy(
      {
        get: function (property: any): any {
          return ctrlKeyListHas(blocked, property)
            ? undefined
            : props[property];
        },
        has: function (property: any): boolean {
          return ctrlKeyListHas(blocked, property) ? false : property in props;
        },
        keys: function (): any {
          const out: any = new g.Array();
          const ks: any = g.Object.keys(props);
          const klen: number = ks.length | 0;
          for (let j: number = 0; j < klen; j = (j + 1) | 0) {
            const prop: any = ks[j];
            if (!ctrlKeyListHas(blocked, prop)) out.push(prop);
          }
          return out;
        },
      },
      propTraps,
    );
  }

  function splitPropsList(props: any, keys: any): any {
    const len: number = keys.length | 0;
    if (props && typeof props === "object" && $PROXY in props) {
      const blocked: any[] = [];
      for (let i: number = 0; i < len; i = (i + 1) | 0) {
        const ki: any = keys[i];
        const klen: number = ki ? ki.length | 0 : 0;
        for (let j: number = 0; j < klen; j = (j + 1) | 0) {
          blocked.push(ki[j]);
        }
      }
      const res: any = new g.Array();
      for (let i: number = 0; i < len; i = (i + 1) | 0) {
        res.push(makeSplitBucketProxy(props, keys[i]));
      }
      res.push(makeSplitRestProxy(props, blocked));
      return res;
    }

    const objects: any = new g.Array((len + 1) | 0);
    for (let i: number = 0; i <= len; i = (i + 1) | 0) {
      objects[i] = {};
    }
    const propNames: any = g.Object.getOwnPropertyNames(props);
    const pLen: number = propNames.length | 0;
    for (let p: number = 0; p < pLen; p = (p + 1) | 0) {
      const propName: any = propNames[p];
      let keyIndex: number = len;
      for (let i: number = 0; i < len; i = (i + 1) | 0) {
        if (ctrlKeyListHas(keys[i], propName)) {
          keyIndex = i;
          break;
        }
      }
      const desc: any = g.Object.getOwnPropertyDescriptor(props, propName);
      if (!desc) continue;
      const isDefault: boolean =
        !desc.get &&
        !desc.set &&
        Boolean(desc.enumerable) &&
        Boolean(desc.writable) &&
        Boolean(desc.configurable);
      if (isDefault) {
        objects[keyIndex][propName] = desc.value;
      } else {
        g.Object.defineProperty(objects[keyIndex], propName, desc);
      }
    }
    return objects;
  }

  function splitProps(props: any, ...keys: any[]): any {
    return splitPropsList(props, keys);
  }

  function For(props: any): any {
    const fallback: any =
      "fallback" in props
        ? {
            fallback: function (): any {
              return props.fallback;
            },
          }
        : undefined;
    return createMemo(
      mapArray(
        function (): any {
          return props.each;
        },
        props.children,
        fallback,
      ),
      undefined,
      undefined,
    );
  }

  function Index(props: any): any {
    const fallback: any =
      "fallback" in props
        ? {
            fallback: function (): any {
              return props.fallback;
            },
          }
        : undefined;
    return createMemo(
      indexArray(
        function (): any {
          return props.each;
        },
        props.children,
        fallback,
      ),
      undefined,
      undefined,
    );
  }

  function Show(props: any): any {
    const keyed: any = props.keyed;
    const conditionValue: any = createMemo(
      function (): any {
        return props.when;
      },
      undefined,
      undefined,
    );
    const condition: any = keyed
      ? conditionValue
      : createMemo(conditionValue, undefined, CTRL_BOOL_EQUALS_OPT);
    return createMemo(
      function (): any {
        const c: any = condition();
        if (c) {
          const child: any = props.children;
          if (typeof child === "function" && (child.length | 0) > 0) {
            return untrack(function (): any {
              return child(
                keyed
                  ? c
                  : function (): any {
                      if (!untrack(condition)) {
                        throw "Stale read from <Show>.";
                      }
                      return conditionValue();
                    },
              );
            });
          }
          return child;
        }
        return props.fallback;
      },
      undefined,
      undefined,
    );
  }

  function makeSwitchBranch(index: number, mp: any, prevFunc: any): any {
    const conditionValue: any = createMemo(
      function (): any {
        return prevFunc() ? undefined : mp.when;
      },
      undefined,
      undefined,
    );
    const condition: any = mp.keyed
      ? conditionValue
      : createMemo(conditionValue, undefined, CTRL_BOOL_EQUALS_OPT);
    return function (): any {
      const prev: any = prevFunc();
      if (prev) return prev;
      return condition()
        ? new SwitchSelection(index, conditionValue, mp)
        : undefined;
    };
  }

  function Switch(props: any): any {
    const chs: any = children(function (): any {
      return props.children;
    });
    const switchFunc: any = createMemo(
      function (): any {
        const ch: any = chs();
        const mps: any = g.Array.isArray(ch) ? ch : g.Array(ch);
        let func: any = ctrlEmptySwitchFunc;
        const mLen: number = mps.length | 0;
        for (let i: number = 0; i < mLen; i = (i + 1) | 0) {
          const mp: any = mps[i];
          if (!mp) continue;
          func = makeSwitchBranch(i, mp, func);
        }
        return func;
      },
      undefined,
      undefined,
    );
    return createMemo(
      function (): any {
        const selAny: any = switchFunc()();
        if (!selAny) return props.fallback;
        const sel: SwitchSelection = selAny;
        const index: number = sel.index;
        const conditionValue: any = sel.conditionValue;
        const mp: any = sel.mp;
        const child: any = mp.children;
        if (typeof child === "function" && (child.length | 0) > 0) {
          return untrack(function (): any {
            return child(
              mp.keyed
                ? conditionValue()
                : function (): any {
                    const fnNow: any = untrack(switchFunc);
                    const curSel: any = fnNow ? fnNow() : undefined;
                    if (!curSel || curSel.index !== index) {
                      throw "Stale read from <Match>.";
                    }
                    return conditionValue();
                  },
            );
          });
        }
        return child;
      },
      undefined,
      undefined,
    );
  }

  function Match(props: any): any {
    return props;
  }

  function ErrorBoundary(props: any): any {
    const errSig: any = signal(undefined, undefined);
    const reset: any = function (): void {
      errSig.set(undefined);
    };
    return createMemo(
      function (): any {
        const e: any = errSig();
        if (e !== undefined) {
          const f: any = props.fallback;
          if (typeof f === "function" && (f.length | 0) > 0) {
            return untrack(function (): any {
              return f(e, reset);
            });
          }
          return f;
        }
        try {
          return props.children;
        } catch (err) {
          errSig.set(err);
          return undefined;
        }
      },
      undefined,
      undefined,
    );
  }

  function Dynamic(props: any): any {
    const split: any = splitPropsList(props, CTRL_DYNAMIC_COMP_KEYS);
    const others: any = split[1];
    const cached: any = createMemo(
      function (): any {
        return props.component;
      },
      undefined,
      undefined,
    );
    return createMemo(
      function (): any {
        const Comp: any = cached();
        if (typeof Comp !== "function") return undefined;
        return untrack(function (): any {
          return Comp(others);
        });
      },
      undefined,
      undefined,
    );
  }

  return {
    on: on,
    createSelector: createSelector,
    children: children,
    mapArray: mapArray,
    indexArray: indexArray,
    createComponent: createComponent,
    mergeProps: mergeProps,
    splitProps: splitProps,
    For: For,
    Index: Index,
    Show: Show,
    Switch: Switch,
    Match: Match,
    ErrorBoundary: ErrorBoundary,
    Dynamic: Dynamic,
  };
}
