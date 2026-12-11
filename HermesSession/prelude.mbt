///|
/// Engine-owned JS glue: timers / rAF / performance.now over the virtual host
/// clock, and the event + timer entry points the session calls each frame.
/// Guest libraries register node handlers with `__engine.on(node, fn)`.
pub let engine_prelude : String =
  #|(function () {
  #|  const g = globalThis;
  #|  // Read lazily: on reload this prelude runs before caps are replayed.
  #|  const host = { get clock() { return g.__host.clock; }, get ui() { return g.__host.ui; } };
  #|  const timers = new Map();
  #|  let rafs = [];
  #|  const handlers = new Map();
  #|  if (typeof g.performance !== "object" || g.performance === null) g.performance = {};
  #|  g.performance.now = function () { return host.clock.now(); };
  #|  function arm(fn, ms, args, repeat) {
  #|    const id = host.clock.after(+ms || 0, repeat);
  #|    timers.set(id, { fn: fn, args: args, repeat: repeat });
  #|    return id;
  #|  }
  #|  g.setTimeout = function (fn, ms, ...args) { return arm(fn, ms, args, false); };
  #|  g.setInterval = function (fn, ms, ...args) { return arm(fn, ms, args, true); };
  #|  g.clearTimeout = g.clearInterval = function (id) {
  #|    if (timers.delete(id)) host.clock.cancel(id);
  #|  };
  #|  g.requestAnimationFrame = function (fn) {
  #|    rafs.push(fn);
  #|    host.clock.requestFrame();
  #|    return rafs.length;
  #|  };
  #|  g.__engine = {
  #|    on: function (node, fn) { handlers.set(node, fn); host.ui.listen(node, true); },
  #|    off: function (node) { if (handlers.delete(node)) host.ui.listen(node, false); },
  #|    wantsFrame: function () { return rafs.length > 0; },
  #|  };
  #|  g.__engineFire = function (ids) {
  #|    for (const id of ids) {
  #|      const t = timers.get(id);
  #|      if (t === undefined) continue;
  #|      if (!t.repeat) timers.delete(id);
  #|      t.fn.apply(undefined, t.args);
  #|    }
  #|  };
  #|  g.__engineDispatch = function (events) {
  #|    for (const e of events) {
  #|      const h = handlers.get(e[0]);
  #|      if (h !== undefined) h(e[1], e.slice(2));
  #|    }
  #|  };
  #|  // Host events, in emit order, to the listener installed at delivery time.
  #|  g.__engineHostEvents = function (batch) {
  #|    const bus = g.__hostEvent;
  #|    if (typeof bus !== "function") return;
  #|    for (const e of batch) {
  #|      try { bus(e[0], e[1]); } catch (err) {
  #|        const c = g.console;
  #|        if (c !== undefined && c !== null && typeof c.error === "function") c.error(err);
  #|      }
  #|    }
  #|  };
  #|  g.__engineFrame = function (now) {
  #|    const q = rafs;
  #|    rafs = [];
  #|    for (const f of q) f(now);
  #|  };
  #|})();
