// Bytecode-only guest for the "lean:" tests in HermesSession/session_test.mbt.
// Touches every engine-owned global: __host.ui, __engine, timers, rAF and the
// native reactive kernel (__hostR).
(function () {
  const g = globalThis;
  const ui = g.__host.ui;
  const label = ui.create("ui:label");
  ui.setProp(label, "testid", "lean");
  ui.insertBefore(ui.root(), label);
  g.__leanTrace = "boot";
  const [n, setN] = g.__hostR.createSignal(0);
  g.__hostR.createRoot(function () {
    g.__hostR.createRenderEffect(function () {
      ui.setProp(label, "text", "n=" + n());
    });
  });
  __engine.on(label, function (name) {
    g.__leanTrace += "," + name;
  });
  setTimeout(function () {
    setN(1);
    g.__leanTrace += ",timer";
  }, 20);
  requestAnimationFrame(function () {
    g.__leanTrace += ",raf";
  });
  g.__leanTrace += "," + typeof performance.now();
})();
