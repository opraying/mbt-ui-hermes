/* Registers the SH-TS reactive kernel (`hermes_reactive_typed`, source
 * guest/kernel/reactive) with opraying/hermes so any session can
 * `eval_sh_unit("hermes_reactive_typed")`. Referencing the export symbol keeps
 * the SHUnit object linked on every toolchain. */
typedef struct SHUnit SHUnit;
extern SHUnit *sh_export_hermes_reactive_typed(void);
extern void mbt_hermes_register_sh_unit(const char *name, SHUnit *(*fn)(void));

void hermes_reactive_kernel_register(void) {
  static int registered = 0;
  if (registered) return;
  registered = 1;
  mbt_hermes_register_sh_unit("hermes_reactive_typed", sh_export_hermes_reactive_typed);
}
