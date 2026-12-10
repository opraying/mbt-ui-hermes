/* Generated deterministically by `./scripts/xtask preludes-hbc` (do not hand-edit).
 * Source: guest/kernel/reactive/index.ts (SH-TS lowered -> shermes -typed)
 * Compiler: shermes (LLVM (http://llvm.org/):) -typed -O -g0 -emit-c -exported-unit=hermes_reactive_typed
 */

#include "hermes/VM/static_h.h"

#include <stdlib.h>


static uint32_t unit_index;
static inline SHSymbolID* get_symbols(SHUnit *);
static inline SHWritePropertyCacheEntry* get_write_prop_cache(SHUnit *);
static inline SHReadPropertyCacheEntry* get_read_prop_cache(SHUnit *);
static inline SHPrivateNameCacheEntry* get_private_name_cache(SHUnit *);
static const SHSrcLoc s_source_locations[];
static SHNativeFuncInfo s_function_info_table[];
static SHLegacyValue _0_global(SHRuntime *shr);
static SHLegacyValue _1_Array(SHRuntime *shr);
static SHLegacyValue _2_Array_1_(SHRuntime *shr);
static SHLegacyValue _3_Array_2_(SHRuntime *shr);
static SHLegacyValue _4_Array_3_(SHRuntime *shr);
static SHLegacyValue _5_Array_4_(SHRuntime *shr);
static SHLegacyValue _6_Array_5_(SHRuntime *shr);
static SHLegacyValue _7_ctrlTrueFn(SHRuntime *shr);
static SHLegacyValue _8_ctrlBoolEquals(SHRuntime *shr);
static SHLegacyValue _9_ctrlEqualFn(SHRuntime *shr);
static SHLegacyValue _10_ctrlEmptySwitchFunc(SHRuntime *shr);
static SHLegacyValue _11_recordError(SHRuntime *shr);
static SHLegacyValue _12_valuesEqual(SHRuntime *shr);
static SHLegacyValue _13_truncateSigDeps(SHRuntime *shr);
static SHLegacyValue _14_truncateMemoDeps(SHRuntime *shr);
static SHLegacyValue _15_cleanChildrenAndCleanups(SHRuntime *shr);
static SHLegacyValue _16_disposeComp(SHRuntime *shr);
static SHLegacyValue _17_trackMemo(SHRuntime *shr);
static SHLegacyValue _18_enqueueMarkTargets(SHRuntime *shr);
static SHLegacyValue _19_markDownstreamComps(SHRuntime *shr);
static SHLegacyValue _20_clearQueueDirtyFrom(SHRuntime *shr);
static SHLegacyValue _21_evalComp(SHRuntime *shr);
static SHLegacyValue _22_ensureMemoFresh(SHRuntime *shr);
static SHLegacyValue _23_flushQueues(SHRuntime *shr);
static SHLegacyValue _24_finishTopLevelFlush(SHRuntime *shr);
static SHLegacyValue _25_signal(SHRuntime *shr);
static SHLegacyValue _26_createSignal(SHRuntime *shr);
static SHLegacyValue _27_createMemo(SHRuntime *shr);
static SHLegacyValue _28_createLazyMemo(SHRuntime *shr);
static SHLegacyValue _29_select(SHRuntime *shr);
static SHLegacyValue _30_createRenderEffect(SHRuntime *shr);
static SHLegacyValue _31_createEffect(SHRuntime *shr);
static SHLegacyValue _32_createRoot(SHRuntime *shr);
static SHLegacyValue _33_onCleanup(SHRuntime *shr);
static SHLegacyValue _34_untrack(SHRuntime *shr);
static SHLegacyValue _35_batch(SHRuntime *shr);
static SHLegacyValue _36_getOwner(SHRuntime *shr);
static SHLegacyValue _37_runWithOwner(SHRuntime *shr);
static SHLegacyValue _38_setContext(SHRuntime *shr);
static SHLegacyValue _39_createContext(SHRuntime *shr);
static SHLegacyValue _40_useContext(SHRuntime *shr);
static SHLegacyValue _41_getStats(SHRuntime *shr);
static SHLegacyValue _42_isListening(SHRuntime *shr);
static SHLegacyValue _43_SelectorEntry(SHRuntime *shr);
static SHLegacyValue _44_SwitchSelection(SHRuntime *shr);
static SHLegacyValue _45_ProjSub(SHRuntime *shr);
static SHLegacyValue _46_Sig(SHRuntime *shr);
static SHLegacyValue _47_Comp(SHRuntime *shr);
static SHLegacyValue _48__3_(SHRuntime *shr);
static SHLegacyValue _49__4_(SHRuntime *shr);
static SHLegacyValue _50__5_(SHRuntime *shr);
static SHLegacyValue _51__6_(SHRuntime *shr);
static SHLegacyValue _52__7_(SHRuntime *shr);
static SHLegacyValue _53__8_(SHRuntime *shr);
static SHLegacyValue _54_resolveChildren(SHRuntime *shr);
static SHLegacyValue _55_children(SHRuntime *shr);
static SHLegacyValue _56_on(SHRuntime *shr);
static SHLegacyValue _57_createSelector(SHRuntime *shr);
static SHLegacyValue _58_mapArray(SHRuntime *shr);
static SHLegacyValue _59_indexArray(SHRuntime *shr);
static SHLegacyValue _60_createComponent(SHRuntime *shr);
static SHLegacyValue _61_mergeProps(SHRuntime *shr);
static SHLegacyValue _62_splitPropsList(SHRuntime *shr);
static SHLegacyValue _63_splitProps(SHRuntime *shr);
static SHLegacyValue _64_For(SHRuntime *shr);
static SHLegacyValue _65_Index(SHRuntime *shr);
static SHLegacyValue _66_Show(SHRuntime *shr);
static SHLegacyValue _67_Switch(SHRuntime *shr);
static SHLegacyValue _68_Match(SHRuntime *shr);
static SHLegacyValue _69_ErrorBoundary(SHRuntime *shr);
static SHLegacyValue _70_Dynamic(SHRuntime *shr);
static SHLegacyValue _71__9_(SHRuntime *shr);
static SHLegacyValue _72__10_(SHRuntime *shr);
static SHLegacyValue _73__11_(SHRuntime *shr);
static SHLegacyValue _74__12_(SHRuntime *shr);
static SHLegacyValue _75_read(SHRuntime *shr);
static SHLegacyValue _76__13_(SHRuntime *shr);
static SHLegacyValue _77__14_(SHRuntime *shr);
static SHLegacyValue _78__15_(SHRuntime *shr);
static SHLegacyValue _79_set(SHRuntime *shr);
static SHLegacyValue _80_read_1_(SHRuntime *shr);
static SHLegacyValue _81__16_(SHRuntime *shr);
static SHLegacyValue _82_read_2_(SHRuntime *shr);
static SHLegacyValue _83__17_(SHRuntime *shr);
static SHLegacyValue _84_differs(SHRuntime *shr);
static SHLegacyValue _85_differs_1_(SHRuntime *shr);
static SHLegacyValue _86_dispose(SHRuntime *shr);
static SHLegacyValue _87__18_(SHRuntime *shr);
static SHLegacyValue _88__19_(SHRuntime *shr);
static SHLegacyValue _89__20_(SHRuntime *shr);
static SHLegacyValue _90__21_(SHRuntime *shr);
static SHLegacyValue _91__22_(SHRuntime *shr);
static SHLegacyValue _92__23_(SHRuntime *shr);
static SHLegacyValue _93__24_(SHRuntime *shr);
static SHLegacyValue _94__25_(SHRuntime *shr);
static SHLegacyValue _95__26_(SHRuntime *shr);
static SHLegacyValue _96__27_(SHRuntime *shr);
static SHLegacyValue _97__28_(SHRuntime *shr);
static SHLegacyValue _98__29_(SHRuntime *shr);
static SHLegacyValue _99__30_(SHRuntime *shr);
static SHLegacyValue _100__31_(SHRuntime *shr);
static SHLegacyValue _101__32_(SHRuntime *shr);
static SHLegacyValue _102__33_(SHRuntime *shr);
static SHLegacyValue _103__34_(SHRuntime *shr);
static SHLegacyValue _104__35_(SHRuntime *shr);
static SHLegacyValue _105__36_(SHRuntime *shr);
static SHLegacyValue _106__37_(SHRuntime *shr);
static SHLegacyValue _107__38_(SHRuntime *shr);
static SHLegacyValue _108__39_(SHRuntime *shr);
static SHLegacyValue _109__40_(SHRuntime *shr);
static SHLegacyValue _110__41_(SHRuntime *shr);
static SHLegacyValue _111__42_(SHRuntime *shr);
static SHLegacyValue _112__43_(SHRuntime *shr);
static SHLegacyValue _113__44_(SHRuntime *shr);
static SHLegacyValue _114__45_(SHRuntime *shr);
static SHLegacyValue _115__46_(SHRuntime *shr);
static SHLegacyValue _116__47_(SHRuntime *shr);
static SHLegacyValue _117_reset(SHRuntime *shr);
static SHLegacyValue _118__48_(SHRuntime *shr);
static SHLegacyValue _119__49_(SHRuntime *shr);
static SHLegacyValue _120__50_(SHRuntime *shr);
static SHLegacyValue _121__51_(SHRuntime *shr);
static SHLegacyValue _122__52_(SHRuntime *shr);
static SHLegacyValue _123__53_(SHRuntime *shr);
static SHLegacyValue _124__54_(SHRuntime *shr);
static SHLegacyValue _125__55_(SHRuntime *shr);
static SHLegacyValue _126__56_(SHRuntime *shr);
static SHLegacyValue _127__57_(SHRuntime *shr);
static SHLegacyValue _128__58_(SHRuntime *shr);
static SHLegacyValue _129__59_(SHRuntime *shr);
static SHLegacyValue _130__60_(SHRuntime *shr);
static SHLegacyValue _131__61_(SHRuntime *shr);
static SHLegacyValue _132__62_(SHRuntime *shr);
static SHLegacyValue _133__63_(SHRuntime *shr);
static SHLegacyValue _134__64_(SHRuntime *shr);
static SHLegacyValue _135__65_(SHRuntime *shr);
static SHLegacyValue _136__66_(SHRuntime *shr);
static SHLegacyValue _137__67_(SHRuntime *shr);
static SHLegacyValue _138__68_(SHRuntime *shr);
static SHLegacyValue _139__69_(SHRuntime *shr);
// hermes_reactive_typed.typed.js:2:1
static SHLegacyValue _0_global(SHRuntime *shr) {
  _SH_MODEL();
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
    SHLegacyValue t6;
    SHLegacyValue t7;
    SHLegacyValue t8;
    SHLegacyValue t9;
    SHLegacyValue t10;
    SHLegacyValue t11;
    SHLegacyValue t12;
    SHLegacyValue t13;
    SHLegacyValue t14;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =15;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  locals.t6 = _sh_ljs_undefined();
  locals.t7 = _sh_ljs_undefined();
  locals.t8 = _sh_ljs_undefined();
  locals.t9 = _sh_ljs_undefined();
  locals.t10 = _sh_ljs_undefined();
  locals.t11 = _sh_ljs_undefined();
  locals.t12 = _sh_ljs_undefined();
  locals.t13 = _sh_ljs_undefined();
  locals.t14 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();
  SHLegacyValue np5 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_create_environment(shr, NULL, 6);
  np3 = _sh_ljs_null();
  locals.t10 = _sh_ljs_new_object_with_parent(shr, &np3);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t10, 0);
  locals.t1 = _sh_ljs_create_closure(shr, NULL, _1_Array, &s_function_info_table[1], shUnit);
  _sh_ljs_put_by_id_strict_rjs(shr, shUnit, &locals.t1, get_symbols(shUnit)[100] /*prototype*/, &locals.t10, get_write_prop_cache(shUnit) + 0);
  locals.t3 = _sh_ljs_new_object_with_parent(shr, &np3);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 1);
  locals.t1 = _sh_ljs_create_closure(shr, NULL, _2_Array_1_, &s_function_info_table[2], shUnit);
  _sh_ljs_put_by_id_strict_rjs(shr, shUnit, &locals.t1, get_symbols(shUnit)[100] /*prototype*/, &locals.t3, get_write_prop_cache(shUnit) + 1);
  locals.t2 = _sh_ljs_new_object_with_parent(shr, &np3);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 2);
  locals.t1 = _sh_ljs_create_closure(shr, NULL, _3_Array_2_, &s_function_info_table[3], shUnit);
  _sh_ljs_put_by_id_strict_rjs(shr, shUnit, &locals.t1, get_symbols(shUnit)[100] /*prototype*/, &locals.t2, get_write_prop_cache(shUnit) + 2);
  locals.t1 = _sh_ljs_new_object_with_parent(shr, &np3);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t1, 3);
  locals.t2 = _sh_ljs_create_closure(shr, NULL, _4_Array_3_, &s_function_info_table[4], shUnit);
  _sh_ljs_put_by_id_strict_rjs(shr, shUnit, &locals.t2, get_symbols(shUnit)[100] /*prototype*/, &locals.t1, get_write_prop_cache(shUnit) + 3);
  locals.t4 = _sh_ljs_new_object_with_parent(shr, &np3);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t4, 4);
  locals.t2 = _sh_ljs_create_closure(shr, NULL, _5_Array_4_, &s_function_info_table[5], shUnit);
  _sh_ljs_put_by_id_strict_rjs(shr, shUnit, &locals.t2, get_symbols(shUnit)[100] /*prototype*/, &locals.t4, get_write_prop_cache(shUnit) + 4);
  locals.t4 = _sh_ljs_new_object_with_parent(shr, &np3);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t4, 5);
  locals.t2 = _sh_ljs_create_closure(shr, NULL, _6_Array_5_, &s_function_info_table[6], shUnit);
  _sh_ljs_put_by_id_strict_rjs(shr, shUnit, &locals.t2, get_symbols(shUnit)[100] /*prototype*/, &locals.t4, get_write_prop_cache(shUnit) + 5);
  locals.t2 = _sh_ljs_create_environment(shr, &locals.t0, 71);
  np0 = _sh_ljs_undefined();
  _sh_ljs_store_to_env(shr, locals.t2,np0, 0);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 4);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 5);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 6);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 7);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 8);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 9);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 10);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 11);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 12);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 13);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 14);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 15);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 16);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 17);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 18);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 19);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 20);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 21);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 22);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 23);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 24);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 25);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 26);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 27);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 28);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 29);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 30);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 31);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 32);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 33);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 34);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 35);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 36);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 37);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 38);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 39);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 40);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 41);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 42);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 43);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 44);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 45);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 46);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 47);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 48);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 49);
  _sh_ljs_store_to_env(shr, locals.t2,np0, 50);
  locals.t12 = _sh_ljs_create_closure(shr, NULL, _7_ctrlTrueFn, &s_function_info_table[7], shUnit);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t12, 1);
  locals.t4 = _sh_ljs_create_closure(shr, NULL, _9_ctrlEqualFn, &s_function_info_table[9], shUnit);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t4, 2);
  locals.t4 = _sh_ljs_create_closure(shr, NULL, _10_ctrlEmptySwitchFunc, &s_function_info_table[10], shUnit);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t4, 3);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t2, _11_recordError, &s_function_info_table[11], shUnit);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t4, 51);
  locals.t4 = _sh_ljs_create_closure(shr, NULL, _12_valuesEqual, &s_function_info_table[12], shUnit);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t4, 52);
  locals.t4 = _sh_ljs_create_closure(shr, NULL, _13_truncateSigDeps, &s_function_info_table[13], shUnit);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t4, 53);
  locals.t4 = _sh_ljs_create_closure(shr, NULL, _14_truncateMemoDeps, &s_function_info_table[14], shUnit);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t4, 54);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t2, _15_cleanChildrenAndCleanups, &s_function_info_table[15], shUnit);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t4, 55);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t2, _16_disposeComp, &s_function_info_table[16], shUnit);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t4, 56);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t2, _17_trackMemo, &s_function_info_table[17], shUnit);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t4, 57);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t2, _18_enqueueMarkTargets, &s_function_info_table[18], shUnit);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t4, 58);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t2, _19_markDownstreamComps, &s_function_info_table[19], shUnit);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t4, 59);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t2, _20_clearQueueDirtyFrom, &s_function_info_table[20], shUnit);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t4, 60);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t2, _21_evalComp, &s_function_info_table[21], shUnit);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t4, 61);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t2, _22_ensureMemoFresh, &s_function_info_table[22], shUnit);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t4, 62);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t2, _23_flushQueues, &s_function_info_table[23], shUnit);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t4, 63);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t2, _24_finishTopLevelFlush, &s_function_info_table[24], shUnit);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t4, 64);
  locals.t9 = _sh_ljs_create_closure(shr, &locals.t2, _25_signal, &s_function_info_table[25], shUnit);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t9, 65);
  locals.t8 = _sh_ljs_create_closure(shr, &locals.t2, _27_createMemo, &s_function_info_table[27], shUnit);
  locals.t7 = _sh_ljs_create_closure(shr, &locals.t2, _30_createRenderEffect, &s_function_info_table[30], shUnit);
  locals.t6 = _sh_ljs_create_closure(shr, &locals.t2, _32_createRoot, &s_function_info_table[32], shUnit);
  locals.t5 = _sh_ljs_create_closure(shr, &locals.t2, _34_untrack, &s_function_info_table[34], shUnit);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t2, _35_batch, &s_function_info_table[35], shUnit);
  locals.t13 = _sh_ljs_new_object_with_parent(shr, &np3);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t13, 66);
  locals.t11 = _sh_ljs_create_closure(shr, NULL, _43_SelectorEntry, &s_function_info_table[43], shUnit);
  _sh_ljs_put_by_id_strict_rjs(shr, shUnit, &locals.t11, get_symbols(shUnit)[100] /*prototype*/, &locals.t13, get_write_prop_cache(shUnit) + 6);
  locals.t13 = _sh_ljs_create_closure(shr, NULL, _44_SwitchSelection, &s_function_info_table[44], shUnit);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t13, 0);
  locals.t11 = _sh_ljs_new_object_with_parent(shr, &np3);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t11, 67);
  _sh_ljs_put_by_id_strict_rjs(shr, shUnit, &locals.t13, get_symbols(shUnit)[100] /*prototype*/, &locals.t11, get_write_prop_cache(shUnit) + 7);
  locals.t11 = _sh_ljs_new_object_with_buffer(shr, shUnit, 0, 29);
  locals.t13 = _sh_ljs_create_closure(shr, NULL, _8_ctrlBoolEquals, &s_function_info_table[8], shUnit);
  _sh_prstore_object(shr, &locals.t11, 0, &locals.t13);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t11, 4);
  locals.t11 = _sh_new_fastarray_with_proto(shr, &locals.t1, 1);
  locals.t13 = _sh_ljs_get_string(shr, get_symbols(shUnit)[101] /*component*/);
  _sh_fastarray_push(shr, &locals.t13, &locals.t11);
  locals.t1 = _sh_new_fastarray_with_proto(shr, &locals.t1, 1);
  _sh_fastarray_push(shr, &locals.t11, &locals.t1);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t1, 5);
  np1 = _sh_ljs_double(0);
  _sh_ljs_store_to_env(shr, locals.t2,np1, 6);
  np2 = _sh_ljs_double(1);
  _sh_ljs_store_to_env(shr, locals.t2,np2, 7);
  np4 = _sh_ljs_double(2);
  _sh_ljs_store_to_env(shr, locals.t2,np4, 8);
  np5 = _sh_ljs_double(3);
  _sh_ljs_store_to_env(shr, locals.t2,np5, 9);
  np5 = _sh_ljs_double(4);
  _sh_ljs_store_to_env(shr, locals.t2,np5, 10);
  _sh_ljs_store_to_env(shr, locals.t2,np1, 11);
  _sh_ljs_store_to_env(shr, locals.t2,np2, 12);
  _sh_ljs_store_to_env(shr, locals.t2,np4, 13);
  np4 = _sh_ljs_double(1000000);
  _sh_ljs_store_to_env(shr, locals.t2,np4, 14);
  locals.t11 = _sh_ljs_create_closure(shr, NULL, _45_ProjSub, &s_function_info_table[45], shUnit);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t11, 15);
  locals.t1 = _sh_ljs_new_object_with_parent(shr, &np3);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t1, 68);
  _sh_ljs_put_by_id_strict_rjs(shr, shUnit, &locals.t11, get_symbols(shUnit)[100] /*prototype*/, &locals.t1, get_write_prop_cache(shUnit) + 8);
  locals.t1 = _sh_ljs_create_closure(shr, &locals.t0, _46_Sig, &s_function_info_table[46], shUnit);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t1, 16);
  locals.t0 = _sh_ljs_new_object_with_parent(shr, &np3);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t0, 69);
  _sh_ljs_put_by_id_strict_rjs(shr, shUnit, &locals.t1, get_symbols(shUnit)[100] /*prototype*/, &locals.t0, get_write_prop_cache(shUnit) + 9);
  locals.t1 = _sh_ljs_create_closure(shr, &locals.t2, _47_Comp, &s_function_info_table[47], shUnit);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t1, 17);
  locals.t0 = _sh_ljs_new_object_with_parent(shr, &np3);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t0, 70);
  _sh_ljs_put_by_id_strict_rjs(shr, shUnit, &locals.t1, get_symbols(shUnit)[100] /*prototype*/, &locals.t0, get_write_prop_cache(shUnit) + 10);
  locals.t0 = _sh_ljs_get_global_object(shr);
  locals.t1 = _sh_ljs_try_get_by_id_rjs(shr,&locals.t0, get_symbols(shUnit)[102] /*globalThis*/, get_read_prop_cache(shUnit) + 0);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t1, 18);
  _sh_ljs_store_to_env(shr, locals.t2,np2, 19);
  _sh_ljs_store_to_env(shr, locals.t2,np1, 20);
  _sh_ljs_store_to_env(shr, locals.t2,np3, 21);
  _sh_ljs_store_to_env(shr, locals.t2,np3, 22);
  _sh_ljs_store_to_env(shr, locals.t2,np1, 23);
  np2 = _sh_ljs_bool(false);
  _sh_ljs_store_to_env(shr, locals.t2,np2, 24);
  _sh_ljs_store_to_env(shr, locals.t2,np1, 25);
  _sh_ljs_store_to_env(shr, locals.t2,np1, 26);
  _sh_ljs_store_to_env(shr, locals.t2,np1, 27);
  _sh_ljs_store_to_env(shr, locals.t2,np1, 28);
  _sh_ljs_store_to_env(shr, locals.t2,np2, 29);
  _sh_ljs_store_to_env(shr, locals.t2,np2, 30);
  _sh_ljs_store_to_env(shr, locals.t2,np3, 31);
  _sh_ljs_store_to_env(shr, locals.t2,np2, 32);
  locals.t11 = _sh_new_fastarray_with_proto(shr, &locals.t10, 0);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t11, 33);
  locals.t11 = _sh_new_fastarray_with_proto(shr, &locals.t10, 0);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t11, 34);
  locals.t11 = _sh_new_fastarray_with_proto(shr, &locals.t10, 0);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t11, 35);
  locals.t11 = _sh_new_fastarray_with_proto(shr, &locals.t10, 0);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t11, 36);
  locals.t11 = _sh_new_fastarray_with_proto(shr, &locals.t3, 0);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t11, 37);
  locals.t10 = _sh_new_fastarray_with_proto(shr, &locals.t10, 0);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t10, 38);
  locals.t3 = _sh_new_fastarray_with_proto(shr, &locals.t3, 0);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t3, 39);
  _sh_ljs_store_to_env(shr, locals.t2,np1, 40);
  _sh_ljs_store_to_env(shr, locals.t2,np1, 41);
  _sh_ljs_store_to_env(shr, locals.t2,np1, 42);
  _sh_ljs_store_to_env(shr, locals.t2,np1, 43);
  _sh_ljs_store_to_env(shr, locals.t2,np1, 44);
  _sh_ljs_store_to_env(shr, locals.t2,np1, 45);
  _sh_ljs_store_to_env(shr, locals.t2,np1, 46);
  _sh_ljs_store_to_env(shr, locals.t2,np1, 47);
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t1,get_symbols(shUnit)[103] /*WeakMap*/, get_read_prop_cache(shUnit) + 1);
  locals.t10 = _sh_ljs_create_this(shr, &locals.t3, &locals.t3, get_read_prop_cache(shUnit) + 2);
  frame[4] = locals.t3;
  frame[3] = locals.t3;
  frame[2] = locals.t10;
  locals.t3 = _sh_ljs_call(shr, frame, 0);
  locals.t3 = _sh_ljs_is_object(locals.t3) ? locals.t3 : locals.t10;
  _sh_ljs_store_to_env(shr, locals.t2,locals.t3, 48);
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t1,get_symbols(shUnit)[103] /*WeakMap*/, get_read_prop_cache(shUnit) + 3);
  locals.t10 = _sh_ljs_create_this(shr, &locals.t3, &locals.t3, get_read_prop_cache(shUnit) + 4);
  frame[4] = locals.t3;
  frame[3] = locals.t3;
  frame[2] = locals.t10;
  locals.t3 = _sh_ljs_call(shr, frame, 0);
  locals.t3 = _sh_ljs_is_object(locals.t3) ? locals.t3 : locals.t10;
  _sh_ljs_store_to_env(shr, locals.t2,locals.t3, 49);
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t1,get_symbols(shUnit)[103] /*WeakMap*/, get_read_prop_cache(shUnit) + 5);
  locals.t10 = _sh_ljs_create_this(shr, &locals.t3, &locals.t3, get_read_prop_cache(shUnit) + 6);
  frame[4] = locals.t3;
  frame[3] = locals.t3;
  frame[2] = locals.t10;
  locals.t3 = _sh_ljs_call(shr, frame, 0);
  locals.t3 = _sh_ljs_is_object(locals.t3) ? locals.t3 : locals.t10;
  _sh_ljs_store_to_env(shr, locals.t2,locals.t3, 50);
  locals.t11 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t1,get_symbols(shUnit)[104] /*Symbol*/, get_read_prop_cache(shUnit) + 7);
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t11,get_symbols(shUnit)[105] /*for*/, get_read_prop_cache(shUnit) + 8);
  frame[1] = _sh_ljs_get_string(shr, get_symbols(shUnit)[106] /*reactive.solid-proxy*/);
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t11;
  locals.t11 = _sh_ljs_call(shr, frame, 1);
  locals.t13 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t1,get_symbols(shUnit)[104] /*Symbol*/, get_read_prop_cache(shUnit) + 9);
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t13,get_symbols(shUnit)[105] /*for*/, get_read_prop_cache(shUnit) + 10);
  frame[1] = _sh_ljs_get_string(shr, get_symbols(shUnit)[107] /*reactive.solid-track*/);
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t13;
  locals.t10 = _sh_ljs_call(shr, frame, 1);
  locals.t3 = _sh_ljs_create_environment(shr, &locals.t2, 12);
  _sh_ljs_store_to_env(shr, locals.t3,locals.t11, 0);
  _sh_ljs_store_to_env(shr, locals.t3,locals.t10, 1);
  _sh_ljs_store_to_env(shr, locals.t3,locals.t9, 2);
  _sh_ljs_store_to_env(shr, locals.t3,locals.t8, 3);
  _sh_ljs_store_to_env(shr, locals.t3,locals.t6, 4);
  _sh_ljs_store_to_env(shr, locals.t3,locals.t5, 5);
  _sh_ljs_store_to_env(shr, locals.t3,locals.t4, 6);
  _sh_ljs_store_to_env(shr, locals.t3,np0, 7);
  _sh_ljs_store_to_env(shr, locals.t3,np0, 8);
  _sh_ljs_store_to_env(shr, locals.t3,np0, 10);
  locals.t13 = _sh_ljs_create_closure(shr, &locals.t3, _54_resolveChildren, &s_function_info_table[54], shUnit);
  _sh_ljs_store_to_env(shr, locals.t3,locals.t13, 9);
  locals.t13 = _sh_ljs_create_closure(shr, &locals.t3, _62_splitPropsList, &s_function_info_table[62], shUnit);
  _sh_ljs_store_to_env(shr, locals.t3,locals.t13, 11);
  locals.t14 = _sh_ljs_try_get_by_id_rjs(shr,&locals.t0, get_symbols(shUnit)[102] /*globalThis*/, get_read_prop_cache(shUnit) + 11);
  _sh_ljs_store_to_env(shr, locals.t3,locals.t14, 7);
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t14,get_symbols(shUnit)[104] /*Symbol*/, get_read_prop_cache(shUnit) + 12);
  frame[1] = _sh_ljs_get_string(shr, get_symbols(shUnit)[91] /*fallback*/);
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t14;
  locals.t0 = _sh_ljs_call(shr, frame, 1);
  _sh_ljs_store_to_env(shr, locals.t3,locals.t0, 8);
  locals.t0 = _sh_ljs_new_object_with_buffer(shr, shUnit, 1, 40);
  locals.t13 = _sh_ljs_create_closure(shr, &locals.t3, _71__9_, &s_function_info_table[71], shUnit);
  _sh_prstore_object(shr, &locals.t0, 0, &locals.t13);
  locals.t13 = _sh_ljs_create_closure(shr, &locals.t3, _72__10_, &s_function_info_table[72], shUnit);
  _sh_prstore_object(shr, &locals.t0, 1, &locals.t13);
  _sh_prstore_object(shr, &locals.t0, 2, &locals.t12);
  _sh_prstore_object(shr, &locals.t0, 3, &locals.t12);
  locals.t12 = _sh_ljs_create_closure(shr, &locals.t2, _73__11_, &s_function_info_table[73], shUnit);
  _sh_prstore_object(shr, &locals.t0, 4, &locals.t12);
  locals.t12 = _sh_ljs_create_closure(shr, NULL, _74__12_, &s_function_info_table[74], shUnit);
  _sh_prstore_object(shr, &locals.t0, 5, &locals.t12);
  _sh_ljs_store_to_env(shr, locals.t3,locals.t0, 10);
  locals.t0 = _sh_ljs_new_object_with_buffer(shr, shUnit, 2, 65);
  _sh_prstore(shr, &locals.t0, 1, &locals.t11);
  _sh_prstore(shr, &locals.t0, 2, &locals.t10);
  _sh_prstore_object(shr, &locals.t0, 3, &locals.t9);
  locals.t9 = _sh_ljs_create_closure(shr, &locals.t2, _26_createSignal, &s_function_info_table[26], shUnit);
  _sh_prstore_object(shr, &locals.t0, 4, &locals.t9);
  _sh_prstore_object(shr, &locals.t0, 5, &locals.t8);
  locals.t8 = _sh_ljs_create_closure(shr, &locals.t2, _28_createLazyMemo, &s_function_info_table[28], shUnit);
  _sh_prstore_object(shr, &locals.t0, 6, &locals.t8);
  locals.t8 = _sh_ljs_create_closure(shr, &locals.t2, _29_select, &s_function_info_table[29], shUnit);
  _sh_prstore_object(shr, &locals.t0, 7, &locals.t8);
  locals.t8 = _sh_ljs_create_closure(shr, &locals.t2, _31_createEffect, &s_function_info_table[31], shUnit);
  _sh_prstore_object(shr, &locals.t0, 8, &locals.t8);
  _sh_prstore_object(shr, &locals.t0, 9, &locals.t7);
  _sh_prstore_object(shr, &locals.t0, 10, &locals.t7);
  _sh_prstore_object(shr, &locals.t0, 11, &locals.t6);
  locals.t6 = _sh_ljs_create_closure(shr, &locals.t2, _33_onCleanup, &s_function_info_table[33], shUnit);
  _sh_prstore_object(shr, &locals.t0, 12, &locals.t6);
  _sh_prstore_object(shr, &locals.t0, 13, &locals.t5);
  _sh_prstore_object(shr, &locals.t0, 14, &locals.t4);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t2, _36_getOwner, &s_function_info_table[36], shUnit);
  _sh_prstore_object(shr, &locals.t0, 15, &locals.t4);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t2, _37_runWithOwner, &s_function_info_table[37], shUnit);
  _sh_prstore_object(shr, &locals.t0, 16, &locals.t4);
  locals.t4 = _sh_ljs_create_closure(shr, NULL, _39_createContext, &s_function_info_table[39], shUnit);
  _sh_prstore_object(shr, &locals.t0, 17, &locals.t4);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t2, _40_useContext, &s_function_info_table[40], shUnit);
  _sh_prstore_object(shr, &locals.t0, 18, &locals.t4);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t2, _38_setContext, &s_function_info_table[38], shUnit);
  _sh_prstore_object(shr, &locals.t0, 19, &locals.t4);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t3, _56_on, &s_function_info_table[56], shUnit);
  _sh_prstore_object(shr, &locals.t0, 20, &locals.t4);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t3, _57_createSelector, &s_function_info_table[57], shUnit);
  _sh_prstore_object(shr, &locals.t0, 21, &locals.t4);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t3, _55_children, &s_function_info_table[55], shUnit);
  _sh_prstore_object(shr, &locals.t0, 22, &locals.t4);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t3, _58_mapArray, &s_function_info_table[58], shUnit);
  _sh_prstore_object(shr, &locals.t0, 23, &locals.t4);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t3, _59_indexArray, &s_function_info_table[59], shUnit);
  _sh_prstore_object(shr, &locals.t0, 24, &locals.t4);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t3, _60_createComponent, &s_function_info_table[60], shUnit);
  _sh_prstore_object(shr, &locals.t0, 25, &locals.t4);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t3, _61_mergeProps, &s_function_info_table[61], shUnit);
  _sh_prstore_object(shr, &locals.t0, 26, &locals.t4);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t3, _63_splitProps, &s_function_info_table[63], shUnit);
  _sh_prstore_object(shr, &locals.t0, 27, &locals.t4);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t3, _64_For, &s_function_info_table[64], shUnit);
  _sh_prstore_object(shr, &locals.t0, 28, &locals.t4);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t3, _65_Index, &s_function_info_table[65], shUnit);
  _sh_prstore_object(shr, &locals.t0, 29, &locals.t4);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t3, _66_Show, &s_function_info_table[66], shUnit);
  _sh_prstore_object(shr, &locals.t0, 30, &locals.t4);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t3, _67_Switch, &s_function_info_table[67], shUnit);
  _sh_prstore_object(shr, &locals.t0, 31, &locals.t4);
  locals.t4 = _sh_ljs_create_closure(shr, NULL, _68_Match, &s_function_info_table[68], shUnit);
  _sh_prstore_object(shr, &locals.t0, 32, &locals.t4);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t3, _69_ErrorBoundary, &s_function_info_table[69], shUnit);
  _sh_prstore_object(shr, &locals.t0, 33, &locals.t4);
  locals.t3 = _sh_ljs_create_closure(shr, &locals.t3, _70_Dynamic, &s_function_info_table[70], shUnit);
  _sh_prstore_object(shr, &locals.t0, 34, &locals.t3);
  locals.t3 = _sh_ljs_create_closure(shr, &locals.t2, _42_isListening, &s_function_info_table[42], shUnit);
  _sh_prstore_object(shr, &locals.t0, 35, &locals.t3);
  locals.t3 = _sh_ljs_create_closure(shr, &locals.t2, _48__3_, &s_function_info_table[48], shUnit);
  _sh_prstore_object(shr, &locals.t0, 36, &locals.t3);
  locals.t3 = _sh_ljs_create_closure(shr, &locals.t2, _49__4_, &s_function_info_table[49], shUnit);
  _sh_prstore_object(shr, &locals.t0, 37, &locals.t3);
  locals.t3 = _sh_ljs_create_closure(shr, &locals.t2, _50__5_, &s_function_info_table[50], shUnit);
  _sh_prstore_object(shr, &locals.t0, 38, &locals.t3);
  locals.t2 = _sh_ljs_create_closure(shr, &locals.t2, _41_getStats, &s_function_info_table[41], shUnit);
  _sh_prstore_object(shr, &locals.t0, 39, &locals.t2);
  _sh_ljs_put_by_id_strict_rjs(shr, shUnit, &locals.t1, get_symbols(shUnit)[108] /*__hostR*/, &locals.t0, get_write_prop_cache(shUnit) + 11);
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// none:0,0
static SHLegacyValue _1_Array(SHRuntime *shr) {
  struct {
    SHLocals head;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =0;
  SHUnit *shUnit = shr->units[unit_index];
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  np0 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// none:0,0
static SHLegacyValue _2_Array_1_(SHRuntime *shr) {
  struct {
    SHLocals head;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =0;
  SHUnit *shUnit = shr->units[unit_index];
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  np0 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// none:0,0
static SHLegacyValue _3_Array_2_(SHRuntime *shr) {
  struct {
    SHLocals head;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =0;
  SHUnit *shUnit = shr->units[unit_index];
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  np0 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// none:0,0
static SHLegacyValue _4_Array_3_(SHRuntime *shr) {
  struct {
    SHLocals head;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =0;
  SHUnit *shUnit = shr->units[unit_index];
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  np0 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// none:0,0
static SHLegacyValue _5_Array_4_(SHRuntime *shr) {
  struct {
    SHLocals head;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =0;
  SHUnit *shUnit = shr->units[unit_index];
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  np0 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// none:0,0
static SHLegacyValue _6_Array_5_(SHRuntime *shr) {
  struct {
    SHLocals head;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =0;
  SHUnit *shUnit = shr->units[unit_index];
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  np0 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:34:1
static SHLegacyValue _7_ctrlTrueFn(SHRuntime *shr) {
  struct {
    SHLocals head;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =0;
  SHUnit *shUnit = shr->units[unit_index];
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  np0 = _sh_ljs_bool(true);
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:38:1
static SHLegacyValue _8_ctrlBoolEquals(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =1;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_param(frame, 1);
  np1 = _sh_ljs_bool(!_sh_ljs_to_boolean(locals.t0));
  locals.t0 = _sh_ljs_param(frame, 2);
  np0 = _sh_ljs_bool(!_sh_ljs_to_boolean(locals.t0));
  np0 = _sh_ljs_bool(np1.raw == np0.raw);
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:42:1
static SHLegacyValue _9_ctrlEqualFn(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =2;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_param(frame, 2);
  locals.t0 = _sh_ljs_param(frame, 1);
  np0 = _sh_ljs_bool(_sh_ljs_strict_equal_inline(locals.t0, locals.t1));
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:46:1
static SHLegacyValue _10_ctrlEmptySwitchFunc(SHRuntime *shr) {
  struct {
    SHLocals head;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =0;
  SHUnit *shUnit = shr->units[unit_index];
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  np0 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:1185:1
static SHLegacyValue _11_recordError(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =2;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  np0 = _sh_ljs_load_from_env(locals.t1, 32);
  if (!(_sh_ljs_is_bool(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  if(_sh_ljs_get_bool(np0)) goto L2;
  goto L1;

L1:
  ;
  locals.t0 = _sh_ljs_param(frame, 1);
  np0 = _sh_ljs_bool(true);
  _sh_ljs_store_to_env(shr, locals.t1,np0, 32);
  _sh_ljs_store_to_env(shr, locals.t1,locals.t0, 31);
  goto L2;
L2:
  ;
  np0 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:1200:1
static SHLegacyValue _12_valuesEqual(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 11);
  locals.head.count =4;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();

L0:
  ;
  locals.t2 = _sh_ljs_param(frame, 1);
  np0 = _sh_ljs_bool(false);
  np1 = _sh_ljs_bool(locals.t2.raw == np0.raw);
  if(_sh_ljs_get_bool(np1)) goto L4;
  goto L1;

L1:
  ;
  locals.t1 = _sh_ljs_param(frame, 2);
  locals.t0 = _sh_ljs_param(frame, 3);
  np1 = _sh_ljs_null();
  np1 = _sh_ljs_bool(locals.t2.raw == np1.raw);
  if(_sh_ljs_get_bool(np1)) goto L3;
  goto L2;

L2:
  ;
  locals.t3 = _sh_ljs_get_global_object(shr);
  locals.t3 = _sh_ljs_try_get_by_id_rjs(shr,&locals.t3, get_symbols(shUnit)[109] /*Boolean*/, get_read_prop_cache(shUnit) + 13);
  np1 = _sh_ljs_undefined();
  frame[5] = _sh_ljs_undefined();
  frame[4] = locals.t2;
  frame[3] = _sh_ljs_undefined();
  frame[2] = locals.t1;
  frame[1] = locals.t0;
  frame[2] = _sh_ljs_call(shr, frame, 2);
  frame[5] = _sh_ljs_undefined();
  frame[4] = locals.t3;
  frame[3] = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_call(shr, frame, 1);
  if (!(_sh_ljs_is_bool(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = locals.t2;
  _sh_leave(shr, &locals.head, frame);
  return np1;

L3:
  ;
  np1 = _sh_ljs_bool(_sh_ljs_strict_equal_inline(locals.t1, locals.t0));
  _sh_leave(shr, &locals.head, frame);
  return np1;

L4:
  ;
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:1219:1
static SHLegacyValue _13_truncateSigDeps(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 11);
  locals.head.count =6;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();
  SHLegacyValue np5 = _sh_ljs_undefined();
  SHLegacyValue np6 = _sh_ljs_undefined();
  SHLegacyValue np7 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_param(frame, 1);
  np5 = _sh_ljs_param(frame, 2);
  locals.t1 = _sh_prload(shr, locals.t0, 15);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_empty(shr);
  locals.t0 = _sh_prload(shr, locals.t0, 16);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_empty(shr);
  np0 = _sh_fastarray_length(shr, &locals.t1);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np0) > _sh_ljs_get_double(np5));
  np4 = _sh_ljs_double(1);
  np3 = _sh_ljs_double(2);
  np2 = _sh_ljs_double(-2);
  np1 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np0)) goto L1;
  goto L8;

L1:
  ;
  // ImplicitMovInst
  // ImplicitMovInst
  // ImplicitMovInst
  frame[2] = locals.t1;
  frame[1] = _sh_ljs_double(1);
  locals.t2 = _sh_ljs_call_builtin(shr, frame, 2, 78);
  if (!(_sh_ljs_is_undefined(locals.t2) || _sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  // ImplicitMovInst
  // ImplicitMovInst
  // ImplicitMovInst
  frame[2] = locals.t0;
  frame[1] = _sh_ljs_double(1);
  locals.t3 = _sh_ljs_call_builtin(shr, frame, 2, 78);
  if (!(_sh_ljs_is_undefined(locals.t3) || _sh_ljs_is_double(locals.t3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = locals.t3;
  if (!(_sh_ljs_is_double(locals.t3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np6 = locals.t3;
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np6) >= _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np0)) goto L5;
  goto L2;

L2:
  ;
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np6) <= _sh_ljs_get_double(np2));
  if(_sh_ljs_get_bool(np0)) goto L3;
  goto L7;

L3:
  ;
  np0 = _sh_ljs_double(_sh_ljs_get_double(np6) + _sh_ljs_get_double(np3));
  np0 = _sh_ljs_double(-_sh_ljs_get_double(np0));
  locals.t3 = _sh_prload(shr, locals.t2, 5);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_empty(shr);
  np7 = _sh_fastarray_length(shr, &locals.t3);
  // ImplicitMovInst
  // ImplicitMovInst
  // ImplicitMovInst
  frame[2] = locals.t3;
  frame[1] = _sh_ljs_double(1);
  locals.t4 = _sh_ljs_call_builtin(shr, frame, 2, 78);
  if (!(_sh_ljs_is_undefined(locals.t4) || _sh_ljs_is_object(locals.t4))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t5 = locals.t4;
  if (!(_sh_ljs_is_object(locals.t4))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np7 = _sh_ljs_double(_sh_ljs_get_double(np7) - _sh_ljs_get_double(np4));
  np7 = _sh_ljs_bool(_sh_ljs_get_double(np0) < _sh_ljs_get_double(np7));
  if(_sh_ljs_get_bool(np7)) goto L4;
  goto L7;

L4:
  ;
  _sh_fastarray_store(shr, &locals.t4, &locals.t3, _sh_ljs_get_double(np0));
  locals.t3 = _sh_prload(shr, locals.t4, 0);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_empty(shr);
  locals.t3 = _sh_prload(shr, locals.t3, 16);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_empty(shr);
  np7 = _sh_prload(shr, locals.t4, 2);
  np0 = _sh_ljs_double(_sh_ljs_get_double(np0) + _sh_ljs_get_double(np3));
  np0 = _sh_ljs_double(-_sh_ljs_get_double(np0));
  _sh_fastarray_store(shr, &np0, &locals.t3, _sh_ljs_get_double(np7));
  goto L7;
L5:
  ;
  locals.t3 = _sh_prload(shr, locals.t2, 3);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_empty(shr);
  locals.t4 = locals.t3;
  locals.t2 = _sh_prload(shr, locals.t2, 4);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  locals.t3 = locals.t2;
  np7 = _sh_fastarray_length(shr, &locals.t4);
  // ImplicitMovInst
  // ImplicitMovInst
  // ImplicitMovInst
  frame[2] = locals.t4;
  frame[1] = _sh_ljs_double(1);
  locals.t2 = _sh_ljs_call_builtin(shr, frame, 2, 78);
  if (!(_sh_ljs_is_undefined(locals.t2) || _sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t5 = locals.t2;
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  // ImplicitMovInst
  // ImplicitMovInst
  // ImplicitMovInst
  frame[2] = locals.t3;
  frame[1] = _sh_ljs_double(1);
  locals.t5 = _sh_ljs_call_builtin(shr, frame, 2, 78);
  if (!(_sh_ljs_is_undefined(locals.t5) || _sh_ljs_is_double(locals.t5))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = locals.t5;
  if (!(_sh_ljs_is_double(locals.t5))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = locals.t5;
  np7 = _sh_ljs_double(_sh_ljs_get_double(np7) - _sh_ljs_get_double(np4));
  np7 = _sh_ljs_bool(_sh_ljs_get_double(np6) < _sh_ljs_get_double(np7));
  if(_sh_ljs_get_bool(np7)) goto L6;
  goto L7;

L6:
  ;
  _sh_fastarray_store(shr, &locals.t2, &locals.t4, _sh_ljs_get_double(np6));
  _sh_fastarray_store(shr, &np0, &locals.t3, _sh_ljs_get_double(np6));
  locals.t2 = _sh_prload(shr, locals.t2, 16);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  _sh_fastarray_store(shr, &np6, &locals.t2, _sh_ljs_get_double(np0));
  goto L7;
L7:
  ;
  np0 = _sh_fastarray_length(shr, &locals.t1);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np0) > _sh_ljs_get_double(np5));
  if(_sh_ljs_get_bool(np0)) goto L1;
  goto L8;

L8:
  ;
  np0 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:1249:1
static SHLegacyValue _14_truncateMemoDeps(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 11);
  locals.head.count =6;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();
  SHLegacyValue np5 = _sh_ljs_undefined();
  SHLegacyValue np6 = _sh_ljs_undefined();
  SHLegacyValue np7 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_param(frame, 1);
  np5 = _sh_ljs_param(frame, 2);
  locals.t1 = _sh_prload(shr, locals.t0, 18);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_empty(shr);
  locals.t0 = _sh_prload(shr, locals.t0, 19);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_empty(shr);
  np0 = _sh_fastarray_length(shr, &locals.t1);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np0) > _sh_ljs_get_double(np5));
  np4 = _sh_ljs_double(1);
  np3 = _sh_ljs_double(2);
  np2 = _sh_ljs_double(-2);
  np1 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np0)) goto L1;
  goto L8;

L1:
  ;
  // ImplicitMovInst
  // ImplicitMovInst
  // ImplicitMovInst
  frame[2] = locals.t1;
  frame[1] = _sh_ljs_double(1);
  locals.t2 = _sh_ljs_call_builtin(shr, frame, 2, 78);
  if (!(_sh_ljs_is_undefined(locals.t2) || _sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  // ImplicitMovInst
  // ImplicitMovInst
  // ImplicitMovInst
  frame[2] = locals.t0;
  frame[1] = _sh_ljs_double(1);
  locals.t3 = _sh_ljs_call_builtin(shr, frame, 2, 78);
  if (!(_sh_ljs_is_undefined(locals.t3) || _sh_ljs_is_double(locals.t3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = locals.t3;
  if (!(_sh_ljs_is_double(locals.t3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np6 = locals.t3;
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np6) >= _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np0)) goto L5;
  goto L2;

L2:
  ;
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np6) <= _sh_ljs_get_double(np2));
  if(_sh_ljs_get_bool(np0)) goto L3;
  goto L7;

L3:
  ;
  np0 = _sh_ljs_double(_sh_ljs_get_double(np6) + _sh_ljs_get_double(np3));
  np0 = _sh_ljs_double(-_sh_ljs_get_double(np0));
  locals.t3 = _sh_prload(shr, locals.t2, 23);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_empty(shr);
  np7 = _sh_fastarray_length(shr, &locals.t3);
  // ImplicitMovInst
  // ImplicitMovInst
  // ImplicitMovInst
  frame[2] = locals.t3;
  frame[1] = _sh_ljs_double(1);
  locals.t4 = _sh_ljs_call_builtin(shr, frame, 2, 78);
  if (!(_sh_ljs_is_undefined(locals.t4) || _sh_ljs_is_object(locals.t4))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t5 = locals.t4;
  if (!(_sh_ljs_is_object(locals.t4))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np7 = _sh_ljs_double(_sh_ljs_get_double(np7) - _sh_ljs_get_double(np4));
  np7 = _sh_ljs_bool(_sh_ljs_get_double(np0) < _sh_ljs_get_double(np7));
  if(_sh_ljs_get_bool(np7)) goto L4;
  goto L7;

L4:
  ;
  _sh_fastarray_store(shr, &locals.t4, &locals.t3, _sh_ljs_get_double(np0));
  locals.t3 = _sh_prload(shr, locals.t4, 0);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_empty(shr);
  locals.t3 = _sh_prload(shr, locals.t3, 19);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_empty(shr);
  np7 = _sh_prload(shr, locals.t4, 2);
  np0 = _sh_ljs_double(_sh_ljs_get_double(np0) + _sh_ljs_get_double(np3));
  np0 = _sh_ljs_double(-_sh_ljs_get_double(np0));
  _sh_fastarray_store(shr, &np0, &locals.t3, _sh_ljs_get_double(np7));
  goto L7;
L5:
  ;
  locals.t3 = _sh_prload(shr, locals.t2, 21);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_empty(shr);
  locals.t4 = locals.t3;
  locals.t2 = _sh_prload(shr, locals.t2, 22);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  locals.t3 = locals.t2;
  np7 = _sh_fastarray_length(shr, &locals.t4);
  // ImplicitMovInst
  // ImplicitMovInst
  // ImplicitMovInst
  frame[2] = locals.t4;
  frame[1] = _sh_ljs_double(1);
  locals.t2 = _sh_ljs_call_builtin(shr, frame, 2, 78);
  if (!(_sh_ljs_is_undefined(locals.t2) || _sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t5 = locals.t2;
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  // ImplicitMovInst
  // ImplicitMovInst
  // ImplicitMovInst
  frame[2] = locals.t3;
  frame[1] = _sh_ljs_double(1);
  locals.t5 = _sh_ljs_call_builtin(shr, frame, 2, 78);
  if (!(_sh_ljs_is_undefined(locals.t5) || _sh_ljs_is_double(locals.t5))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = locals.t5;
  if (!(_sh_ljs_is_double(locals.t5))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = locals.t5;
  np7 = _sh_ljs_double(_sh_ljs_get_double(np7) - _sh_ljs_get_double(np4));
  np7 = _sh_ljs_bool(_sh_ljs_get_double(np6) < _sh_ljs_get_double(np7));
  if(_sh_ljs_get_bool(np7)) goto L6;
  goto L7;

L6:
  ;
  _sh_fastarray_store(shr, &locals.t2, &locals.t4, _sh_ljs_get_double(np6));
  _sh_fastarray_store(shr, &np0, &locals.t3, _sh_ljs_get_double(np6));
  locals.t2 = _sh_prload(shr, locals.t2, 19);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  _sh_fastarray_store(shr, &np6, &locals.t2, _sh_ljs_get_double(np0));
  goto L7;
L7:
  ;
  np0 = _sh_fastarray_length(shr, &locals.t1);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np0) > _sh_ljs_get_double(np5));
  if(_sh_ljs_get_bool(np0)) goto L1;
  goto L8;

L8:
  ;
  np0 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:1284:1
static SHLegacyValue _15_cleanChildrenAndCleanups(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
    SHLegacyValue t6;
    SHLegacyValue t7;
    SHLegacyValue t8;
    SHLegacyValue t9;
    SHLegacyValue t10;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =11;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  locals.t6 = _sh_ljs_undefined();
  locals.t7 = _sh_ljs_undefined();
  locals.t8 = _sh_ljs_undefined();
  locals.t9 = _sh_ljs_undefined();
  locals.t10 = _sh_ljs_undefined();

  SHJmpBuf jmpBuf;
  volatile uint32_t tryState = 0;
  if (__builtin_expect(_sh_try(shr, &jmpBuf), 0) != 0) goto L_catch;

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t1 = _sh_ljs_param(frame, 1);
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 43);
  if (!(_sh_ljs_is_double(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t9 = _sh_ljs_double(1);
  locals.t2 = _sh_ljs_double(_sh_ljs_get_double(locals.t2) + _sh_ljs_get_double(locals.t9));
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 43);
  locals.t2 = _sh_prload(shr, locals.t1, 13);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  locals.t6 = locals.t2;
  locals.t2 = _sh_fastarray_length(shr, &locals.t6);
  locals.t3 = _sh_ljs_double(0);
  locals.t2 = _sh_ljs_bool(_sh_ljs_get_double(locals.t2) > _sh_ljs_get_double(locals.t3));
  if(_sh_ljs_get_bool(locals.t2)) goto L1;
  goto L3;

L1:
  ;
  locals.t2 = _sh_ljs_get_env(shr, locals.t0, 1);
  locals.t2 = _sh_ljs_load_from_env(locals.t2, 0);
  locals.t2 = _sh_new_fastarray_with_proto(shr, &locals.t2, 0);
  _sh_prstore_object(shr, &locals.t1, 13, &locals.t2);
  locals.t2 = _sh_fastarray_length(shr, &locals.t6);
  locals.t5 = _sh_ljs_double(_sh_ljs_get_double(locals.t2) - _sh_ljs_get_double(locals.t9));
  locals.t2 = _sh_ljs_bool(_sh_ljs_get_double(locals.t5) >= _sh_ljs_get_double(locals.t3));
  locals.t4 = _sh_ljs_undefined();
  if(_sh_ljs_get_bool(locals.t2)) goto L2;
  goto L3;

L2:
  ;
  // PhiInst
  frame[3] = _sh_ljs_load_from_env(locals.t0, 56);
  frame[1] = _sh_fastarray_load(shr, &locals.t6, _sh_ljs_get_double(locals.t5));
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_double(0);
  frame[9] = _sh_ljs_native_pointer(frame);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_pointer((void*)0);
  frame[5] = _sh_ljs_native_uint32(1);
  locals.t2 = _16_disposeComp(shr);
  locals.t5 = _sh_ljs_double(_sh_ljs_get_double(locals.t5) - _sh_ljs_get_double(locals.t9));
  locals.t2 = _sh_ljs_bool(_sh_ljs_get_double(locals.t5) >= _sh_ljs_get_double(locals.t3));
  if(_sh_ljs_get_bool(locals.t2)) goto L2;
  goto L3;

L3:
  ;
  locals.t2 = _sh_prload(shr, locals.t1, 14);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  locals.t8 = locals.t2;
  locals.t2 = _sh_fastarray_length(shr, &locals.t8);
  locals.t2 = _sh_ljs_bool(_sh_ljs_get_double(locals.t2) > _sh_ljs_get_double(locals.t3));
  if(_sh_ljs_get_bool(locals.t2)) goto L4;
  goto L10;

L4:
  ;
  locals.t2 = _sh_ljs_get_env(shr, locals.t0, 1);
  locals.t2 = _sh_ljs_load_from_env(locals.t2, 3);
  locals.t2 = _sh_new_fastarray_with_proto(shr, &locals.t2, 0);
  _sh_prstore_object(shr, &locals.t1, 14, &locals.t2);
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 21);
  if (_sh_ljs_is_undefined(locals.t2)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t4 = locals.t2;
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 22);
  if (_sh_ljs_is_undefined(locals.t2)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t5 = _sh_ljs_null();
  _sh_ljs_store_to_env(shr, locals.t0,locals.t5, 21);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t5, 22);
  locals.t5 = _sh_fastarray_length(shr, &locals.t8);
  locals.t7 = _sh_ljs_double(_sh_ljs_get_double(locals.t5) - _sh_ljs_get_double(locals.t9));
  locals.t5 = _sh_ljs_bool(_sh_ljs_get_double(locals.t7) >= _sh_ljs_get_double(locals.t3));
  locals.t6 = _sh_ljs_undefined();
  if(_sh_ljs_get_bool(locals.t5)) goto L5;
  goto L9;

L5:
  ;
  // PhiInst
  tryState = 1;
  goto L6;

L6:
  ;
  frame[3] = _sh_fastarray_load(shr, &locals.t8, _sh_ljs_get_double(locals.t7));
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t8;
  locals.t5 = _sh_ljs_call(shr, frame, 0);
  tryState = 0;
  goto L8;

L7:
  ;
  tryState = 0;
  frame[1] = _sh_get_clear_thrown_value(shr);
  frame[3] = _sh_ljs_load_from_env(locals.t0, 51);
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_double(0);
  frame[9] = _sh_ljs_native_pointer(frame);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_pointer((void*)0);
  frame[5] = _sh_ljs_native_uint32(1);
  locals.t5 = _11_recordError(shr);
  goto L8;
L8:
  ;
  locals.t7 = _sh_ljs_double(_sh_ljs_get_double(locals.t7) - _sh_ljs_get_double(locals.t9));
  locals.t5 = _sh_ljs_bool(_sh_ljs_get_double(locals.t7) >= _sh_ljs_get_double(locals.t3));
  if(_sh_ljs_get_bool(locals.t5)) goto L5;
  goto L9;

L9:
  ;
  _sh_ljs_store_to_env(shr, locals.t0,locals.t4, 21);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 22);
  goto L10;
L10:
  ;
  locals.t2 = _sh_prload(shr, locals.t1, 24);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  locals.t2 = _sh_fastarray_length(shr, &locals.t2);
  locals.t2 = _sh_ljs_bool(_sh_ljs_get_double(locals.t2) > _sh_ljs_get_double(locals.t3));
  if(_sh_ljs_get_bool(locals.t2)) goto L11;
  goto L12;

L11:
  ;
  locals.t0 = _sh_ljs_get_env(shr, locals.t0, 1);
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 3);
  locals.t2 = _sh_new_fastarray_with_proto(shr, &locals.t2, 0);
  _sh_prstore_object(shr, &locals.t1, 24, &locals.t2);
  locals.t0 = _sh_ljs_load_from_env(locals.t0, 3);
  locals.t0 = _sh_new_fastarray_with_proto(shr, &locals.t0, 0);
  _sh_prstore_object(shr, &locals.t1, 25, &locals.t0);
  goto L12;
L12:
  ;
  locals.t0 = _sh_ljs_undefined();
  _sh_end_try(shr, &jmpBuf);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;

L_catch:
  if (tryState == 0) {
    _sh_end_try(shr, &jmpBuf);
    _sh_throw_current(shr);
  }
  _sh_catch_no_pop(shr, (SHLocals*)&locals, frame, 10);

  switch (tryState) {
    default:
      abort();
    case 1:
      goto L7;
  }
}
// hermes_reactive_typed.typed.js:1324:1
static SHLegacyValue _16_disposeComp(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 11);
  locals.head.count =5;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();
  SHLegacyValue np5 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_param(frame, 1);
  np0 = _sh_prload(shr, locals.t1, 3);
  if(_sh_ljs_get_bool(np0)) goto L17;
  goto L1;

L1:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  np0 = _sh_ljs_bool(true);
  _sh_prstore_bool(shr, &locals.t1, 3, &np0);
  np0 = _sh_prload(shr, locals.t1, 1);
  np5 = _sh_ljs_double(1);
  np0 = _sh_ljs_double(_sh_ljs_get_double(np0) + _sh_ljs_get_double(np5));
  _sh_prstore_number(shr, &locals.t1, 1, &np0);
  np0 = _sh_ljs_bool(false);
  _sh_prstore_bool(shr, &locals.t1, 5, &np0);
  np0 = _sh_ljs_load_from_env(locals.t0, 11);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_prstore_number(shr, &locals.t1, 7, &np0);
  np0 = _sh_ljs_load_from_env(locals.t0, 47);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = _sh_ljs_double(_sh_ljs_get_double(np0) + _sh_ljs_get_double(np5));
  _sh_ljs_store_to_env(shr, locals.t0,np0, 47);
  np0 = _sh_ljs_load_from_env(locals.t0, 20);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = _sh_ljs_double(_sh_ljs_get_double(np0) - _sh_ljs_get_double(np5));
  _sh_ljs_store_to_env(shr, locals.t0,np0, 20);
  locals.t2 = _sh_prload(shr, locals.t1, 11);
  np0 = _sh_ljs_null();
  np1 = _sh_ljs_bool(locals.t2.raw != np0.raw);
  if(_sh_ljs_get_bool(np1)) goto L2;
  goto L8;

L2:
  ;
  _sh_prstore(shr, &locals.t1, 11, &np0);
  np1 = _sh_prload(shr, locals.t1, 2);
  np0 = _sh_ljs_load_from_env(locals.t0, 6);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np1) != _sh_ljs_get_double(np0));
  if(_sh_ljs_get_bool(np0)) goto L3;
  goto L8;

L3:
  ;
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = _sh_prload(shr, locals.t2, 13);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  locals.t3 = locals.t2;
  np1 = _sh_fastarray_length(shr, &locals.t3);
  np3 = _sh_ljs_double(0);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np1));
  np3 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np0)) goto L4;
  goto L8;

L4:
  ;
  // PhiInst
  locals.t2 = _sh_fastarray_load(shr, &locals.t3, _sh_ljs_get_double(np3));
  np2 = _sh_ljs_bool(locals.t2.raw == locals.t1.raw);
  np0 = np3;
  if(_sh_ljs_get_bool(np2)) goto L6;
  goto L5;

L5:
  ;
  np3 = _sh_ljs_double(_sh_ljs_get_double(np0) + _sh_ljs_get_double(np5));
  np2 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np2)) goto L4;
  goto L8;

L6:
  ;
  // ImplicitMovInst
  // ImplicitMovInst
  // ImplicitMovInst
  frame[2] = locals.t3;
  frame[1] = _sh_ljs_double(1);
  locals.t2 = _sh_ljs_call_builtin(shr, frame, 2, 78);
  if (!(_sh_ljs_is_undefined(locals.t2) || _sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t4 = locals.t2;
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = _sh_ljs_double(_sh_ljs_get_double(np1) - _sh_ljs_get_double(np5));
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np0) < _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np1)) goto L7;
  goto L8;

L7:
  ;
  _sh_fastarray_store(shr, &locals.t2, &locals.t3, _sh_ljs_get_double(np0));
  goto L8;
L8:
  ;
  locals.t2 = _sh_prload(shr, locals.t1, 21);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  locals.t3 = locals.t2;
  locals.t2 = _sh_prload(shr, locals.t1, 22);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  np0 = _sh_fastarray_length(shr, &locals.t3);
  np1 = _sh_ljs_double(0);
  np2 = _sh_ljs_bool(_sh_ljs_get_double(np1) < _sh_ljs_get_double(np0));
  np4 = _sh_ljs_double(-1);
  np3 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np2)) goto L9;
  goto L10;

L9:
  ;
  // PhiInst
  locals.t4 = _sh_fastarray_load(shr, &locals.t3, _sh_ljs_get_double(np3));
  locals.t4 = _sh_prload(shr, locals.t4, 19);
  if (!(_sh_ljs_is_object(locals.t4))) _sh_throw_empty(shr);
  np2 = _sh_fastarray_load(shr, &locals.t2, _sh_ljs_get_double(np3));
  _sh_fastarray_store(shr, &np4, &locals.t4, _sh_ljs_get_double(np2));
  np3 = _sh_ljs_double(_sh_ljs_get_double(np3) + _sh_ljs_get_double(np5));
  np2 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np0));
  if(_sh_ljs_get_bool(np2)) goto L9;
  goto L10;

L10:
  ;
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np0) > _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np0)) goto L11;
  goto L12;

L11:
  ;
  locals.t2 = _sh_ljs_get_env(shr, locals.t0, 1);
  locals.t3 = _sh_ljs_load_from_env(locals.t2, 0);
  locals.t3 = _sh_new_fastarray_with_proto(shr, &locals.t3, 0);
  _sh_prstore_object(shr, &locals.t1, 21, &locals.t3);
  locals.t2 = _sh_ljs_load_from_env(locals.t2, 1);
  locals.t2 = _sh_new_fastarray_with_proto(shr, &locals.t2, 0);
  _sh_prstore_object(shr, &locals.t1, 22, &locals.t2);
  goto L12;
L12:
  ;
  locals.t2 = _sh_prload(shr, locals.t1, 23);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  np0 = _sh_fastarray_length(shr, &locals.t2);
  np2 = _sh_ljs_bool(_sh_ljs_get_double(np1) < _sh_ljs_get_double(np0));
  np3 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np2)) goto L13;
  goto L14;

L13:
  ;
  // PhiInst
  locals.t4 = _sh_fastarray_load(shr, &locals.t2, _sh_ljs_get_double(np3));
  locals.t3 = _sh_prload(shr, locals.t4, 0);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_empty(shr);
  locals.t3 = _sh_prload(shr, locals.t3, 19);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_empty(shr);
  np2 = _sh_prload(shr, locals.t4, 2);
  _sh_fastarray_store(shr, &np4, &locals.t3, _sh_ljs_get_double(np2));
  np3 = _sh_ljs_double(_sh_ljs_get_double(np3) + _sh_ljs_get_double(np5));
  np2 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np0));
  if(_sh_ljs_get_bool(np2)) goto L13;
  goto L14;

L14:
  ;
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np0) > _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np0)) goto L15;
  goto L16;

L15:
  ;
  locals.t2 = _sh_ljs_get_env(shr, locals.t0, 1);
  locals.t2 = _sh_ljs_load_from_env(locals.t2, 2);
  locals.t2 = _sh_new_fastarray_with_proto(shr, &locals.t2, 0);
  _sh_prstore_object(shr, &locals.t1, 23, &locals.t2);
  goto L16;
L16:
  ;
  frame[4] = _sh_ljs_load_from_env(locals.t0, 53);
  np0 = _sh_ljs_undefined();
  frame[5] = _sh_ljs_undefined();
  frame[3] = _sh_ljs_double(0);
  frame[2] = locals.t1;
  frame[1] = _sh_ljs_double(0);
  frame[10] = _sh_ljs_native_pointer(frame);
  frame[9] = _sh_ljs_native_pointer((void*)0);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_uint32(2);
  np2 = _13_truncateSigDeps(shr);
  frame[4] = _sh_ljs_load_from_env(locals.t0, 54);
  frame[5] = _sh_ljs_undefined();
  frame[3] = _sh_ljs_double(0);
  frame[2] = locals.t1;
  frame[1] = _sh_ljs_double(0);
  frame[10] = _sh_ljs_native_pointer(frame);
  frame[9] = _sh_ljs_native_pointer((void*)0);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_uint32(2);
  np2 = _14_truncateMemoDeps(shr);
  frame[4] = _sh_ljs_load_from_env(locals.t0, 55);
  frame[5] = _sh_ljs_undefined();
  frame[3] = _sh_ljs_double(0);
  frame[2] = locals.t1;
  frame[10] = _sh_ljs_native_pointer(frame);
  frame[9] = _sh_ljs_native_pointer((void*)0);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_uint32(1);
  np1 = _15_cleanChildrenAndCleanups(shr);
  _sh_leave(shr, &locals.head, frame);
  return np0;

L17:
  ;
  np0 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:1398:1
static SHLegacyValue _17_trackMemo(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 11);
  locals.head.count =6;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();

L0:
  ;
  locals.t3 = _sh_ljs_param(frame, 1);
  np0 = _sh_prload(shr, locals.t3, 3);
  if(_sh_ljs_get_bool(np0)) goto L12;
  goto L1;

L1:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t1 = _sh_ljs_load_from_env(locals.t0, 21);
  if (_sh_ljs_is_undefined(locals.t1)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t4 = locals.t1;
  np0 = _sh_ljs_null();
  np0 = _sh_ljs_bool(locals.t4.raw != np0.raw);
  if(_sh_ljs_get_bool(np0)) goto L2;
  goto L11;

L2:
  ;
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  np0 = _sh_prload(shr, locals.t2, 3);
  if(_sh_ljs_get_bool(np0)) goto L11;
  goto L3;

L3:
  ;
  np2 = _sh_prload(shr, locals.t3, 26);
  np0 = _sh_ljs_load_from_env(locals.t0, 26);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = np0;
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np2) != _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np1)) goto L4;
  goto L11;

L4:
  ;
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_prstore_number(shr, &locals.t3, 26, &np0);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  np0 = _sh_prload(shr, locals.t2, 20);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  locals.t2 = _sh_prload(shr, locals.t2, 18);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  np1 = _sh_fastarray_length(shr, &locals.t2);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np0) < _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np1)) goto L5;
  goto L7;

L5:
  ;
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  locals.t2 = _sh_prload(shr, locals.t2, 18);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  locals.t2 = _sh_fastarray_load(shr, &locals.t2, _sh_ljs_get_double(np0));
  np1 = _sh_ljs_bool(locals.t2.raw == locals.t3.raw);
  if(_sh_ljs_get_bool(np1)) goto L6;
  goto L7;

L6:
  ;
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  locals.t2 = _sh_prload(shr, locals.t2, 19);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  np2 = _sh_fastarray_load(shr, &locals.t2, _sh_ljs_get_double(np0));
  np1 = _sh_ljs_double(0);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np2) >= _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np1)) goto L10;
  goto L7;

L7:
  ;
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  locals.t2 = _sh_prload(shr, locals.t2, 18);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  np1 = _sh_fastarray_length(shr, &locals.t2);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np0) < _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np1)) goto L8;
  goto L9;

L8:
  ;
  frame[4] = _sh_ljs_load_from_env(locals.t0, 54);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[2] = locals.t1;
  frame[3] = _sh_ljs_double(0);
  np1 = _sh_ljs_undefined();
  frame[5] = _sh_ljs_undefined();
  frame[1] = np0;
  frame[10] = _sh_ljs_native_pointer(frame);
  frame[9] = _sh_ljs_native_pointer((void*)0);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_uint32(2);
  np1 = _14_truncateMemoDeps(shr);
  goto L9;
L9:
  ;
  locals.t2 = _sh_prload(shr, locals.t3, 21);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  np2 = _sh_fastarray_length(shr, &locals.t2);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  locals.t2 = _sh_prload(shr, locals.t2, 18);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  np1 = _sh_fastarray_length(shr, &locals.t2);
  locals.t2 = _sh_prload(shr, locals.t3, 21);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  _sh_fastarray_push(shr, &locals.t4, &locals.t2);
  locals.t2 = _sh_prload(shr, locals.t3, 22);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  _sh_fastarray_push(shr, &np1, &locals.t2);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  locals.t2 = _sh_prload(shr, locals.t2, 18);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  _sh_fastarray_push(shr, &locals.t3, &locals.t2);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  locals.t2 = _sh_prload(shr, locals.t2, 19);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  _sh_fastarray_push(shr, &np2, &locals.t2);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  np2 = _sh_ljs_double(1);
  np1 = _sh_ljs_double(_sh_ljs_get_double(np1) + _sh_ljs_get_double(np2));
  _sh_prstore_number(shr, &locals.t2, 20, &np1);
  np1 = _sh_ljs_load_from_env(locals.t0, 46);
  if (!(_sh_ljs_is_double(np1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = _sh_ljs_double(_sh_ljs_get_double(np1) + _sh_ljs_get_double(np2));
  _sh_ljs_store_to_env(shr, locals.t0,np1, 46);
  goto L11;
L10:
  ;
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = _sh_ljs_double(1);
  np0 = _sh_ljs_double(_sh_ljs_get_double(np0) + _sh_ljs_get_double(np1));
  _sh_prstore_number(shr, &locals.t1, 20, &np0);
  np0 = _sh_ljs_load_from_env(locals.t0, 45);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = _sh_ljs_double(_sh_ljs_get_double(np0) + _sh_ljs_get_double(np1));
  _sh_ljs_store_to_env(shr, locals.t0,np0, 45);
  np0 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np0;

L11:
  ;
  np0 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np0;

L12:
  ;
  np0 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:1427:1
static SHLegacyValue _18_enqueueMarkTargets(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
    SHLegacyValue t6;
    SHLegacyValue t7;
    SHLegacyValue t8;
    SHLegacyValue t9;
    SHLegacyValue t10;
    SHLegacyValue t11;
    SHLegacyValue t12;
    SHLegacyValue t13;
    SHLegacyValue t14;
    SHLegacyValue t15;
    SHLegacyValue t16;
    SHLegacyValue t17;
    SHLegacyValue t18;
    SHLegacyValue t19;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =20;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  locals.t6 = _sh_ljs_undefined();
  locals.t7 = _sh_ljs_undefined();
  locals.t8 = _sh_ljs_undefined();
  locals.t9 = _sh_ljs_undefined();
  locals.t10 = _sh_ljs_undefined();
  locals.t11 = _sh_ljs_undefined();
  locals.t12 = _sh_ljs_undefined();
  locals.t13 = _sh_ljs_undefined();
  locals.t14 = _sh_ljs_undefined();
  locals.t15 = _sh_ljs_undefined();
  locals.t16 = _sh_ljs_undefined();
  locals.t17 = _sh_ljs_undefined();
  locals.t18 = _sh_ljs_undefined();
  locals.t19 = _sh_ljs_undefined();

  SHJmpBuf jmpBuf;
  volatile uint32_t tryState = 0;
  if (__builtin_expect(_sh_try(shr, &jmpBuf), 0) != 0) goto L_catch;

L0:
  ;
  locals.t8 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  // AllocStackInst
  locals.t7 = _sh_ljs_param(frame, 2);
  locals.t6 = _sh_ljs_param(frame, 3);
  locals.t3 = _sh_ljs_param(frame, 4);
  locals.t5 = _sh_ljs_param(frame, 5);
  locals.t0 = _sh_fastarray_length(shr, &locals.t3);
  locals.t4 = _sh_ljs_double(0);
  locals.t1 = _sh_ljs_bool(_sh_ljs_get_double(locals.t0) > _sh_ljs_get_double(locals.t4));
  if(_sh_ljs_get_bool(locals.t1)) goto L1;
  goto L28;

L1:
  ;
  locals.t1 = _sh_ljs_load_from_env(locals.t8, 12);
  if (!(_sh_ljs_is_double(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t9 = locals.t1;
  locals.t2 = _sh_ljs_double(1);
  locals.t1 = _sh_ljs_double(_sh_ljs_get_double(locals.t0) - _sh_ljs_get_double(locals.t2));
  locals.t0 = _sh_ljs_bool(_sh_ljs_get_double(locals.t1) >= _sh_ljs_get_double(locals.t4));
  locals.t9 = _sh_ljs_bool(_sh_ljs_get_double(locals.t5) == _sh_ljs_get_double(locals.t9));
  if(_sh_ljs_get_bool(locals.t9)) goto L18;
  goto L2;

L2:
  ;
  locals.t9 = _sh_ljs_load_from_env(locals.t8, 21);
  if (_sh_ljs_is_undefined(locals.t9)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t10 = _sh_ljs_null();
  _sh_ljs_store_to_env(shr, locals.t8,locals.t10, 21);
  locals.t14 = _sh_ljs_undefined();
  locals.t12 = _sh_ljs_get_global_object(shr);
  locals.t11 = locals.t1;
  if(_sh_ljs_get_bool(locals.t0)) goto L3;
  goto L17;

L3:
  ;
  // PhiInst
  locals.t18 = _sh_fastarray_load(shr, &locals.t3, _sh_ljs_get_double(locals.t11));
  locals.t10 = _sh_prload(shr, locals.t18, 0);
  if (!(_sh_ljs_is_object(locals.t10))) _sh_throw_empty(shr);
  locals.t17 = locals.t10;
  locals.t10 = _sh_prload(shr, locals.t17, 5);
  if(_sh_ljs_get_bool(locals.t10)) goto L4;
  goto L8;

L4:
  ;
  locals.t16 = _sh_prload(shr, locals.t18, 2);
  if(_sh_ljs_get_bool(locals.t6)) goto L6;
  goto L5;

L5:
  ;
  locals.t10 = _sh_prload(shr, locals.t17, 17);
  goto L7;
L6:
  ;
  locals.t10 = _sh_prload(shr, locals.t17, 20);
  goto L7;
L7:
  ;
  // PhiInst
  locals.t10 = _sh_ljs_bool(_sh_ljs_get_double(locals.t16) >= _sh_ljs_get_double(locals.t10));
  if(_sh_ljs_get_bool(locals.t10)) goto L16;
  goto L8;

L8:
  ;
  locals.t10 = _sh_prload(shr, locals.t17, 3);
  if(_sh_ljs_get_bool(locals.t10)) goto L16;
  goto L9;

L9:
  ;
  locals.t15 = _sh_ljs_bool(true);
  tryState = 1;
  goto L10;

L10:
  ;
  locals.t16 = _sh_ljs_try_get_by_id_rjs(shr,&locals.t12, get_symbols(shUnit)[109] /*Boolean*/, get_read_prop_cache(shUnit) + 14);
  frame[3] = _sh_prload(shr, locals.t18, 1);
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t18;
  frame[1] = _sh_ljs_call(shr, frame, 0);
  frame[4] = _sh_ljs_undefined();
  frame[3] = locals.t16;
  frame[2] = _sh_ljs_undefined();
  locals.t10 = _sh_ljs_call(shr, frame, 1);
  if (!(_sh_ljs_is_bool(locals.t10))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t15 = locals.t10;
  tryState = 0;
  goto L12;

L11:
  ;
  tryState = 0;
  frame[1] = _sh_get_clear_thrown_value(shr);
  frame[3] = _sh_ljs_load_from_env(locals.t8, 51);
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_double(0);
  frame[9] = _sh_ljs_native_pointer(frame);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_pointer((void*)0);
  frame[5] = _sh_ljs_native_uint32(1);
  locals.t10 = _11_recordError(shr);
  locals.t15 = _sh_ljs_bool(true);
  goto L12;
L12:
  ;
  locals.t10 = locals.t15;
  if(_sh_ljs_get_bool(locals.t10)) goto L14;
  goto L13;

L13:
  ;
  locals.t10 = _sh_ljs_load_from_env(locals.t8, 44);
  if (!(_sh_ljs_is_double(locals.t10))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t10 = _sh_ljs_double(_sh_ljs_get_double(locals.t10) + _sh_ljs_get_double(locals.t2));
  _sh_ljs_store_to_env(shr, locals.t8,locals.t10, 44);
  goto L16;
L14:
  ;
  locals.t18 = _sh_prload(shr, locals.t17, 7);
  locals.t10 = _sh_ljs_load_from_env(locals.t8, 13);
  if (!(_sh_ljs_is_double(locals.t10))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t16 = locals.t10;
  locals.t16 = _sh_ljs_bool(_sh_ljs_get_double(locals.t18) < _sh_ljs_get_double(locals.t16));
  if(_sh_ljs_get_bool(locals.t16)) goto L15;
  goto L16;

L15:
  ;
  locals.t16 = _sh_ljs_load_from_env(locals.t8, 36);
  if (!(_sh_ljs_is_object(locals.t16))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_fastarray_push(shr, &locals.t17, &locals.t16);
  locals.t16 = _sh_ljs_load_from_env(locals.t8, 37);
  if (!(_sh_ljs_is_object(locals.t16))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  if (!(_sh_ljs_is_double(locals.t10))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_fastarray_push(shr, &locals.t10, &locals.t16);
  goto L16;
L16:
  ;
  locals.t11 = _sh_ljs_double(_sh_ljs_get_double(locals.t11) - _sh_ljs_get_double(locals.t2));
  locals.t10 = _sh_ljs_bool(_sh_ljs_get_double(locals.t11) >= _sh_ljs_get_double(locals.t4));
  if(_sh_ljs_get_bool(locals.t10)) goto L3;
  goto L17;

L17:
  ;
  _sh_ljs_store_to_env(shr, locals.t8,locals.t9, 21);
  goto L28;
L18:
  ;
  if(_sh_ljs_get_bool(locals.t0)) goto L19;
  goto L28;

L19:
  ;
  // PhiInst
  locals.t0 = _sh_fastarray_load(shr, &locals.t3, _sh_ljs_get_double(locals.t1));
  locals.t9 = _sh_prload(shr, locals.t0, 0);
  if (!(_sh_ljs_is_object(locals.t9))) _sh_throw_empty(shr);
  locals.t10 = locals.t9;
  locals.t9 = _sh_prload(shr, locals.t10, 5);
  if(_sh_ljs_get_bool(locals.t9)) goto L20;
  goto L24;

L20:
  ;
  locals.t9 = _sh_prload(shr, locals.t0, 2);
  if(_sh_ljs_get_bool(locals.t6)) goto L22;
  goto L21;

L21:
  ;
  locals.t0 = _sh_prload(shr, locals.t10, 17);
  goto L23;
L22:
  ;
  locals.t0 = _sh_prload(shr, locals.t10, 20);
  goto L23;
L23:
  ;
  // PhiInst
  locals.t0 = _sh_ljs_bool(_sh_ljs_get_double(locals.t9) >= _sh_ljs_get_double(locals.t0));
  if(_sh_ljs_get_bool(locals.t0)) goto L27;
  goto L24;

L24:
  ;
  locals.t0 = _sh_prload(shr, locals.t10, 3);
  if(_sh_ljs_get_bool(locals.t0)) goto L27;
  goto L25;

L25:
  ;
  locals.t11 = _sh_prload(shr, locals.t10, 7);
  locals.t0 = _sh_ljs_load_from_env(locals.t8, 12);
  if (!(_sh_ljs_is_double(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t9 = locals.t0;
  locals.t9 = _sh_ljs_bool(_sh_ljs_get_double(locals.t11) < _sh_ljs_get_double(locals.t9));
  if(_sh_ljs_get_bool(locals.t9)) goto L26;
  goto L27;

L26:
  ;
  locals.t9 = _sh_ljs_load_from_env(locals.t8, 36);
  if (!(_sh_ljs_is_object(locals.t9))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_fastarray_push(shr, &locals.t10, &locals.t9);
  locals.t9 = _sh_ljs_load_from_env(locals.t8, 37);
  if (!(_sh_ljs_is_object(locals.t9))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  if (!(_sh_ljs_is_double(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_fastarray_push(shr, &locals.t0, &locals.t9);
  goto L27;
L27:
  ;
  locals.t1 = _sh_ljs_double(_sh_ljs_get_double(locals.t1) - _sh_ljs_get_double(locals.t2));
  locals.t0 = _sh_ljs_bool(_sh_ljs_get_double(locals.t1) >= _sh_ljs_get_double(locals.t4));
  if(_sh_ljs_get_bool(locals.t0)) goto L19;
  goto L28;

L28:
  ;
  locals.t3 = _sh_ljs_param(frame, 1);
  locals.t0 = _sh_fastarray_length(shr, &locals.t3);
  locals.t2 = _sh_ljs_double(1);
  locals.t1 = _sh_ljs_double(_sh_ljs_get_double(locals.t0) - _sh_ljs_get_double(locals.t2));
  locals.t0 = _sh_ljs_bool(_sh_ljs_get_double(locals.t1) >= _sh_ljs_get_double(locals.t4));
  if(_sh_ljs_get_bool(locals.t0)) goto L29;
  goto L38;

L29:
  ;
  // PhiInst
  locals.t9 = _sh_fastarray_load(shr, &locals.t3, _sh_ljs_get_double(locals.t1));
  locals.t10 = _sh_fastarray_load(shr, &locals.t7, _sh_ljs_get_double(locals.t1));
  locals.t0 = _sh_prload(shr, locals.t9, 5);
  if(_sh_ljs_get_bool(locals.t0)) goto L30;
  goto L34;

L30:
  ;
  if(_sh_ljs_get_bool(locals.t6)) goto L32;
  goto L31;

L31:
  ;
  locals.t0 = _sh_prload(shr, locals.t9, 17);
  goto L33;
L32:
  ;
  locals.t0 = _sh_prload(shr, locals.t9, 20);
  goto L33;
L33:
  ;
  // PhiInst
  locals.t0 = _sh_ljs_bool(_sh_ljs_get_double(locals.t10) >= _sh_ljs_get_double(locals.t0));
  if(_sh_ljs_get_bool(locals.t0)) goto L37;
  goto L34;

L34:
  ;
  locals.t0 = _sh_prload(shr, locals.t9, 3);
  if(_sh_ljs_get_bool(locals.t0)) goto L37;
  goto L35;

L35:
  ;
  locals.t0 = _sh_prload(shr, locals.t9, 7);
  locals.t0 = _sh_ljs_bool(_sh_ljs_get_double(locals.t0) < _sh_ljs_get_double(locals.t5));
  if(_sh_ljs_get_bool(locals.t0)) goto L36;
  goto L37;

L36:
  ;
  locals.t0 = _sh_ljs_load_from_env(locals.t8, 36);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_fastarray_push(shr, &locals.t9, &locals.t0);
  locals.t0 = _sh_ljs_load_from_env(locals.t8, 37);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_fastarray_push(shr, &locals.t5, &locals.t0);
  goto L37;
L37:
  ;
  locals.t1 = _sh_ljs_double(_sh_ljs_get_double(locals.t1) - _sh_ljs_get_double(locals.t2));
  locals.t0 = _sh_ljs_bool(_sh_ljs_get_double(locals.t1) >= _sh_ljs_get_double(locals.t4));
  if(_sh_ljs_get_bool(locals.t0)) goto L29;
  goto L38;

L38:
  ;
  locals.t0 = _sh_ljs_undefined();
  _sh_end_try(shr, &jmpBuf);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;

L_catch:
  if (tryState == 0) {
    _sh_end_try(shr, &jmpBuf);
    _sh_throw_current(shr);
  }
  _sh_catch_no_pop(shr, (SHLocals*)&locals, frame, 10);

  switch (tryState) {
    default:
      abort();
    case 1:
      goto L11;
  }
}
// hermes_reactive_typed.typed.js:1524:1
static SHLegacyValue _19_markDownstreamComps(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
    SHLegacyValue t6;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 14);
  locals.head.count =7;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  locals.t6 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();
  SHLegacyValue np5 = _sh_ljs_undefined();
  SHLegacyValue np6 = _sh_ljs_undefined();
  SHLegacyValue np7 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t1 = _sh_ljs_load_from_env(locals.t0, 36);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  np5 = _sh_fastarray_length(shr, &locals.t2);
  frame[7] = _sh_ljs_load_from_env(locals.t0, 58);
  np0 = _sh_ljs_undefined();
  frame[1] = _sh_ljs_param(frame, 5);
  frame[2] = _sh_ljs_param(frame, 4);
  frame[3] = _sh_ljs_param(frame, 3);
  frame[4] = _sh_ljs_param(frame, 2);
  frame[5] = _sh_ljs_param(frame, 1);
  frame[8] = _sh_ljs_undefined();
  frame[6] = _sh_ljs_double(0);
  frame[13] = _sh_ljs_native_pointer(frame);
  frame[12] = _sh_ljs_native_pointer((void*)0);
  frame[11] = _sh_ljs_native_pointer((void*)0);
  frame[10] = _sh_ljs_native_pointer((void*)0);
  frame[9] = _sh_ljs_native_uint32(5);
  np1 = _18_enqueueMarkTargets(shr);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = _sh_fastarray_length(shr, &locals.t1);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np1) > _sh_ljs_get_double(np5));
  np2 = _sh_ljs_double(1);
  if(_sh_ljs_get_bool(np1)) goto L1;
  goto L16;

L1:
  ;
  locals.t1 = _sh_ljs_load_from_env(locals.t0, 36);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[5] = locals.t1;
  // ImplicitMovInst
  // ImplicitMovInst
  // ImplicitMovInst
  frame[4] = _sh_ljs_double(1);
  locals.t2 = _sh_ljs_call_builtin(shr, frame, 2, 78);
  if (!(_sh_ljs_is_undefined(locals.t2) || _sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 37);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[5] = locals.t2;
  // ImplicitMovInst
  // ImplicitMovInst
  // ImplicitMovInst
  frame[4] = _sh_ljs_double(1);
  locals.t2 = _sh_ljs_call_builtin(shr, frame, 2, 78);
  if (!(_sh_ljs_is_undefined(locals.t2) || _sh_ljs_is_double(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = locals.t2;
  if (!(_sh_ljs_is_double(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np6 = locals.t2;
  np1 = _sh_prload(shr, locals.t3, 3);
  if(_sh_ljs_get_bool(np1)) goto L15;
  goto L2;

L2:
  ;
  np1 = _sh_prload(shr, locals.t3, 7);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np1) >= _sh_ljs_get_double(np6));
  if(_sh_ljs_get_bool(np1)) goto L15;
  goto L3;

L3:
  ;
  np7 = _sh_prload(shr, locals.t3, 7);
  np1 = _sh_ljs_load_from_env(locals.t0, 11);
  if (!(_sh_ljs_is_double(np1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np7) == _sh_ljs_get_double(np1));
  _sh_prstore_number(shr, &locals.t3, 7, &np6);
  np6 = _sh_ljs_load_from_env(locals.t0, 42);
  if (!(_sh_ljs_is_double(np6))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np6 = _sh_ljs_double(_sh_ljs_get_double(np6) + _sh_ljs_get_double(np2));
  _sh_ljs_store_to_env(shr, locals.t0,np6, 42);
  np7 = _sh_prload(shr, locals.t3, 2);
  np6 = _sh_ljs_load_from_env(locals.t0, 9);
  if (!(_sh_ljs_is_double(np6))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np6 = _sh_ljs_bool(_sh_ljs_get_double(np7) == _sh_ljs_get_double(np6));
  if(_sh_ljs_get_bool(np6)) goto L13;
  goto L4;

L4:
  ;
  np6 = _sh_ljs_load_from_env(locals.t0, 10);
  if (!(_sh_ljs_is_double(np6))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np6 = _sh_ljs_bool(_sh_ljs_get_double(np7) == _sh_ljs_get_double(np6));
  if(_sh_ljs_get_bool(np6)) goto L11;
  goto L5;

L5:
  ;
  np6 = _sh_ljs_load_from_env(locals.t0, 7);
  if (!(_sh_ljs_is_double(np6))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np6 = _sh_ljs_bool(_sh_ljs_get_double(np7) == _sh_ljs_get_double(np6));
  if(_sh_ljs_get_bool(np6)) goto L8;
  goto L6;

L6:
  ;
  np6 = _sh_ljs_load_from_env(locals.t0, 8);
  if (!(_sh_ljs_is_double(np6))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np6 = _sh_ljs_bool(_sh_ljs_get_double(np7) == _sh_ljs_get_double(np6));
  if(_sh_ljs_get_bool(np6)) goto L7;
  goto L15;

L7:
  ;
  frame[7] = _sh_ljs_load_from_env(locals.t0, 58);
  locals.t2 = _sh_prload(shr, locals.t3, 21);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  frame[5] = locals.t2;
  locals.t2 = _sh_prload(shr, locals.t3, 22);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  frame[4] = locals.t2;
  locals.t2 = _sh_prload(shr, locals.t3, 23);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  frame[2] = locals.t2;
  np6 = _sh_ljs_load_from_env(locals.t0, 12);
  if (!(_sh_ljs_is_double(np6))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[1] = np6;
  frame[8] = _sh_ljs_undefined();
  frame[6] = _sh_ljs_double(0);
  frame[3] = _sh_ljs_bool(true);
  frame[13] = _sh_ljs_native_pointer(frame);
  frame[12] = _sh_ljs_native_pointer((void*)0);
  frame[11] = _sh_ljs_native_pointer((void*)0);
  frame[10] = _sh_ljs_native_pointer((void*)0);
  frame[9] = _sh_ljs_native_uint32(5);
  np6 = _18_enqueueMarkTargets(shr);
  goto L15;
L8:
  ;
  if(_sh_ljs_get_bool(np1)) goto L9;
  goto L10;

L9:
  ;
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 35);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_fastarray_push(shr, &locals.t3, &locals.t2);
  goto L10;
L10:
  ;
  frame[7] = _sh_ljs_load_from_env(locals.t0, 58);
  locals.t2 = _sh_prload(shr, locals.t3, 21);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  frame[5] = locals.t2;
  locals.t2 = _sh_prload(shr, locals.t3, 22);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  frame[4] = locals.t2;
  locals.t2 = _sh_prload(shr, locals.t3, 23);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  frame[2] = locals.t2;
  np6 = _sh_ljs_load_from_env(locals.t0, 12);
  if (!(_sh_ljs_is_double(np6))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[1] = np6;
  frame[8] = _sh_ljs_undefined();
  frame[6] = _sh_ljs_double(0);
  frame[3] = _sh_ljs_bool(true);
  frame[13] = _sh_ljs_native_pointer(frame);
  frame[12] = _sh_ljs_native_pointer((void*)0);
  frame[11] = _sh_ljs_native_pointer((void*)0);
  frame[10] = _sh_ljs_native_pointer((void*)0);
  frame[9] = _sh_ljs_native_uint32(5);
  np6 = _18_enqueueMarkTargets(shr);
  goto L15;
L11:
  ;
  if(_sh_ljs_get_bool(np1)) goto L12;
  goto L15;

L12:
  ;
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 34);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_fastarray_push(shr, &locals.t3, &locals.t2);
  goto L15;
L13:
  ;
  if(_sh_ljs_get_bool(np1)) goto L14;
  goto L15;

L14:
  ;
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 33);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_fastarray_push(shr, &locals.t3, &locals.t2);
  goto L15;
L15:
  ;
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = _sh_fastarray_length(shr, &locals.t1);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np1) > _sh_ljs_get_double(np5));
  if(_sh_ljs_get_bool(np1)) goto L1;
  goto L16;

L16:
  ;
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:1536:1
static SHLegacyValue _20_clearQueueDirtyFrom(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =3;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_param(frame, 1);
  np3 = _sh_fastarray_length(shr, &locals.t0);
  np2 = _sh_ljs_double(0);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np2) < _sh_ljs_get_double(np3));
  np1 = _sh_ljs_double(1);
  np2 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np0)) goto L1;
  goto L2;

L1:
  ;
  // PhiInst
  locals.t2 = _sh_fastarray_load(shr, &locals.t0, _sh_ljs_get_double(np2));
  np0 = _sh_ljs_load_from_env(locals.t1, 11);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_prstore_number(shr, &locals.t2, 7, &np0);
  np2 = _sh_ljs_double(_sh_ljs_get_double(np2) + _sh_ljs_get_double(np1));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np2) < _sh_ljs_get_double(np3));
  if(_sh_ljs_get_bool(np0)) goto L1;
  goto L2;

L2:
  ;
  np0 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:1543:1
static SHLegacyValue _21_evalComp(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
    SHLegacyValue t6;
    SHLegacyValue t7;
    SHLegacyValue t8;
    SHLegacyValue t9;
    SHLegacyValue t10;
    SHLegacyValue t11;
    SHLegacyValue t12;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 12);
  locals.head.count =13;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  locals.t6 = _sh_ljs_undefined();
  locals.t7 = _sh_ljs_undefined();
  locals.t8 = _sh_ljs_undefined();
  locals.t9 = _sh_ljs_undefined();
  locals.t10 = _sh_ljs_undefined();
  locals.t11 = _sh_ljs_undefined();
  locals.t12 = _sh_ljs_undefined();

  SHJmpBuf jmpBuf;
  volatile uint32_t tryState = 0;
  if (__builtin_expect(_sh_try(shr, &jmpBuf), 0) != 0) goto L_catch;

L0:
  ;
  // AllocStackInst
  locals.t1 = _sh_ljs_param(frame, 1);
  locals.t5 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t0 = _sh_prload(shr, locals.t1, 3);
  if(_sh_ljs_get_bool(locals.t0)) goto L14;
  goto L1;

L1:
  ;
  locals.t0 = _sh_prload(shr, locals.t1, 5);
  if(_sh_ljs_get_bool(locals.t0)) goto L13;
  goto L2;

L2:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t2 = _sh_ljs_load_from_env(locals.t0, 24);
  if (!(_sh_ljs_is_bool(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  if(_sh_ljs_get_bool(locals.t2)) goto L3;
  goto L4;

L3:
  ;
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 28);
  if (!(_sh_ljs_is_double(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  locals.t2 = _sh_ljs_double(1);
  locals.t3 = _sh_ljs_double(_sh_ljs_get_double(locals.t3) + _sh_ljs_get_double(locals.t2));
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 28);
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 14);
  if (!(_sh_ljs_is_double(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = _sh_ljs_bool(_sh_ljs_get_double(locals.t3) > _sh_ljs_get_double(locals.t2));
  if(_sh_ljs_get_bool(locals.t2)) goto L12;
  goto L4;

L4:
  ;
  frame[5] = _sh_ljs_load_from_env(locals.t0, 55);
  locals.t10 = _sh_ljs_double(0);
  frame[6] = _sh_ljs_undefined();
  frame[4] = _sh_ljs_double(0);
  frame[3] = locals.t1;
  frame[11] = _sh_ljs_native_pointer(frame);
  frame[10] = _sh_ljs_native_pointer((void*)0);
  frame[9] = _sh_ljs_native_pointer((void*)0);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_uint32(1);
  locals.t2 = _15_cleanChildrenAndCleanups(shr);
  _sh_prstore_number(shr, &locals.t1, 17, &locals.t10);
  _sh_prstore_number(shr, &locals.t1, 20, &locals.t10);
  locals.t6 = _sh_ljs_load_from_env(locals.t0, 11);
  if (!(_sh_ljs_is_double(locals.t6))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t6;
  _sh_prstore_number(shr, &locals.t1, 7, &locals.t2);
  locals.t3 = _sh_ljs_bool(true);
  _sh_prstore_bool(shr, &locals.t1, 5, &locals.t3);
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 40);
  if (!(_sh_ljs_is_double(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t11 = _sh_ljs_double(1);
  locals.t2 = _sh_ljs_double(_sh_ljs_get_double(locals.t2) + _sh_ljs_get_double(locals.t11));
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 40);
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 27);
  if (!(_sh_ljs_is_double(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = _sh_ljs_double(_sh_ljs_get_double(locals.t2) + _sh_ljs_get_double(locals.t11));
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 27);
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 21);
  if (_sh_ljs_is_undefined(locals.t2)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t9 = locals.t2;
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 22);
  if (_sh_ljs_is_undefined(locals.t2)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t8 = locals.t2;
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 26);
  if (!(_sh_ljs_is_double(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t7 = _sh_ljs_load_from_env(locals.t0, 25);
  if (!(_sh_ljs_is_double(locals.t7))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t7 = _sh_ljs_double(_sh_ljs_get_double(locals.t7) + _sh_ljs_get_double(locals.t11));
  _sh_ljs_store_to_env(shr, locals.t0,locals.t7, 25);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t7, 26);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t1, 21);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t1, 22);
  locals.t4 = _sh_prload(shr, locals.t1, 8);
  tryState = 1;
  goto L5;

L5:
  ;
  frame[5] = _sh_prload(shr, locals.t1, 10);
  frame[3] = _sh_prload(shr, locals.t1, 8);
  frame[6] = _sh_ljs_undefined();
  frame[4] = locals.t1;
  locals.t4 = _sh_ljs_call(shr, frame, 1);
  locals.t7 = _sh_ljs_bool(true);
  tryState = 0;
  goto L7;

L6:
  ;
  tryState = 0;
  frame[3] = _sh_get_clear_thrown_value(shr);
  frame[5] = _sh_ljs_load_from_env(locals.t0, 51);
  frame[6] = _sh_ljs_undefined();
  frame[4] = _sh_ljs_double(0);
  frame[11] = _sh_ljs_native_pointer(frame);
  frame[10] = _sh_ljs_native_pointer((void*)0);
  frame[9] = _sh_ljs_native_pointer((void*)0);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_uint32(1);
  locals.t11 = _11_recordError(shr);
  locals.t7 = _sh_ljs_bool(false);
  goto L7;
L7:
  ;
  // PhiInst
  _sh_ljs_store_to_env(shr, locals.t0,locals.t9, 21);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t8, 22);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 26);
  locals.t2 = _sh_ljs_bool(false);
  _sh_prstore_bool(shr, &locals.t1, 5, &locals.t2);
  frame[5] = _sh_ljs_load_from_env(locals.t0, 53);
  frame[2] = _sh_prload(shr, locals.t1, 17);
  frame[6] = _sh_ljs_undefined();
  frame[4] = _sh_ljs_double(0);
  frame[3] = locals.t1;
  frame[11] = _sh_ljs_native_pointer(frame);
  frame[10] = _sh_ljs_native_pointer((void*)0);
  frame[9] = _sh_ljs_native_pointer((void*)0);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_uint32(2);
  locals.t8 = _13_truncateSigDeps(shr);
  frame[5] = _sh_ljs_load_from_env(locals.t0, 54);
  frame[2] = _sh_prload(shr, locals.t1, 20);
  frame[6] = _sh_ljs_undefined();
  frame[4] = _sh_ljs_double(0);
  frame[3] = locals.t1;
  frame[11] = _sh_ljs_native_pointer(frame);
  frame[10] = _sh_ljs_native_pointer((void*)0);
  frame[9] = _sh_ljs_native_pointer((void*)0);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_uint32(2);
  locals.t8 = _14_truncateMemoDeps(shr);
  if(_sh_ljs_get_bool(locals.t7)) goto L9;
  goto L8;

L8:
  ;
  _sh_prstore_bool(shr, &locals.t1, 6, &locals.t3);
  if (!(_sh_ljs_is_double(locals.t6))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_prstore_number(shr, &locals.t1, 7, &locals.t6);
  _sh_end_try(shr, &jmpBuf);
  _sh_leave(shr, &locals.head, frame);
  return locals.t2;

L9:
  ;
  _sh_prstore_bool(shr, &locals.t1, 6, &locals.t2);
  locals.t2 = _sh_prload(shr, locals.t1, 4);
  locals.t2 = _sh_ljs_bool(!_sh_ljs_to_boolean(locals.t2));
  if(_sh_ljs_get_bool(locals.t2)) goto L11;
  goto L10;

L10:
  ;
  frame[5] = _sh_ljs_load_from_env(locals.t0, 52);
  frame[3] = _sh_prload(shr, locals.t1, 9);
  frame[2] = _sh_prload(shr, locals.t1, 8);
  frame[1] = locals.t4;
  frame[6] = _sh_ljs_undefined();
  frame[4] = _sh_ljs_double(0);
  frame[11] = _sh_ljs_native_pointer(frame);
  frame[10] = _sh_ljs_native_pointer((void*)0);
  frame[9] = _sh_ljs_native_pointer((void*)0);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_uint32(3);
  locals.t6 = _12_valuesEqual(shr);
  locals.t2 = _sh_ljs_bool(!_sh_ljs_to_boolean(locals.t6));
  goto L11;
L11:
  ;
  // PhiInst
  locals.t4 = locals.t4;
  _sh_prstore(shr, &locals.t1, 8, &locals.t4);
  _sh_prstore_bool(shr, &locals.t1, 4, &locals.t3);
  _sh_end_try(shr, &jmpBuf);
  _sh_leave(shr, &locals.head, frame);
  return locals.t2;

L12:
  ;
  locals.t2 = _sh_ljs_bool(true);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 29);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 30);
  locals.t4 = _sh_ljs_load_from_env(locals.t0, 60);
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 33);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[3] = locals.t2;
  frame[6] = _sh_ljs_undefined();
  frame[5] = locals.t4;
  frame[4] = _sh_ljs_double(0);
  frame[2] = _sh_ljs_double(0);
  frame[11] = _sh_ljs_native_pointer(frame);
  frame[10] = _sh_ljs_native_pointer((void*)0);
  frame[9] = _sh_ljs_native_pointer((void*)0);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_uint32(2);
  locals.t2 = _20_clearQueueDirtyFrom(shr);
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 34);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[3] = locals.t2;
  frame[6] = _sh_ljs_undefined();
  frame[5] = locals.t4;
  frame[4] = _sh_ljs_double(0);
  frame[2] = _sh_ljs_double(0);
  frame[11] = _sh_ljs_native_pointer(frame);
  frame[10] = _sh_ljs_native_pointer((void*)0);
  frame[9] = _sh_ljs_native_pointer((void*)0);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_uint32(2);
  locals.t2 = _20_clearQueueDirtyFrom(shr);
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 35);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[3] = locals.t2;
  frame[6] = _sh_ljs_undefined();
  frame[5] = locals.t4;
  frame[4] = _sh_ljs_double(0);
  frame[2] = _sh_ljs_double(0);
  frame[11] = _sh_ljs_native_pointer(frame);
  frame[10] = _sh_ljs_native_pointer((void*)0);
  frame[9] = _sh_ljs_native_pointer((void*)0);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_uint32(2);
  locals.t2 = _20_clearQueueDirtyFrom(shr);
  locals.t2 = _sh_ljs_get_env(shr, locals.t0, 1);
  locals.t2 = _sh_ljs_load_from_env(locals.t2, 0);
  locals.t3 = _sh_new_fastarray_with_proto(shr, &locals.t2, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 33);
  locals.t3 = _sh_new_fastarray_with_proto(shr, &locals.t2, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 34);
  locals.t2 = _sh_new_fastarray_with_proto(shr, &locals.t2, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 35);
  locals.t0 = _sh_ljs_load_from_env(locals.t0, 11);
  if (!(_sh_ljs_is_double(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_prstore_number(shr, &locals.t1, 7, &locals.t0);
  locals.t0 = _sh_ljs_bool(false);
  _sh_end_try(shr, &jmpBuf);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;

L13:
  ;
  locals.t0 = _sh_ljs_bool(false);
  _sh_end_try(shr, &jmpBuf);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;

L14:
  ;
  locals.t0 = _sh_ljs_bool(false);
  _sh_end_try(shr, &jmpBuf);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;

L_catch:
  if (tryState == 0) {
    _sh_end_try(shr, &jmpBuf);
    _sh_throw_current(shr);
  }
  _sh_catch_no_pop(shr, (SHLocals*)&locals, frame, 12);

  switch (tryState) {
    default:
      abort();
    case 1:
      goto L6;
  }
}
// hermes_reactive_typed.typed.js:1607:1
static SHLegacyValue _22_ensureMemoFresh(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
    SHLegacyValue t6;
    SHLegacyValue t7;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 14);
  locals.head.count =8;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  locals.t6 = _sh_ljs_undefined();
  locals.t7 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();
  SHLegacyValue np5 = _sh_ljs_undefined();
  SHLegacyValue np6 = _sh_ljs_undefined();
  SHLegacyValue np7 = _sh_ljs_undefined();
  SHLegacyValue np8 = _sh_ljs_undefined();
  SHLegacyValue np9 = _sh_ljs_undefined();
  SHLegacyValue np10 = _sh_ljs_undefined();

L0:
  ;
  locals.t3 = _sh_ljs_param(frame, 1);
  np0 = _sh_prload(shr, locals.t3, 3);
  if(_sh_ljs_get_bool(np0)) goto L25;
  goto L1;

L1:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  np1 = _sh_prload(shr, locals.t3, 7);
  np0 = _sh_ljs_load_from_env(locals.t0, 11);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np1) == _sh_ljs_get_double(np0));
  if(_sh_ljs_get_bool(np0)) goto L2;
  goto L5;

L2:
  ;
  np0 = _sh_prload(shr, locals.t3, 4);
  if(_sh_ljs_get_bool(np0)) goto L3;
  goto L5;

L3:
  ;
  np0 = _sh_prload(shr, locals.t3, 6);
  if(_sh_ljs_get_bool(np0)) goto L5;
  goto L4;

L4:
  ;
  np0 = _sh_ljs_load_from_env(locals.t0, 41);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = np0;
  np0 = _sh_ljs_double(1);
  np0 = _sh_ljs_double(_sh_ljs_get_double(np1) + _sh_ljs_get_double(np0));
  _sh_ljs_store_to_env(shr, locals.t0,np0, 41);
  np0 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np0;

L5:
  ;
  locals.t1 = _sh_ljs_load_from_env(locals.t0, 38);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  np5 = _sh_fastarray_length(shr, &locals.t2);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  _sh_fastarray_push(shr, &locals.t3, &locals.t2);
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 39);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np4 = _sh_ljs_double(0);
  _sh_fastarray_push(shr, &np4, &locals.t2);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = _sh_fastarray_length(shr, &locals.t1);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np0) > _sh_ljs_get_double(np5));
  np3 = _sh_ljs_double(1);
  np0 = _sh_ljs_undefined();
  if(_sh_ljs_get_bool(np1)) goto L6;
  goto L24;

L6:
  ;
  locals.t1 = _sh_ljs_load_from_env(locals.t0, 38);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  np1 = _sh_fastarray_length(shr, &locals.t2);
  np8 = _sh_ljs_double(_sh_ljs_get_double(np1) - _sh_ljs_get_double(np3));
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  locals.t4 = _sh_fastarray_load(shr, &locals.t2, _sh_ljs_get_double(np8));
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 39);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  np6 = _sh_fastarray_load(shr, &locals.t3, _sh_ljs_get_double(np8));
  np1 = _sh_prload(shr, locals.t4, 3);
  if(_sh_ljs_get_bool(np1)) goto L22;
  goto L7;

L7:
  ;
  np9 = _sh_prload(shr, locals.t4, 7);
  np1 = _sh_ljs_load_from_env(locals.t0, 11);
  if (!(_sh_ljs_is_double(np1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np7 = np1;
  np7 = _sh_ljs_bool(_sh_ljs_get_double(np9) == _sh_ljs_get_double(np7));
  if(_sh_ljs_get_bool(np7)) goto L8;
  goto L10;

L8:
  ;
  np7 = _sh_prload(shr, locals.t4, 4);
  if(_sh_ljs_get_bool(np7)) goto L9;
  goto L10;

L9:
  ;
  np7 = _sh_prload(shr, locals.t4, 6);
  if(_sh_ljs_get_bool(np7)) goto L10;
  goto L22;

L10:
  ;
  np9 = _sh_prload(shr, locals.t4, 7);
  np7 = _sh_ljs_load_from_env(locals.t0, 12);
  if (!(_sh_ljs_is_double(np7))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np7 = _sh_ljs_bool(_sh_ljs_get_double(np9) == _sh_ljs_get_double(np7));
  if(_sh_ljs_get_bool(np7)) goto L11;
  goto L12;

L11:
  ;
  locals.t3 = _sh_prload(shr, locals.t4, 18);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_empty(shr);
  np7 = _sh_fastarray_length(shr, &locals.t3);
  np7 = _sh_ljs_bool(_sh_ljs_get_double(np6) < _sh_ljs_get_double(np7));
  if(_sh_ljs_get_bool(np7)) goto L18;
  goto L12;

L12:
  ;
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[5] = locals.t1;
  // ImplicitMovInst
  // ImplicitMovInst
  // ImplicitMovInst
  frame[4] = _sh_ljs_double(1);
  locals.t5 = _sh_ljs_call_builtin(shr, frame, 2, 78);
  if (!(_sh_ljs_is_undefined(locals.t5) || _sh_ljs_is_object(locals.t5))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[5] = locals.t2;
  // ImplicitMovInst
  // ImplicitMovInst
  // ImplicitMovInst
  frame[4] = _sh_ljs_double(1);
  locals.t5 = _sh_ljs_call_builtin(shr, frame, 2, 78);
  if (!(_sh_ljs_is_undefined(locals.t5) || _sh_ljs_is_double(locals.t5))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np7 = locals.t5;
  np10 = _sh_prload(shr, locals.t4, 7);
  np7 = _sh_ljs_load_from_env(locals.t0, 13);
  if (!(_sh_ljs_is_double(np7))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np9 = np7;
  np9 = _sh_ljs_bool(_sh_ljs_get_double(np10) == _sh_ljs_get_double(np9));
  if(_sh_ljs_get_bool(np9)) goto L16;
  goto L13;

L13:
  ;
  np9 = _sh_prload(shr, locals.t4, 4);
  if(_sh_ljs_get_bool(np9)) goto L14;
  goto L16;

L14:
  ;
  np9 = _sh_prload(shr, locals.t4, 6);
  if(_sh_ljs_get_bool(np9)) goto L16;
  goto L15;

L15:
  ;
  if (!(_sh_ljs_is_double(np1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np9 = np1;
  _sh_prstore_number(shr, &locals.t4, 7, &np9);
  np9 = _sh_ljs_load_from_env(locals.t0, 41);
  if (!(_sh_ljs_is_double(np9))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np9 = _sh_ljs_double(_sh_ljs_get_double(np9) + _sh_ljs_get_double(np3));
  _sh_ljs_store_to_env(shr, locals.t0,np9, 41);
  goto L23;
L16:
  ;
  frame[7] = _sh_ljs_load_from_env(locals.t0, 61);
  frame[8] = _sh_ljs_undefined();
  frame[6] = _sh_ljs_double(0);
  frame[5] = locals.t4;
  frame[13] = _sh_ljs_native_pointer(frame);
  frame[12] = _sh_ljs_native_pointer((void*)0);
  frame[11] = _sh_ljs_native_pointer((void*)0);
  frame[10] = _sh_ljs_native_pointer((void*)0);
  frame[9] = _sh_ljs_native_uint32(1);
  np9 = _21_evalComp(shr);
  if(_sh_ljs_get_bool(np9)) goto L17;
  goto L23;

L17:
  ;
  frame[7] = _sh_ljs_load_from_env(locals.t0, 59);
  locals.t5 = _sh_prload(shr, locals.t4, 21);
  if (!(_sh_ljs_is_object(locals.t5))) _sh_throw_empty(shr);
  frame[5] = locals.t5;
  locals.t5 = _sh_prload(shr, locals.t4, 22);
  if (!(_sh_ljs_is_object(locals.t5))) _sh_throw_empty(shr);
  frame[4] = locals.t5;
  locals.t4 = _sh_prload(shr, locals.t4, 23);
  if (!(_sh_ljs_is_object(locals.t4))) _sh_throw_empty(shr);
  frame[2] = locals.t4;
  if (!(_sh_ljs_is_double(np7))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[1] = np7;
  frame[8] = _sh_ljs_undefined();
  frame[6] = _sh_ljs_double(0);
  frame[3] = _sh_ljs_bool(true);
  frame[13] = _sh_ljs_native_pointer(frame);
  frame[12] = _sh_ljs_native_pointer((void*)0);
  frame[11] = _sh_ljs_native_pointer((void*)0);
  frame[10] = _sh_ljs_native_pointer((void*)0);
  frame[9] = _sh_ljs_native_uint32(5);
  np7 = _19_markDownstreamComps(shr);
  goto L23;
L18:
  ;
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t4 = locals.t2;
  np7 = _sh_ljs_double(_sh_ljs_get_double(np6) + _sh_ljs_get_double(np3));
  _sh_fastarray_store(shr, &np7, &locals.t4, _sh_ljs_get_double(np8));
  locals.t4 = _sh_fastarray_load(shr, &locals.t3, _sh_ljs_get_double(np6));
  np6 = _sh_prload(shr, locals.t4, 3);
  if(_sh_ljs_get_bool(np6)) goto L23;
  goto L19;

L19:
  ;
  np6 = _sh_prload(shr, locals.t4, 7);
  if (!(_sh_ljs_is_double(np1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np6) != _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np1)) goto L21;
  goto L20;

L20:
  ;
  np1 = _sh_prload(shr, locals.t4, 4);
  if(_sh_ljs_get_bool(np1)) goto L23;
  goto L21;

L21:
  ;
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t1;
  _sh_fastarray_push(shr, &locals.t4, &locals.t3);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  _sh_fastarray_push(shr, &np4, &locals.t3);
  goto L23;
L22:
  ;
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[5] = locals.t1;
  // ImplicitMovInst
  // ImplicitMovInst
  // ImplicitMovInst
  frame[4] = _sh_ljs_double(1);
  locals.t3 = _sh_ljs_call_builtin(shr, frame, 2, 78);
  if (!(_sh_ljs_is_undefined(locals.t3) || _sh_ljs_is_object(locals.t3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[5] = locals.t2;
  // ImplicitMovInst
  // ImplicitMovInst
  // ImplicitMovInst
  frame[4] = _sh_ljs_double(1);
  locals.t2 = _sh_ljs_call_builtin(shr, frame, 2, 78);
  if (!(_sh_ljs_is_undefined(locals.t2) || _sh_ljs_is_double(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = locals.t2;
  goto L23;
L23:
  ;
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = _sh_fastarray_length(shr, &locals.t1);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np1) > _sh_ljs_get_double(np5));
  if(_sh_ljs_get_bool(np1)) goto L6;
  goto L24;

L24:
  ;
  _sh_leave(shr, &locals.head, frame);
  return np0;

L25:
  ;
  np0 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:1666:1
static SHLegacyValue _23_flushQueues(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
    SHLegacyValue t6;
    SHLegacyValue t7;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =8;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  locals.t6 = _sh_ljs_undefined();
  locals.t7 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();
  SHLegacyValue np5 = _sh_ljs_undefined();
  SHLegacyValue np6 = _sh_ljs_undefined();
  SHLegacyValue np7 = _sh_ljs_undefined();
  SHLegacyValue np8 = _sh_ljs_undefined();
  SHLegacyValue np9 = _sh_ljs_undefined();
  SHLegacyValue np10 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t1 = _sh_ljs_load_from_env(locals.t0, 35);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = _sh_fastarray_length(shr, &locals.t1);
  np1 = _sh_ljs_double(0);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np0) > _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np0)) goto L3;
  goto L1;

L1:
  ;
  locals.t1 = _sh_ljs_load_from_env(locals.t0, 33);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = _sh_fastarray_length(shr, &locals.t1);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np0) > _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np0)) goto L3;
  goto L2;

L2:
  ;
  locals.t1 = _sh_ljs_load_from_env(locals.t0, 34);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = _sh_fastarray_length(shr, &locals.t1);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np0) > _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np0)) goto L3;
  goto L54;

L3:
  ;
  np0 = _sh_ljs_load_from_env(locals.t0, 29);
  if (!(_sh_ljs_is_bool(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  if(_sh_ljs_get_bool(np0)) goto L54;
  goto L4;

L4:
  ;
  locals.t1 = _sh_ljs_load_from_env(locals.t0, 35);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  np0 = _sh_fastarray_length(shr, &locals.t2);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np0) > _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np0)) goto L43;
  goto L5;

L5:
  ;
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 33);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  np0 = _sh_fastarray_length(shr, &locals.t3);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np0) > _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np0)) goto L25;
  goto L6;

L6:
  ;
  locals.t3 = _sh_ljs_load_from_env(locals.t0, 34);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t4 = locals.t3;
  np0 = _sh_fastarray_length(shr, &locals.t4);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np0) > _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np0)) goto L7;
  goto L51;

L7:
  ;
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t4 = _sh_ljs_get_env(shr, locals.t0, 1);
  locals.t4 = _sh_ljs_load_from_env(locals.t4, 0);
  locals.t4 = _sh_new_fastarray_with_proto(shr, &locals.t4, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t4, 34);
  np6 = _sh_fastarray_length(shr, &locals.t3);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np1) < _sh_ljs_get_double(np6));
  np4 = _sh_ljs_double(1);
  np5 = _sh_ljs_undefined();
  np2 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np0)) goto L8;
  goto L51;

L8:
  ;
  // PhiInst
  np0 = _sh_ljs_load_from_env(locals.t0, 29);
  if (!(_sh_ljs_is_bool(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np3 = np2;
  if(_sh_ljs_get_bool(np0)) goto L23;
  goto L9;

L9:
  ;
  locals.t5 = _sh_fastarray_load(shr, &locals.t3, _sh_ljs_get_double(np3));
  np0 = _sh_prload(shr, locals.t5, 3);
  if(_sh_ljs_get_bool(np0)) goto L22;
  goto L10;

L10:
  ;
  np8 = _sh_prload(shr, locals.t5, 7);
  np0 = _sh_ljs_load_from_env(locals.t0, 11);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np7 = np0;
  np7 = _sh_ljs_bool(_sh_ljs_get_double(np8) != _sh_ljs_get_double(np7));
  if(_sh_ljs_get_bool(np7)) goto L11;
  goto L22;

L11:
  ;
  np8 = _sh_prload(shr, locals.t5, 7);
  np7 = _sh_ljs_load_from_env(locals.t0, 12);
  if (!(_sh_ljs_is_double(np7))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np7 = _sh_ljs_bool(_sh_ljs_get_double(np8) == _sh_ljs_get_double(np7));
  if(_sh_ljs_get_bool(np7)) goto L12;
  goto L19;

L12:
  ;
  locals.t4 = _sh_prload(shr, locals.t5, 18);
  if (!(_sh_ljs_is_object(locals.t4))) _sh_throw_empty(shr);
  np9 = _sh_fastarray_length(shr, &locals.t4);
  np7 = _sh_ljs_bool(_sh_ljs_get_double(np1) < _sh_ljs_get_double(np9));
  np8 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np7)) goto L13;
  goto L19;

L13:
  ;
  // PhiInst
  locals.t7 = _sh_fastarray_load(shr, &locals.t4, _sh_ljs_get_double(np8));
  np7 = _sh_prload(shr, locals.t7, 3);
  if(_sh_ljs_get_bool(np7)) goto L17;
  goto L14;

L14:
  ;
  np10 = _sh_prload(shr, locals.t7, 7);
  np7 = _sh_ljs_load_from_env(locals.t0, 11);
  if (!(_sh_ljs_is_double(np7))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np7 = _sh_ljs_bool(_sh_ljs_get_double(np10) != _sh_ljs_get_double(np7));
  if(_sh_ljs_get_bool(np7)) goto L16;
  goto L15;

L15:
  ;
  np7 = _sh_prload(shr, locals.t7, 4);
  if(_sh_ljs_get_bool(np7)) goto L17;
  goto L16;

L16:
  ;
  frame[3] = _sh_ljs_load_from_env(locals.t0, 62);
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_double(0);
  frame[1] = locals.t7;
  frame[9] = _sh_ljs_native_pointer(frame);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_pointer((void*)0);
  frame[5] = _sh_ljs_native_uint32(1);
  np7 = _22_ensureMemoFresh(shr);
  goto L17;
L17:
  ;
  np10 = _sh_prload(shr, locals.t5, 7);
  np7 = _sh_ljs_load_from_env(locals.t0, 13);
  if (!(_sh_ljs_is_double(np7))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np7 = _sh_ljs_bool(_sh_ljs_get_double(np10) == _sh_ljs_get_double(np7));
  if(_sh_ljs_get_bool(np7)) goto L19;
  goto L18;

L18:
  ;
  np8 = _sh_ljs_double(_sh_ljs_get_double(np8) + _sh_ljs_get_double(np4));
  np7 = _sh_ljs_bool(_sh_ljs_get_double(np8) < _sh_ljs_get_double(np9));
  if(_sh_ljs_get_bool(np7)) goto L13;
  goto L19;

L19:
  ;
  np8 = _sh_prload(shr, locals.t5, 7);
  np7 = _sh_ljs_load_from_env(locals.t0, 13);
  if (!(_sh_ljs_is_double(np7))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np7 = _sh_ljs_bool(_sh_ljs_get_double(np8) == _sh_ljs_get_double(np7));
  if(_sh_ljs_get_bool(np7)) goto L21;
  goto L20;

L20:
  ;
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_prstore_number(shr, &locals.t5, 7, &np0);
  goto L22;
L21:
  ;
  frame[3] = _sh_ljs_load_from_env(locals.t0, 61);
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_double(0);
  frame[1] = locals.t5;
  frame[9] = _sh_ljs_native_pointer(frame);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_pointer((void*)0);
  frame[5] = _sh_ljs_native_uint32(1);
  np0 = _21_evalComp(shr);
  goto L22;
L22:
  ;
  np2 = _sh_ljs_double(_sh_ljs_get_double(np3) + _sh_ljs_get_double(np4));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np2) < _sh_ljs_get_double(np6));
  if(_sh_ljs_get_bool(np0)) goto L8;
  goto L51;

L23:
  ;
  np2 = _sh_fastarray_length(shr, &locals.t3);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np2));
  if(_sh_ljs_get_bool(np0)) goto L24;
  goto L51;

L24:
  ;
  // PhiInst
  locals.t4 = _sh_fastarray_load(shr, &locals.t3, _sh_ljs_get_double(np3));
  np0 = _sh_ljs_load_from_env(locals.t0, 11);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_prstore_number(shr, &locals.t4, 7, &np0);
  np3 = _sh_ljs_double(_sh_ljs_get_double(np3) + _sh_ljs_get_double(np4));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np2));
  if(_sh_ljs_get_bool(np0)) goto L24;
  goto L51;

L25:
  ;
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = _sh_ljs_get_env(shr, locals.t0, 1);
  locals.t3 = _sh_ljs_load_from_env(locals.t3, 0);
  locals.t3 = _sh_new_fastarray_with_proto(shr, &locals.t3, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 33);
  np6 = _sh_fastarray_length(shr, &locals.t2);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np1) < _sh_ljs_get_double(np6));
  np4 = _sh_ljs_double(1);
  np5 = _sh_ljs_undefined();
  np2 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np0)) goto L26;
  goto L51;

L26:
  ;
  // PhiInst
  np0 = _sh_ljs_load_from_env(locals.t0, 29);
  if (!(_sh_ljs_is_bool(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np3 = np2;
  if(_sh_ljs_get_bool(np0)) goto L41;
  goto L27;

L27:
  ;
  locals.t4 = _sh_fastarray_load(shr, &locals.t2, _sh_ljs_get_double(np3));
  np0 = _sh_prload(shr, locals.t4, 3);
  if(_sh_ljs_get_bool(np0)) goto L40;
  goto L28;

L28:
  ;
  np8 = _sh_prload(shr, locals.t4, 7);
  np0 = _sh_ljs_load_from_env(locals.t0, 11);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np7 = np0;
  np7 = _sh_ljs_bool(_sh_ljs_get_double(np8) != _sh_ljs_get_double(np7));
  if(_sh_ljs_get_bool(np7)) goto L29;
  goto L40;

L29:
  ;
  np8 = _sh_prload(shr, locals.t4, 7);
  np7 = _sh_ljs_load_from_env(locals.t0, 12);
  if (!(_sh_ljs_is_double(np7))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np7 = _sh_ljs_bool(_sh_ljs_get_double(np8) == _sh_ljs_get_double(np7));
  if(_sh_ljs_get_bool(np7)) goto L30;
  goto L37;

L30:
  ;
  locals.t3 = _sh_prload(shr, locals.t4, 18);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_empty(shr);
  np9 = _sh_fastarray_length(shr, &locals.t3);
  np7 = _sh_ljs_bool(_sh_ljs_get_double(np1) < _sh_ljs_get_double(np9));
  np8 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np7)) goto L31;
  goto L37;

L31:
  ;
  // PhiInst
  locals.t6 = _sh_fastarray_load(shr, &locals.t3, _sh_ljs_get_double(np8));
  np7 = _sh_prload(shr, locals.t6, 3);
  if(_sh_ljs_get_bool(np7)) goto L35;
  goto L32;

L32:
  ;
  np10 = _sh_prload(shr, locals.t6, 7);
  np7 = _sh_ljs_load_from_env(locals.t0, 11);
  if (!(_sh_ljs_is_double(np7))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np7 = _sh_ljs_bool(_sh_ljs_get_double(np10) != _sh_ljs_get_double(np7));
  if(_sh_ljs_get_bool(np7)) goto L34;
  goto L33;

L33:
  ;
  np7 = _sh_prload(shr, locals.t6, 4);
  if(_sh_ljs_get_bool(np7)) goto L35;
  goto L34;

L34:
  ;
  frame[3] = _sh_ljs_load_from_env(locals.t0, 62);
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_double(0);
  frame[1] = locals.t6;
  frame[9] = _sh_ljs_native_pointer(frame);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_pointer((void*)0);
  frame[5] = _sh_ljs_native_uint32(1);
  np7 = _22_ensureMemoFresh(shr);
  goto L35;
L35:
  ;
  np10 = _sh_prload(shr, locals.t4, 7);
  np7 = _sh_ljs_load_from_env(locals.t0, 13);
  if (!(_sh_ljs_is_double(np7))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np7 = _sh_ljs_bool(_sh_ljs_get_double(np10) == _sh_ljs_get_double(np7));
  if(_sh_ljs_get_bool(np7)) goto L37;
  goto L36;

L36:
  ;
  np8 = _sh_ljs_double(_sh_ljs_get_double(np8) + _sh_ljs_get_double(np4));
  np7 = _sh_ljs_bool(_sh_ljs_get_double(np8) < _sh_ljs_get_double(np9));
  if(_sh_ljs_get_bool(np7)) goto L31;
  goto L37;

L37:
  ;
  np8 = _sh_prload(shr, locals.t4, 7);
  np7 = _sh_ljs_load_from_env(locals.t0, 13);
  if (!(_sh_ljs_is_double(np7))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np7 = _sh_ljs_bool(_sh_ljs_get_double(np8) == _sh_ljs_get_double(np7));
  if(_sh_ljs_get_bool(np7)) goto L39;
  goto L38;

L38:
  ;
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_prstore_number(shr, &locals.t4, 7, &np0);
  goto L40;
L39:
  ;
  frame[3] = _sh_ljs_load_from_env(locals.t0, 61);
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_double(0);
  frame[1] = locals.t4;
  frame[9] = _sh_ljs_native_pointer(frame);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_pointer((void*)0);
  frame[5] = _sh_ljs_native_uint32(1);
  np0 = _21_evalComp(shr);
  goto L40;
L40:
  ;
  np2 = _sh_ljs_double(_sh_ljs_get_double(np3) + _sh_ljs_get_double(np4));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np2) < _sh_ljs_get_double(np6));
  if(_sh_ljs_get_bool(np0)) goto L26;
  goto L51;

L41:
  ;
  np2 = _sh_fastarray_length(shr, &locals.t2);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np2));
  if(_sh_ljs_get_bool(np0)) goto L42;
  goto L51;

L42:
  ;
  // PhiInst
  locals.t3 = _sh_fastarray_load(shr, &locals.t2, _sh_ljs_get_double(np3));
  np0 = _sh_ljs_load_from_env(locals.t0, 11);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_prstore_number(shr, &locals.t3, 7, &np0);
  np3 = _sh_ljs_double(_sh_ljs_get_double(np3) + _sh_ljs_get_double(np4));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np2));
  if(_sh_ljs_get_bool(np0)) goto L42;
  goto L51;

L43:
  ;
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = _sh_ljs_get_env(shr, locals.t0, 1);
  locals.t2 = _sh_ljs_load_from_env(locals.t2, 0);
  locals.t2 = _sh_new_fastarray_with_proto(shr, &locals.t2, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 35);
  np6 = _sh_fastarray_length(shr, &locals.t1);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np1) < _sh_ljs_get_double(np6));
  np4 = _sh_ljs_double(1);
  np5 = _sh_ljs_undefined();
  np2 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np0)) goto L44;
  goto L51;

L44:
  ;
  // PhiInst
  np0 = _sh_ljs_load_from_env(locals.t0, 29);
  if (!(_sh_ljs_is_bool(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np3 = np2;
  if(_sh_ljs_get_bool(np0)) goto L49;
  goto L45;

L45:
  ;
  locals.t3 = _sh_fastarray_load(shr, &locals.t1, _sh_ljs_get_double(np3));
  np0 = _sh_prload(shr, locals.t3, 3);
  if(_sh_ljs_get_bool(np0)) goto L48;
  goto L46;

L46:
  ;
  np7 = _sh_prload(shr, locals.t3, 7);
  np0 = _sh_ljs_load_from_env(locals.t0, 11);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np7) != _sh_ljs_get_double(np0));
  if(_sh_ljs_get_bool(np0)) goto L47;
  goto L48;

L47:
  ;
  frame[3] = _sh_ljs_load_from_env(locals.t0, 62);
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_double(0);
  frame[1] = locals.t3;
  frame[9] = _sh_ljs_native_pointer(frame);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_pointer((void*)0);
  frame[5] = _sh_ljs_native_uint32(1);
  np0 = _22_ensureMemoFresh(shr);
  goto L48;
L48:
  ;
  np2 = _sh_ljs_double(_sh_ljs_get_double(np3) + _sh_ljs_get_double(np4));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np2) < _sh_ljs_get_double(np6));
  if(_sh_ljs_get_bool(np0)) goto L44;
  goto L51;

L49:
  ;
  np2 = _sh_fastarray_length(shr, &locals.t1);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np2));
  if(_sh_ljs_get_bool(np0)) goto L50;
  goto L51;

L50:
  ;
  // PhiInst
  locals.t2 = _sh_fastarray_load(shr, &locals.t1, _sh_ljs_get_double(np3));
  np0 = _sh_ljs_load_from_env(locals.t0, 11);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_prstore_number(shr, &locals.t2, 7, &np0);
  np3 = _sh_ljs_double(_sh_ljs_get_double(np3) + _sh_ljs_get_double(np4));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np2));
  if(_sh_ljs_get_bool(np0)) goto L50;
  goto L51;

L51:
  ;
  locals.t1 = _sh_ljs_load_from_env(locals.t0, 35);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = _sh_fastarray_length(shr, &locals.t1);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np0) > _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np0)) goto L3;
  goto L52;

L52:
  ;
  locals.t1 = _sh_ljs_load_from_env(locals.t0, 33);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = _sh_fastarray_length(shr, &locals.t1);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np0) > _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np0)) goto L3;
  goto L53;

L53:
  ;
  locals.t1 = _sh_ljs_load_from_env(locals.t0, 34);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = _sh_fastarray_length(shr, &locals.t1);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np0) > _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np0)) goto L3;
  goto L54;

L54:
  ;
  np0 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:1740:1
static SHLegacyValue _24_finishTopLevelFlush(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 9);
  locals.head.count =5;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();

  SHJmpBuf jmpBuf;
  volatile uint32_t tryState = 0;
  if (__builtin_expect(_sh_try(shr, &jmpBuf), 0) != 0) goto L_catch;

L0:
  ;
  locals.t2 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_load_from_env(locals.t2, 23);
  if (!(_sh_ljs_is_double(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t4 = _sh_ljs_double(0);
  locals.t0 = _sh_ljs_bool(_sh_ljs_get_double(locals.t0) > _sh_ljs_get_double(locals.t4));
  if(_sh_ljs_get_bool(locals.t0)) goto L8;
  goto L1;

L1:
  ;
  locals.t0 = _sh_ljs_load_from_env(locals.t2, 24);
  if (!(_sh_ljs_is_bool(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  if(_sh_ljs_get_bool(locals.t0)) goto L8;
  goto L2;

L2:
  ;
  locals.t0 = _sh_ljs_bool(true);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t0, 24);
  locals.t1 = _sh_ljs_bool(false);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t1, 29);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t4, 28);
  tryState = 1;
  goto L3;

L3:
  ;
  frame[2] = _sh_ljs_load_from_env(locals.t2, 63);
  locals.t0 = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_double(0);
  frame[8] = _sh_ljs_native_pointer(frame);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_pointer((void*)0);
  frame[5] = _sh_ljs_native_pointer((void*)0);
  frame[4] = _sh_ljs_native_uint32(0);
  locals.t3 = _23_flushQueues(shr);
  tryState = 0;
  goto L4;

L4:
  ;
  _sh_ljs_store_to_env(shr, locals.t2,locals.t1, 24);
  locals.t3 = _sh_ljs_load_from_env(locals.t2, 32);
  if (!(_sh_ljs_is_bool(locals.t3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  if(_sh_ljs_get_bool(locals.t3)) goto L6;
  goto L5;

L5:
  ;
  _sh_end_try(shr, &jmpBuf);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;

L6:
  ;
  locals.t0 = _sh_ljs_load_from_env(locals.t2, 31);
  locals.t3 = _sh_ljs_null();
  _sh_ljs_store_to_env(shr, locals.t2,locals.t3, 31);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t1, 32);
  _sh_throw(shr, locals.t0);

L7:
  ;
  tryState = 0;
  locals.t0 = _sh_get_clear_thrown_value(shr);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t1, 24);
  _sh_throw(shr, locals.t0);

L8:
  ;
  locals.t0 = _sh_ljs_undefined();
  _sh_end_try(shr, &jmpBuf);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;

L_catch:
  if (tryState == 0) {
    _sh_end_try(shr, &jmpBuf);
    _sh_throw_current(shr);
  }
  _sh_catch_no_pop(shr, (SHLocals*)&locals, frame, 9);

  switch (tryState) {
    default:
      abort();
    case 1:
      goto L7;
  }
}
// hermes_reactive_typed.typed.js:1760:1
static SHLegacyValue _25_signal(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 11);
  locals.head.count =5;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_param(frame, 2);
  np2 = _sh_ljs_null();
  np0 = _sh_ljs_undefined();
  np1 = _sh_ljs_bool(locals.t1.raw == np0.raw);
  locals.t0 = _sh_ljs_null();
  if(_sh_ljs_get_bool(np1)) goto L5;
  goto L1;

L1:
  ;
  np1 = _sh_ljs_bool(locals.t1.raw == np2.raw);
  locals.t0 = _sh_ljs_null();
  if(_sh_ljs_get_bool(np1)) goto L5;
  goto L2;

L2:
  ;
  locals.t1 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t1,get_symbols(shUnit)[0] /*equals*/, get_read_prop_cache(shUnit) + 15);
  np3 = _sh_ljs_bool(false);
  np1 = _sh_ljs_bool(locals.t1.raw == np3.raw);
  locals.t0 = _sh_ljs_bool(false);
  if(_sh_ljs_get_bool(np1)) goto L5;
  goto L3;

L3:
  ;
  np1 = _sh_ljs_bool(_sh_ljs_typeof_is(locals.t1, 128));
  locals.t0 = _sh_ljs_null();
  if(_sh_ljs_get_bool(np1)) goto L4;
  goto L5;

L4:
  ;
  locals.t0 = locals.t1;
  goto L5;
L5:
  ;
  // PhiInst
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t2 = _sh_ljs_create_environment(shr, &locals.t1, 2);
  locals.t4 = _sh_ljs_param(frame, 1);
  np2 = _sh_ljs_load_from_env(locals.t1, 19);
  if (!(_sh_ljs_is_double(np2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = np2;
  if (!(_sh_ljs_is_double(np2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np3 = _sh_ljs_double(1);
  np2 = _sh_ljs_double(_sh_ljs_get_double(np2) + _sh_ljs_get_double(np3));
  _sh_ljs_store_to_env(shr, locals.t1,np2, 19);
  np2 = _sh_ljs_load_from_env(locals.t1, 20);
  if (!(_sh_ljs_is_double(np2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np2 = _sh_ljs_double(_sh_ljs_get_double(np2) + _sh_ljs_get_double(np3));
  _sh_ljs_store_to_env(shr, locals.t1,np2, 20);
  locals.t3 = _sh_ljs_load_from_env(locals.t1, 16);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = _sh_ljs_load_from_env(locals.t1, 69);
  locals.t3 = _sh_new_typed_object_with_buffer(shr, shUnit, &locals.t3, 3, 29);
  _sh_prstore_number(shr, &locals.t3, 0, &np1);
  _sh_prstore(shr, &locals.t3, 1, &locals.t4);
  _sh_prstore(shr, &locals.t3, 2, &locals.t0);
  locals.t0 = _sh_ljs_get_env(shr, locals.t1, 1);
  locals.t4 = _sh_ljs_load_from_env(locals.t0, 0);
  locals.t4 = _sh_new_fastarray_with_proto(shr, &locals.t4, 0);
  _sh_prstore_object(shr, &locals.t3, 3, &locals.t4);
  locals.t4 = _sh_ljs_load_from_env(locals.t0, 1);
  locals.t4 = _sh_new_fastarray_with_proto(shr, &locals.t4, 0);
  _sh_prstore_object(shr, &locals.t3, 4, &locals.t4);
  locals.t0 = _sh_ljs_load_from_env(locals.t0, 2);
  locals.t0 = _sh_new_fastarray_with_proto(shr, &locals.t0, 0);
  _sh_prstore_object(shr, &locals.t3, 5, &locals.t0);
  np1 = _sh_ljs_double(0);
  _sh_prstore_number(shr, &locals.t3, 6, &np1);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t3, 0);
  locals.t0 = _sh_ljs_create_closure(shr, &locals.t2, _75_read, &s_function_info_table[75], shUnit);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t0, 1);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t2, _76__13_, &s_function_info_table[76], shUnit);
  _sh_ljs_put_by_id_strict_rjs(shr, shUnit, &locals.t0, get_symbols(shUnit)[3] /*set*/, &locals.t4, get_write_prop_cache(shUnit) + 12);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t2, _77__14_, &s_function_info_table[77], shUnit);
  _sh_ljs_put_by_id_strict_rjs(shr, shUnit, &locals.t0, get_symbols(shUnit)[110] /*update*/, &locals.t4, get_write_prop_cache(shUnit) + 13);
  locals.t2 = _sh_ljs_create_closure(shr, &locals.t2, _78__15_, &s_function_info_table[78], shUnit);
  _sh_ljs_put_by_id_strict_rjs(shr, shUnit, &locals.t0, get_symbols(shUnit)[111] /*peek*/, &locals.t2, get_write_prop_cache(shUnit) + 14);
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 48);
  frame[4] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[3] /*set*/, get_read_prop_cache(shUnit) + 16);
  frame[5] = _sh_ljs_undefined();
  frame[3] = locals.t2;
  frame[2] = locals.t0;
  frame[1] = locals.t3;
  locals.t1 = _sh_ljs_call(shr, frame, 2);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:1788:1
static SHLegacyValue _26_createSignal(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 11);
  locals.head.count =5;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_create_environment(shr, NULL, 1);
  frame[4] = _sh_ljs_load_from_env(locals.t1, 65);
  np0 = _sh_ljs_undefined();
  frame[1] = _sh_ljs_param(frame, 2);
  frame[2] = _sh_ljs_param(frame, 1);
  frame[5] = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  frame[10] = _sh_ljs_native_pointer(frame);
  frame[9] = _sh_ljs_native_pointer((void*)0);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_uint32(2);
  locals.t3 = _25_signal(shr);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 0);
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 18);
  frame[4] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 17);
  frame[1] = _sh_ljs_create_closure(shr, &locals.t0, _79_set, &s_function_info_table[79], shUnit);
  frame[5] = _sh_ljs_undefined();
  frame[3] = locals.t2;
  frame[2] = locals.t3;
  locals.t0 = _sh_ljs_call(shr, frame, 2);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:1797:1
static SHLegacyValue _27_createMemo(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
    SHLegacyValue t6;
    SHLegacyValue t7;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 15);
  locals.head.count =8;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  locals.t6 = _sh_ljs_undefined();
  locals.t7 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_param(frame, 3);
  np1 = _sh_ljs_null();
  np0 = _sh_ljs_undefined();
  np2 = _sh_ljs_bool(locals.t0.raw == np0.raw);
  locals.t7 = _sh_ljs_null();
  if(_sh_ljs_get_bool(np2)) goto L5;
  goto L1;

L1:
  ;
  np2 = _sh_ljs_bool(locals.t0.raw == np1.raw);
  locals.t7 = _sh_ljs_null();
  if(_sh_ljs_get_bool(np2)) goto L5;
  goto L2;

L2:
  ;
  locals.t0 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[0] /*equals*/, get_read_prop_cache(shUnit) + 18);
  np3 = _sh_ljs_bool(false);
  np2 = _sh_ljs_bool(locals.t0.raw == np3.raw);
  locals.t7 = _sh_ljs_bool(false);
  if(_sh_ljs_get_bool(np2)) goto L5;
  goto L3;

L3:
  ;
  np2 = _sh_ljs_bool(_sh_ljs_typeof_is(locals.t0, 128));
  locals.t7 = _sh_ljs_null();
  if(_sh_ljs_get_bool(np2)) goto L4;
  goto L5;

L4:
  ;
  locals.t7 = locals.t0;
  goto L5;
L5:
  ;
  // PhiInst
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t2 = _sh_ljs_create_environment(shr, &locals.t1, 1);
  frame[4] = _sh_ljs_param(frame, 1);
  frame[3] = _sh_ljs_param(frame, 2);
  np2 = _sh_ljs_load_from_env(locals.t1, 19);
  if (!(_sh_ljs_is_double(np2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[6] = np2;
  if (!(_sh_ljs_is_double(np2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np4 = _sh_ljs_double(1);
  np2 = _sh_ljs_double(_sh_ljs_get_double(np2) + _sh_ljs_get_double(np4));
  _sh_ljs_store_to_env(shr, locals.t1,np2, 19);
  np2 = _sh_ljs_load_from_env(locals.t1, 20);
  if (!(_sh_ljs_is_double(np2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np2 = _sh_ljs_double(_sh_ljs_get_double(np2) + _sh_ljs_get_double(np4));
  _sh_ljs_store_to_env(shr, locals.t1,np2, 20);
  locals.t0 = _sh_ljs_load_from_env(locals.t1, 17);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t4 = locals.t0;
  locals.t0 = _sh_ljs_load_from_env(locals.t1, 70);
  locals.t3 = _sh_new_typed_object_with_buffer(shr, shUnit, &locals.t0, 4, 1);
  np2 = _sh_ljs_load_from_env(locals.t1, 7);
  if (!(_sh_ljs_is_double(np2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[5] = np2;
  locals.t0 = _sh_ljs_load_from_env(locals.t1, 22);
  if (_sh_ljs_is_undefined(locals.t0)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[1] = locals.t0;
  frame[9] = locals.t4;
  frame[8] = locals.t4;
  frame[7] = locals.t3;
  frame[2] = locals.t7;
  np2 = _sh_ljs_call(shr, frame, 6);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t3, 0);
  locals.t0 = _sh_ljs_load_from_env(locals.t1, 22);
  if (_sh_ljs_is_undefined(locals.t0)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t4 = locals.t0;
  np1 = _sh_ljs_bool(locals.t4.raw != np1.raw);
  if(_sh_ljs_get_bool(np1)) goto L6;
  goto L8;

L6:
  ;
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t4 = locals.t0;
  np1 = _sh_prload(shr, locals.t4, 3);
  if(_sh_ljs_get_bool(np1)) goto L8;
  goto L7;

L7:
  ;
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t0 = _sh_prload(shr, locals.t0, 13);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_empty(shr);
  _sh_fastarray_push(shr, &locals.t3, &locals.t0);
  goto L8;
L8:
  ;
  frame[8] = _sh_ljs_load_from_env(locals.t1, 61);
  frame[9] = _sh_ljs_undefined();
  frame[7] = _sh_ljs_double(0);
  frame[6] = locals.t3;
  frame[14] = _sh_ljs_native_pointer(frame);
  frame[13] = _sh_ljs_native_pointer((void*)0);
  frame[12] = _sh_ljs_native_pointer((void*)0);
  frame[11] = _sh_ljs_native_pointer((void*)0);
  frame[10] = _sh_ljs_native_uint32(1);
  np2 = _21_evalComp(shr);
  frame[8] = _sh_ljs_load_from_env(locals.t1, 64);
  frame[9] = _sh_ljs_undefined();
  frame[7] = _sh_ljs_double(0);
  frame[14] = _sh_ljs_native_pointer(frame);
  frame[13] = _sh_ljs_native_pointer((void*)0);
  frame[12] = _sh_ljs_native_pointer((void*)0);
  frame[11] = _sh_ljs_native_pointer((void*)0);
  frame[10] = _sh_ljs_native_uint32(0);
  np1 = _24_finishTopLevelFlush(shr);
  locals.t0 = _sh_ljs_create_closure(shr, &locals.t2, _80_read_1_, &s_function_info_table[80], shUnit);
  locals.t2 = _sh_ljs_create_closure(shr, &locals.t2, _81__16_, &s_function_info_table[81], shUnit);
  _sh_ljs_put_by_id_strict_rjs(shr, shUnit, &locals.t0, get_symbols(shUnit)[111] /*peek*/, &locals.t2, get_write_prop_cache(shUnit) + 15);
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 49);
  frame[8] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[3] /*set*/, get_read_prop_cache(shUnit) + 19);
  frame[9] = _sh_ljs_undefined();
  frame[7] = locals.t2;
  frame[6] = locals.t0;
  frame[5] = locals.t3;
  locals.t1 = _sh_ljs_call(shr, frame, 2);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:1818:1
static SHLegacyValue _28_createLazyMemo(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
    SHLegacyValue t6;
    SHLegacyValue t7;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 15);
  locals.head.count =8;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  locals.t6 = _sh_ljs_undefined();
  locals.t7 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_param(frame, 3);
  np1 = _sh_ljs_null();
  np0 = _sh_ljs_undefined();
  np2 = _sh_ljs_bool(locals.t0.raw == np0.raw);
  locals.t7 = _sh_ljs_null();
  if(_sh_ljs_get_bool(np2)) goto L5;
  goto L1;

L1:
  ;
  np2 = _sh_ljs_bool(locals.t0.raw == np1.raw);
  locals.t7 = _sh_ljs_null();
  if(_sh_ljs_get_bool(np2)) goto L5;
  goto L2;

L2:
  ;
  locals.t0 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[0] /*equals*/, get_read_prop_cache(shUnit) + 20);
  np3 = _sh_ljs_bool(false);
  np2 = _sh_ljs_bool(locals.t0.raw == np3.raw);
  locals.t7 = _sh_ljs_bool(false);
  if(_sh_ljs_get_bool(np2)) goto L5;
  goto L3;

L3:
  ;
  np2 = _sh_ljs_bool(_sh_ljs_typeof_is(locals.t0, 128));
  locals.t7 = _sh_ljs_null();
  if(_sh_ljs_get_bool(np2)) goto L4;
  goto L5;

L4:
  ;
  locals.t7 = locals.t0;
  goto L5;
L5:
  ;
  // PhiInst
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t2 = _sh_ljs_create_environment(shr, &locals.t1, 1);
  frame[4] = _sh_ljs_param(frame, 1);
  frame[3] = _sh_ljs_param(frame, 2);
  np2 = _sh_ljs_load_from_env(locals.t1, 19);
  if (!(_sh_ljs_is_double(np2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[6] = np2;
  if (!(_sh_ljs_is_double(np2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np4 = _sh_ljs_double(1);
  np2 = _sh_ljs_double(_sh_ljs_get_double(np2) + _sh_ljs_get_double(np4));
  _sh_ljs_store_to_env(shr, locals.t1,np2, 19);
  np2 = _sh_ljs_load_from_env(locals.t1, 20);
  if (!(_sh_ljs_is_double(np2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np2 = _sh_ljs_double(_sh_ljs_get_double(np2) + _sh_ljs_get_double(np4));
  _sh_ljs_store_to_env(shr, locals.t1,np2, 20);
  locals.t0 = _sh_ljs_load_from_env(locals.t1, 17);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t4 = locals.t0;
  locals.t0 = _sh_ljs_load_from_env(locals.t1, 70);
  locals.t3 = _sh_new_typed_object_with_buffer(shr, shUnit, &locals.t0, 4, 1);
  np2 = _sh_ljs_load_from_env(locals.t1, 8);
  if (!(_sh_ljs_is_double(np2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[5] = np2;
  locals.t0 = _sh_ljs_load_from_env(locals.t1, 22);
  if (_sh_ljs_is_undefined(locals.t0)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[1] = locals.t0;
  frame[9] = locals.t4;
  frame[8] = locals.t4;
  frame[7] = locals.t3;
  frame[2] = locals.t7;
  np2 = _sh_ljs_call(shr, frame, 6);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t3, 0);
  locals.t0 = _sh_ljs_load_from_env(locals.t1, 22);
  if (_sh_ljs_is_undefined(locals.t0)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t4 = locals.t0;
  np1 = _sh_ljs_bool(locals.t4.raw != np1.raw);
  if(_sh_ljs_get_bool(np1)) goto L6;
  goto L8;

L6:
  ;
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t4 = locals.t0;
  np1 = _sh_prload(shr, locals.t4, 3);
  if(_sh_ljs_get_bool(np1)) goto L8;
  goto L7;

L7:
  ;
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t0 = _sh_prload(shr, locals.t0, 13);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_empty(shr);
  _sh_fastarray_push(shr, &locals.t3, &locals.t0);
  goto L8;
L8:
  ;
  locals.t0 = _sh_ljs_create_closure(shr, &locals.t2, _82_read_2_, &s_function_info_table[82], shUnit);
  locals.t2 = _sh_ljs_create_closure(shr, &locals.t2, _83__17_, &s_function_info_table[83], shUnit);
  _sh_ljs_put_by_id_strict_rjs(shr, shUnit, &locals.t0, get_symbols(shUnit)[111] /*peek*/, &locals.t2, get_write_prop_cache(shUnit) + 16);
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 49);
  frame[8] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[3] /*set*/, get_read_prop_cache(shUnit) + 21);
  frame[9] = _sh_ljs_undefined();
  frame[7] = locals.t2;
  frame[6] = locals.t0;
  frame[5] = locals.t3;
  locals.t1 = _sh_ljs_call(shr, frame, 2);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:1837:1
static SHLegacyValue _29_select(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
    SHLegacyValue t6;
    SHLegacyValue t7;
    SHLegacyValue t8;
    SHLegacyValue t9;
    SHLegacyValue t10;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 11);
  locals.head.count =11;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  locals.t6 = _sh_ljs_undefined();
  locals.t7 = _sh_ljs_undefined();
  locals.t8 = _sh_ljs_undefined();
  locals.t9 = _sh_ljs_undefined();
  locals.t10 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();

L0:
  ;
  locals.t4 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t2 = _sh_ljs_create_environment(shr, NULL, 7);
  locals.t5 = _sh_ljs_param(frame, 1);
  locals.t6 = _sh_ljs_param(frame, 2);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t6, 0);
  locals.t1 = _sh_ljs_param(frame, 3);
  locals.t3 = _sh_ljs_load_from_env(locals.t4, 48);
  frame[4] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[1] /*get*/, get_read_prop_cache(shUnit) + 22);
  np2 = _sh_ljs_undefined();
  frame[5] = _sh_ljs_undefined();
  frame[3] = locals.t3;
  frame[2] = locals.t5;
  locals.t0 = _sh_ljs_call(shr, frame, 1);
  np0 = _sh_ljs_bool(locals.t0.raw != np2.raw);
  if(_sh_ljs_get_bool(np0)) goto L15;
  goto L1;

L1:
  ;
  locals.t7 = _sh_ljs_load_from_env(locals.t4, 49);
  frame[4] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t7,get_symbols(shUnit)[1] /*get*/, get_read_prop_cache(shUnit) + 23);
  frame[5] = _sh_ljs_undefined();
  frame[3] = locals.t7;
  frame[2] = locals.t5;
  locals.t3 = _sh_ljs_call(shr, frame, 1);
  np0 = _sh_ljs_bool(locals.t3.raw != np2.raw);
  if(_sh_ljs_get_bool(np0)) goto L3;
  goto L2;

L2:
  ;
  frame[5] = _sh_ljs_undefined();
  frame[4] = locals.t5;
  frame[3] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_call(shr, frame, 0);
  frame[5] = _sh_ljs_undefined();
  frame[4] = locals.t6;
  frame[3] = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_call(shr, frame, 1);
  _sh_leave(shr, &locals.head, frame);
  return locals.t5;

L3:
  ;
  _sh_ljs_store_to_env(shr, locals.t2,np2, 4);
  _sh_ljs_store_to_env(shr, locals.t2,np2, 5);
  _sh_ljs_store_to_env(shr, locals.t2,np2, 6);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t8 = locals.t3;
  _sh_ljs_store_to_env(shr, locals.t2,locals.t8, 4);
  np0 = _sh_ljs_null();
  np1 = _sh_ljs_bool(locals.t1.raw == np2.raw);
  locals.t3 = _sh_ljs_null();
  if(_sh_ljs_get_bool(np1)) goto L8;
  goto L4;

L4:
  ;
  np1 = _sh_ljs_bool(locals.t1.raw == np0.raw);
  locals.t3 = _sh_ljs_null();
  if(_sh_ljs_get_bool(np1)) goto L8;
  goto L5;

L5:
  ;
  locals.t5 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t1,get_symbols(shUnit)[0] /*equals*/, get_read_prop_cache(shUnit) + 24);
  np3 = _sh_ljs_bool(false);
  np1 = _sh_ljs_bool(locals.t5.raw == np3.raw);
  locals.t3 = _sh_ljs_bool(false);
  if(_sh_ljs_get_bool(np1)) goto L8;
  goto L6;

L6:
  ;
  np1 = _sh_ljs_bool(_sh_ljs_typeof_is(locals.t5, 128));
  locals.t3 = _sh_ljs_null();
  if(_sh_ljs_get_bool(np1)) goto L7;
  goto L8;

L7:
  ;
  locals.t3 = locals.t5;
  goto L8;
L8:
  ;
  // PhiInst
  _sh_ljs_store_to_env(shr, locals.t2,locals.t3, 5);
  frame[4] = _sh_ljs_load_from_env(locals.t4, 62);
  frame[5] = _sh_ljs_undefined();
  frame[3] = _sh_ljs_double(0);
  frame[2] = locals.t8;
  frame[10] = _sh_ljs_native_pointer(frame);
  frame[9] = _sh_ljs_native_pointer((void*)0);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_uint32(1);
  np3 = _22_ensureMemoFresh(shr);
  locals.t5 = _sh_ljs_load_from_env(locals.t4, 21);
  if (_sh_ljs_is_undefined(locals.t5)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t7 = locals.t5;
  _sh_ljs_store_to_env(shr, locals.t4,np0, 21);
  frame[2] = _sh_prload(shr, locals.t8, 8);
  frame[5] = _sh_ljs_undefined();
  frame[4] = locals.t6;
  frame[3] = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_call(shr, frame, 1);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t3, 6);
  _sh_ljs_store_to_env(shr, locals.t4,locals.t7, 21);
  np0 = _sh_ljs_bool(locals.t7.raw != np0.raw);
  if(_sh_ljs_get_bool(np0)) goto L9;
  goto L14;

L9:
  ;
  if (!(_sh_ljs_is_object(locals.t5))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t7 = locals.t5;
  np0 = _sh_prload(shr, locals.t7, 3);
  if(_sh_ljs_get_bool(np0)) goto L14;
  goto L10;

L10:
  ;
  np0 = _sh_prload(shr, locals.t8, 3);
  if(_sh_ljs_get_bool(np0)) goto L14;
  goto L11;

L11:
  ;
  if (!(_sh_ljs_is_object(locals.t5))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t7 = locals.t5;
  np3 = _sh_prload(shr, locals.t7, 20);
  if (!(_sh_ljs_is_object(locals.t5))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t7 = locals.t5;
  locals.t7 = _sh_prload(shr, locals.t7, 18);
  if (!(_sh_ljs_is_object(locals.t7))) _sh_throw_empty(shr);
  np0 = _sh_fastarray_length(shr, &locals.t7);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np0));
  if(_sh_ljs_get_bool(np0)) goto L12;
  goto L13;

L12:
  ;
  frame[4] = _sh_ljs_load_from_env(locals.t4, 54);
  if (!(_sh_ljs_is_object(locals.t5))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[2] = locals.t5;
  if (!(_sh_ljs_is_object(locals.t5))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t10 = locals.t5;
  frame[1] = _sh_prload(shr, locals.t10, 20);
  frame[5] = _sh_ljs_undefined();
  frame[3] = _sh_ljs_double(0);
  frame[10] = _sh_ljs_native_pointer(frame);
  frame[9] = _sh_ljs_native_pointer((void*)0);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_uint32(2);
  np0 = _14_truncateMemoDeps(shr);
  goto L13;
L13:
  ;
  locals.t7 = _sh_ljs_create_closure(shr, &locals.t2, _85_differs_1_, &s_function_info_table[85], shUnit);
  if (!(_sh_ljs_is_object(locals.t5))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t9 = locals.t5;
  locals.t9 = _sh_prload(shr, locals.t9, 18);
  if (!(_sh_ljs_is_object(locals.t9))) _sh_throw_empty(shr);
  np1 = _sh_fastarray_length(shr, &locals.t9);
  locals.t9 = _sh_prload(shr, locals.t8, 23);
  if (!(_sh_ljs_is_object(locals.t9))) _sh_throw_empty(shr);
  np3 = _sh_fastarray_length(shr, &locals.t9);
  locals.t9 = _sh_ljs_load_from_env(locals.t4, 15);
  if (!(_sh_ljs_is_object(locals.t9))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t9 = _sh_ljs_load_from_env(locals.t4, 68);
  locals.t9 = _sh_new_typed_object_with_buffer(shr, shUnit, &locals.t9, 5, 28);
  if (!(_sh_ljs_is_object(locals.t5))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t10 = locals.t5;
  _sh_prstore_object(shr, &locals.t9, 0, &locals.t10);
  _sh_prstore_object(shr, &locals.t9, 1, &locals.t7);
  _sh_prstore_number(shr, &locals.t9, 2, &np1);
  locals.t7 = _sh_prload(shr, locals.t8, 23);
  if (!(_sh_ljs_is_object(locals.t7))) _sh_throw_empty(shr);
  _sh_fastarray_push(shr, &locals.t9, &locals.t7);
  if (!(_sh_ljs_is_object(locals.t5))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t7 = locals.t5;
  locals.t7 = _sh_prload(shr, locals.t7, 18);
  if (!(_sh_ljs_is_object(locals.t7))) _sh_throw_empty(shr);
  _sh_fastarray_push(shr, &locals.t8, &locals.t7);
  if (!(_sh_ljs_is_object(locals.t5))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t7 = locals.t5;
  locals.t7 = _sh_prload(shr, locals.t7, 19);
  if (!(_sh_ljs_is_object(locals.t7))) _sh_throw_empty(shr);
  np0 = _sh_ljs_double(2);
  np0 = _sh_ljs_double(_sh_ljs_get_double(np3) + _sh_ljs_get_double(np0));
  np0 = _sh_ljs_double(-_sh_ljs_get_double(np0));
  _sh_fastarray_push(shr, &np0, &locals.t7);
  if (!(_sh_ljs_is_object(locals.t5))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = _sh_ljs_double(1);
  np0 = _sh_ljs_double(_sh_ljs_get_double(np1) + _sh_ljs_get_double(np0));
  _sh_prstore_number(shr, &locals.t5, 20, &np0);
  goto L14;
L14:
  ;
  _sh_leave(shr, &locals.head, frame);
  return locals.t3;

L15:
  ;
  _sh_ljs_store_to_env(shr, locals.t2,np2, 1);
  _sh_ljs_store_to_env(shr, locals.t2,np2, 2);
  _sh_ljs_store_to_env(shr, locals.t2,np2, 3);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t0;
  _sh_ljs_store_to_env(shr, locals.t2,locals.t3, 1);
  np0 = _sh_ljs_null();
  np1 = _sh_ljs_bool(locals.t1.raw == np2.raw);
  locals.t0 = _sh_ljs_null();
  if(_sh_ljs_get_bool(np1)) goto L20;
  goto L16;

L16:
  ;
  np1 = _sh_ljs_bool(locals.t1.raw == np0.raw);
  locals.t0 = _sh_ljs_null();
  if(_sh_ljs_get_bool(np1)) goto L20;
  goto L17;

L17:
  ;
  locals.t1 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t1,get_symbols(shUnit)[0] /*equals*/, get_read_prop_cache(shUnit) + 25);
  np3 = _sh_ljs_bool(false);
  np1 = _sh_ljs_bool(locals.t1.raw == np3.raw);
  locals.t0 = _sh_ljs_bool(false);
  if(_sh_ljs_get_bool(np1)) goto L20;
  goto L18;

L18:
  ;
  np1 = _sh_ljs_bool(_sh_ljs_typeof_is(locals.t1, 128));
  locals.t0 = _sh_ljs_null();
  if(_sh_ljs_get_bool(np1)) goto L19;
  goto L20;

L19:
  ;
  locals.t0 = locals.t1;
  goto L20;
L20:
  ;
  // PhiInst
  _sh_ljs_store_to_env(shr, locals.t2,locals.t0, 2);
  locals.t1 = _sh_ljs_load_from_env(locals.t4, 21);
  if (_sh_ljs_is_undefined(locals.t1)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t5 = locals.t1;
  _sh_ljs_store_to_env(shr, locals.t4,np0, 21);
  frame[2] = _sh_prload(shr, locals.t3, 1);
  frame[5] = _sh_ljs_undefined();
  frame[4] = locals.t6;
  frame[3] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 1);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t0, 3);
  _sh_ljs_store_to_env(shr, locals.t4,locals.t5, 21);
  np0 = _sh_ljs_bool(locals.t5.raw != np0.raw);
  if(_sh_ljs_get_bool(np0)) goto L21;
  goto L25;

L21:
  ;
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t5 = locals.t1;
  np0 = _sh_prload(shr, locals.t5, 3);
  if(_sh_ljs_get_bool(np0)) goto L25;
  goto L22;

L22:
  ;
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t5 = locals.t1;
  np1 = _sh_prload(shr, locals.t5, 17);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t5 = locals.t1;
  locals.t5 = _sh_prload(shr, locals.t5, 15);
  if (!(_sh_ljs_is_object(locals.t5))) _sh_throw_empty(shr);
  np0 = _sh_fastarray_length(shr, &locals.t5);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np1) < _sh_ljs_get_double(np0));
  if(_sh_ljs_get_bool(np0)) goto L23;
  goto L24;

L23:
  ;
  frame[4] = _sh_ljs_load_from_env(locals.t4, 53);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[2] = locals.t1;
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t7 = locals.t1;
  frame[1] = _sh_prload(shr, locals.t7, 17);
  frame[3] = _sh_ljs_double(0);
  frame[5] = _sh_ljs_undefined();
  frame[10] = _sh_ljs_native_pointer(frame);
  frame[9] = _sh_ljs_native_pointer((void*)0);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_uint32(2);
  np0 = _13_truncateSigDeps(shr);
  goto L24;
L24:
  ;
  locals.t2 = _sh_ljs_create_closure(shr, &locals.t2, _84_differs, &s_function_info_table[84], shUnit);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t5 = locals.t1;
  locals.t5 = _sh_prload(shr, locals.t5, 15);
  if (!(_sh_ljs_is_object(locals.t5))) _sh_throw_empty(shr);
  np1 = _sh_fastarray_length(shr, &locals.t5);
  locals.t5 = _sh_prload(shr, locals.t3, 5);
  if (!(_sh_ljs_is_object(locals.t5))) _sh_throw_empty(shr);
  np2 = _sh_fastarray_length(shr, &locals.t5);
  locals.t5 = _sh_ljs_load_from_env(locals.t4, 15);
  if (!(_sh_ljs_is_object(locals.t5))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t4 = _sh_ljs_load_from_env(locals.t4, 68);
  locals.t4 = _sh_new_typed_object_with_buffer(shr, shUnit, &locals.t4, 5, 28);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t5 = locals.t1;
  _sh_prstore_object(shr, &locals.t4, 0, &locals.t5);
  _sh_prstore_object(shr, &locals.t4, 1, &locals.t2);
  _sh_prstore_number(shr, &locals.t4, 2, &np1);
  locals.t2 = _sh_prload(shr, locals.t3, 5);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  _sh_fastarray_push(shr, &locals.t4, &locals.t2);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  locals.t2 = _sh_prload(shr, locals.t2, 15);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  _sh_fastarray_push(shr, &locals.t3, &locals.t2);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  locals.t2 = _sh_prload(shr, locals.t2, 16);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  np0 = _sh_ljs_double(2);
  np0 = _sh_ljs_double(_sh_ljs_get_double(np2) + _sh_ljs_get_double(np0));
  np0 = _sh_ljs_double(-_sh_ljs_get_double(np0));
  _sh_fastarray_push(shr, &np0, &locals.t2);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = _sh_ljs_double(1);
  np0 = _sh_ljs_double(_sh_ljs_get_double(np1) + _sh_ljs_get_double(np0));
  _sh_prstore_number(shr, &locals.t1, 17, &np0);
  goto L25;
L25:
  ;
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:1894:1
static SHLegacyValue _30_createRenderEffect(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 15);
  locals.head.count =6;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  np0 = _sh_ljs_load_from_env(locals.t0, 19);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[6] = np0;
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = _sh_ljs_double(1);
  np0 = _sh_ljs_double(_sh_ljs_get_double(np0) + _sh_ljs_get_double(np1));
  _sh_ljs_store_to_env(shr, locals.t0,np0, 19);
  np0 = _sh_ljs_load_from_env(locals.t0, 20);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = _sh_ljs_double(_sh_ljs_get_double(np0) + _sh_ljs_get_double(np1));
  _sh_ljs_store_to_env(shr, locals.t0,np0, 20);
  locals.t1 = _sh_ljs_load_from_env(locals.t0, 17);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t5 = locals.t1;
  locals.t1 = _sh_ljs_load_from_env(locals.t0, 70);
  locals.t2 = _sh_new_typed_object_with_buffer(shr, shUnit, &locals.t1, 4, 1);
  np0 = _sh_ljs_load_from_env(locals.t0, 9);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[5] = np0;
  locals.t1 = _sh_ljs_load_from_env(locals.t0, 22);
  if (_sh_ljs_is_undefined(locals.t1)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[1] = locals.t1;
  frame[2] = _sh_ljs_bool(false);
  frame[3] = _sh_ljs_param(frame, 2);
  frame[4] = _sh_ljs_param(frame, 1);
  frame[9] = locals.t5;
  frame[8] = locals.t5;
  frame[7] = locals.t2;
  np0 = _sh_ljs_call(shr, frame, 6);
  locals.t1 = _sh_ljs_load_from_env(locals.t0, 22);
  if (_sh_ljs_is_undefined(locals.t1)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t1;
  np0 = _sh_ljs_null();
  np0 = _sh_ljs_bool(locals.t3.raw != np0.raw);
  if(_sh_ljs_get_bool(np0)) goto L1;
  goto L3;

L1:
  ;
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t1;
  np0 = _sh_prload(shr, locals.t3, 3);
  if(_sh_ljs_get_bool(np0)) goto L3;
  goto L2;

L2:
  ;
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t1 = _sh_prload(shr, locals.t1, 13);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_empty(shr);
  _sh_fastarray_push(shr, &locals.t2, &locals.t1);
  goto L3;
L3:
  ;
  frame[8] = _sh_ljs_load_from_env(locals.t0, 61);
  np0 = _sh_ljs_undefined();
  frame[9] = _sh_ljs_undefined();
  frame[7] = _sh_ljs_double(0);
  frame[6] = locals.t2;
  frame[14] = _sh_ljs_native_pointer(frame);
  frame[13] = _sh_ljs_native_pointer((void*)0);
  frame[12] = _sh_ljs_native_pointer((void*)0);
  frame[11] = _sh_ljs_native_pointer((void*)0);
  frame[10] = _sh_ljs_native_uint32(1);
  np2 = _21_evalComp(shr);
  frame[8] = _sh_ljs_load_from_env(locals.t0, 64);
  frame[9] = _sh_ljs_undefined();
  frame[7] = _sh_ljs_double(0);
  frame[14] = _sh_ljs_native_pointer(frame);
  frame[13] = _sh_ljs_native_pointer((void*)0);
  frame[12] = _sh_ljs_native_pointer((void*)0);
  frame[11] = _sh_ljs_native_pointer((void*)0);
  frame[10] = _sh_ljs_native_uint32(0);
  np1 = _24_finishTopLevelFlush(shr);
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:1911:1
static SHLegacyValue _31_createEffect(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 15);
  locals.head.count =6;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  np0 = _sh_ljs_load_from_env(locals.t0, 19);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[6] = np0;
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = _sh_ljs_double(1);
  np0 = _sh_ljs_double(_sh_ljs_get_double(np0) + _sh_ljs_get_double(np1));
  _sh_ljs_store_to_env(shr, locals.t0,np0, 19);
  np0 = _sh_ljs_load_from_env(locals.t0, 20);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = _sh_ljs_double(_sh_ljs_get_double(np0) + _sh_ljs_get_double(np1));
  _sh_ljs_store_to_env(shr, locals.t0,np0, 20);
  locals.t1 = _sh_ljs_load_from_env(locals.t0, 17);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t5 = locals.t1;
  locals.t1 = _sh_ljs_load_from_env(locals.t0, 70);
  locals.t2 = _sh_new_typed_object_with_buffer(shr, shUnit, &locals.t1, 4, 1);
  np0 = _sh_ljs_load_from_env(locals.t0, 10);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[5] = np0;
  locals.t1 = _sh_ljs_load_from_env(locals.t0, 22);
  if (_sh_ljs_is_undefined(locals.t1)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[1] = locals.t1;
  frame[2] = _sh_ljs_bool(false);
  frame[3] = _sh_ljs_param(frame, 2);
  frame[4] = _sh_ljs_param(frame, 1);
  frame[9] = locals.t5;
  frame[8] = locals.t5;
  frame[7] = locals.t2;
  np0 = _sh_ljs_call(shr, frame, 6);
  locals.t1 = _sh_ljs_load_from_env(locals.t0, 22);
  if (_sh_ljs_is_undefined(locals.t1)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t1;
  np0 = _sh_ljs_null();
  np0 = _sh_ljs_bool(locals.t3.raw != np0.raw);
  if(_sh_ljs_get_bool(np0)) goto L1;
  goto L3;

L1:
  ;
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t1;
  np0 = _sh_prload(shr, locals.t3, 3);
  if(_sh_ljs_get_bool(np0)) goto L3;
  goto L2;

L2:
  ;
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t1 = _sh_prload(shr, locals.t1, 13);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_empty(shr);
  _sh_fastarray_push(shr, &locals.t2, &locals.t1);
  goto L3;
L3:
  ;
  locals.t1 = _sh_ljs_load_from_env(locals.t0, 34);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_fastarray_push(shr, &locals.t2, &locals.t1);
  frame[8] = _sh_ljs_load_from_env(locals.t0, 64);
  frame[7] = _sh_ljs_double(0);
  np0 = _sh_ljs_undefined();
  frame[9] = _sh_ljs_undefined();
  frame[14] = _sh_ljs_native_pointer(frame);
  frame[13] = _sh_ljs_native_pointer((void*)0);
  frame[12] = _sh_ljs_native_pointer((void*)0);
  frame[11] = _sh_ljs_native_pointer((void*)0);
  frame[10] = _sh_ljs_native_uint32(0);
  np1 = _24_finishTopLevelFlush(shr);
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:1928:1
static SHLegacyValue _32_createRoot(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
    SHLegacyValue t6;
    SHLegacyValue t7;
    SHLegacyValue t8;
    SHLegacyValue t9;
    SHLegacyValue t10;
    SHLegacyValue t11;
    SHLegacyValue t12;
    SHLegacyValue t13;
    SHLegacyValue t14;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 15);
  locals.head.count =15;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  locals.t6 = _sh_ljs_undefined();
  locals.t7 = _sh_ljs_undefined();
  locals.t8 = _sh_ljs_undefined();
  locals.t9 = _sh_ljs_undefined();
  locals.t10 = _sh_ljs_undefined();
  locals.t11 = _sh_ljs_undefined();
  locals.t12 = _sh_ljs_undefined();
  locals.t13 = _sh_ljs_undefined();
  locals.t14 = _sh_ljs_undefined();

  SHJmpBuf jmpBuf;
  volatile uint32_t tryState = 0;
  if (__builtin_expect(_sh_try(shr, &jmpBuf), 0) != 0) goto L_catch;

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  // AllocStackInst
  locals.t6 = _sh_ljs_param(frame, 1);
  locals.t3 = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t6,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 26);
  locals.t2 = _sh_ljs_double(0);
  locals.t9 = _sh_ljs_bool(_sh_ljs_strict_equal_inline(locals.t4, locals.t2));
  locals.t4 = _sh_ljs_load_from_env(locals.t1, 19);
  if (!(_sh_ljs_is_double(locals.t4))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t14 = locals.t4;
  if (!(_sh_ljs_is_double(locals.t4))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t7 = _sh_ljs_double(1);
  locals.t4 = _sh_ljs_double(_sh_ljs_get_double(locals.t4) + _sh_ljs_get_double(locals.t7));
  _sh_ljs_store_to_env(shr, locals.t1,locals.t4, 19);
  locals.t4 = _sh_ljs_load_from_env(locals.t1, 20);
  if (!(_sh_ljs_is_double(locals.t4))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t4 = _sh_ljs_double(_sh_ljs_get_double(locals.t4) + _sh_ljs_get_double(locals.t7));
  _sh_ljs_store_to_env(shr, locals.t1,locals.t4, 20);
  locals.t4 = _sh_ljs_load_from_env(locals.t1, 17);
  if (!(_sh_ljs_is_object(locals.t4))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t13 = locals.t4;
  locals.t4 = _sh_ljs_load_from_env(locals.t1, 70);
  locals.t5 = _sh_ljs_load_from_env(locals.t1, 6);
  if (!(_sh_ljs_is_double(locals.t5))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t12 = locals.t5;
  locals.t11 = _sh_ljs_null();
  locals.t5 = _sh_ljs_null();
  if(_sh_ljs_get_bool(locals.t9)) goto L2;
  goto L1;

L1:
  ;
  locals.t8 = _sh_ljs_load_from_env(locals.t1, 22);
  if (_sh_ljs_is_undefined(locals.t8)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t5 = locals.t8;
  goto L2;
L2:
  ;
  // PhiInst
  locals.t8 = _sh_ljs_create_environment(shr, &locals.t1, 1);
  locals.t10 = _sh_new_typed_object_with_buffer(shr, shUnit, &locals.t4, 4, 1);
  frame[2] = _sh_ljs_bool(false);
  frame[9] = locals.t13;
  frame[8] = locals.t13;
  frame[7] = locals.t10;
  frame[6] = locals.t14;
  frame[5] = locals.t12;
  frame[4] = _sh_ljs_null();
  frame[3] = _sh_ljs_undefined();
  frame[1] = locals.t5;
  locals.t4 = _sh_ljs_call(shr, frame, 6);
  _sh_ljs_store_to_env(shr, locals.t8,locals.t10, 0);
  locals.t4 = _sh_ljs_load_from_env(locals.t1, 21);
  if (_sh_ljs_is_undefined(locals.t4)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t5 = locals.t4;
  locals.t4 = _sh_ljs_load_from_env(locals.t1, 22);
  if (_sh_ljs_is_undefined(locals.t4)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_ljs_store_to_env(shr, locals.t1,locals.t11, 21);
  _sh_ljs_store_to_env(shr, locals.t1,locals.t10, 22);
  locals.t10 = _sh_ljs_load_from_env(locals.t1, 23);
  if (!(_sh_ljs_is_double(locals.t10))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t10 = _sh_ljs_double(_sh_ljs_get_double(locals.t10) + _sh_ljs_get_double(locals.t7));
  _sh_ljs_store_to_env(shr, locals.t1,locals.t10, 23);
  locals.t0 = _sh_ljs_undefined();
  tryState = 1;
  goto L3;

L3:
  ;
  if(_sh_ljs_get_bool(locals.t9)) goto L5;
  goto L4;

L4:
  ;
  frame[6] = _sh_ljs_create_closure(shr, &locals.t8, _86_dispose, &s_function_info_table[86], shUnit);
  frame[9] = _sh_ljs_undefined();
  frame[8] = locals.t6;
  frame[7] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 1);
  goto L6;
L5:
  ;
  frame[9] = _sh_ljs_undefined();
  frame[8] = locals.t6;
  frame[7] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 0);
  goto L6;
L6:
  ;
  tryState = 0;
  goto L7;

L7:
  ;
  locals.t6 = _sh_ljs_load_from_env(locals.t1, 23);
  if (!(_sh_ljs_is_double(locals.t6))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t6 = _sh_ljs_double(_sh_ljs_get_double(locals.t6) - _sh_ljs_get_double(locals.t7));
  _sh_ljs_store_to_env(shr, locals.t1,locals.t6, 23);
  _sh_ljs_store_to_env(shr, locals.t1,locals.t5, 21);
  _sh_ljs_store_to_env(shr, locals.t1,locals.t4, 22);
  frame[8] = _sh_ljs_load_from_env(locals.t1, 64);
  frame[9] = _sh_ljs_undefined();
  frame[7] = _sh_ljs_double(0);
  frame[14] = _sh_ljs_native_pointer(frame);
  frame[13] = _sh_ljs_native_pointer((void*)0);
  frame[12] = _sh_ljs_native_pointer((void*)0);
  frame[11] = _sh_ljs_native_pointer((void*)0);
  frame[10] = _sh_ljs_native_uint32(0);
  locals.t6 = _24_finishTopLevelFlush(shr);
  locals.t0 = locals.t0;
  _sh_end_try(shr, &jmpBuf);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;

L8:
  ;
  tryState = 0;
  locals.t0 = _sh_get_clear_thrown_value(shr);
  locals.t6 = _sh_ljs_load_from_env(locals.t1, 23);
  if (!(_sh_ljs_is_double(locals.t6))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t6 = _sh_ljs_double(_sh_ljs_get_double(locals.t6) - _sh_ljs_get_double(locals.t7));
  _sh_ljs_store_to_env(shr, locals.t1,locals.t6, 23);
  _sh_ljs_store_to_env(shr, locals.t1,locals.t5, 21);
  _sh_ljs_store_to_env(shr, locals.t1,locals.t4, 22);
  frame[8] = _sh_ljs_load_from_env(locals.t1, 64);
  frame[9] = _sh_ljs_undefined();
  frame[7] = _sh_ljs_double(0);
  frame[14] = _sh_ljs_native_pointer(frame);
  frame[13] = _sh_ljs_native_pointer((void*)0);
  frame[12] = _sh_ljs_native_pointer((void*)0);
  frame[11] = _sh_ljs_native_pointer((void*)0);
  frame[10] = _sh_ljs_native_uint32(0);
  locals.t1 = _24_finishTopLevelFlush(shr);
  _sh_throw(shr, locals.t0);

L_catch:
  if (tryState == 0) {
    _sh_end_try(shr, &jmpBuf);
    _sh_throw_current(shr);
  }
  _sh_catch_no_pop(shr, (SHLocals*)&locals, frame, 15);

  switch (tryState) {
    default:
      abort();
    case 1:
      goto L8;
  }
}
// hermes_reactive_typed.typed.js:1969:1
static SHLegacyValue _33_onCleanup(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =3;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_param(frame, 1);
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t1 = _sh_ljs_load_from_env(locals.t1, 22);
  if (_sh_ljs_is_undefined(locals.t1)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  np0 = _sh_ljs_null();
  np0 = _sh_ljs_bool(locals.t2.raw != np0.raw);
  if(_sh_ljs_get_bool(np0)) goto L1;
  goto L3;

L1:
  ;
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  np0 = _sh_prload(shr, locals.t2, 3);
  if(_sh_ljs_get_bool(np0)) goto L3;
  goto L2;

L2:
  ;
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t1 = _sh_prload(shr, locals.t1, 14);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_empty(shr);
  _sh_fastarray_push(shr, &locals.t0, &locals.t1);
  goto L3;
L3:
  ;
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:1977:1
static SHLegacyValue _34_untrack(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 9);
  locals.head.count =4;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();

  SHJmpBuf jmpBuf;
  volatile uint32_t tryState = 0;
  if (__builtin_expect(_sh_try(shr, &jmpBuf), 0) != 0) goto L_catch;

L0:
  ;
  locals.t2 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_load_from_env(locals.t2, 21);
  if (_sh_ljs_is_undefined(locals.t0)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t1 = locals.t0;
  locals.t0 = _sh_ljs_null();
  _sh_ljs_store_to_env(shr, locals.t2,locals.t0, 21);
  tryState = 1;
  goto L1;

L1:
  ;
  frame[2] = _sh_ljs_param(frame, 1);
  locals.t0 = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 0);
  tryState = 0;
  goto L2;

L2:
  ;
  _sh_ljs_store_to_env(shr, locals.t2,locals.t1, 21);
  _sh_end_try(shr, &jmpBuf);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;

L3:
  ;
  tryState = 0;
  locals.t0 = _sh_get_clear_thrown_value(shr);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t1, 21);
  _sh_throw(shr, locals.t0);

L_catch:
  if (tryState == 0) {
    _sh_end_try(shr, &jmpBuf);
    _sh_throw_current(shr);
  }
  _sh_catch_no_pop(shr, (SHLocals*)&locals, frame, 9);

  switch (tryState) {
    default:
      abort();
    case 1:
      goto L3;
  }
}
// hermes_reactive_typed.typed.js:1987:1
static SHLegacyValue _35_batch(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 9);
  locals.head.count =6;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();

  SHJmpBuf jmpBuf;
  volatile uint32_t tryState = 0;
  if (__builtin_expect(_sh_try(shr, &jmpBuf), 0) != 0) goto L_catch;

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  // AllocStackInst
  locals.t3 = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 23);
  if (!(_sh_ljs_is_double(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t4 = _sh_ljs_double(1);
  locals.t2 = _sh_ljs_double(_sh_ljs_get_double(locals.t2) + _sh_ljs_get_double(locals.t4));
  _sh_ljs_store_to_env(shr, locals.t1,locals.t2, 23);
  locals.t0 = _sh_ljs_undefined();
  tryState = 1;
  goto L1;

L1:
  ;
  frame[2] = _sh_ljs_param(frame, 1);
  frame[3] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 0);
  tryState = 0;
  goto L2;

L2:
  ;
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 23);
  if (!(_sh_ljs_is_double(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = _sh_ljs_double(_sh_ljs_get_double(locals.t2) - _sh_ljs_get_double(locals.t4));
  _sh_ljs_store_to_env(shr, locals.t1,locals.t2, 23);
  frame[2] = _sh_ljs_load_from_env(locals.t1, 64);
  frame[1] = _sh_ljs_double(0);
  frame[3] = _sh_ljs_undefined();
  frame[8] = _sh_ljs_native_pointer(frame);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_pointer((void*)0);
  frame[5] = _sh_ljs_native_pointer((void*)0);
  frame[4] = _sh_ljs_native_uint32(0);
  locals.t2 = _24_finishTopLevelFlush(shr);
  locals.t0 = locals.t0;
  _sh_end_try(shr, &jmpBuf);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;

L3:
  ;
  tryState = 0;
  locals.t0 = _sh_get_clear_thrown_value(shr);
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 23);
  if (!(_sh_ljs_is_double(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = _sh_ljs_double(_sh_ljs_get_double(locals.t2) - _sh_ljs_get_double(locals.t4));
  _sh_ljs_store_to_env(shr, locals.t1,locals.t2, 23);
  frame[2] = _sh_ljs_load_from_env(locals.t1, 64);
  frame[1] = _sh_ljs_double(0);
  frame[3] = _sh_ljs_undefined();
  frame[8] = _sh_ljs_native_pointer(frame);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_pointer((void*)0);
  frame[5] = _sh_ljs_native_pointer((void*)0);
  frame[4] = _sh_ljs_native_uint32(0);
  locals.t1 = _24_finishTopLevelFlush(shr);
  _sh_throw(shr, locals.t0);

L_catch:
  if (tryState == 0) {
    _sh_end_try(shr, &jmpBuf);
    _sh_throw_current(shr);
  }
  _sh_catch_no_pop(shr, (SHLocals*)&locals, frame, 9);

  switch (tryState) {
    default:
      abort();
    case 1:
      goto L3;
  }
}
// hermes_reactive_typed.typed.js:1999:1
static SHLegacyValue _36_getOwner(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 11);
  locals.head.count =5;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_load_from_env(locals.t1, 22);
  if (_sh_ljs_is_undefined(locals.t0)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t4 = locals.t0;
  np0 = _sh_ljs_null();
  np1 = _sh_ljs_bool(locals.t4.raw == np0.raw);
  if(_sh_ljs_get_bool(np1)) goto L5;
  goto L1;

L1:
  ;
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t0;
  np1 = _sh_prload(shr, locals.t2, 3);
  if(_sh_ljs_get_bool(np1)) goto L5;
  goto L2;

L2:
  ;
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t0;
  locals.t2 = _sh_prload(shr, locals.t2, 12);
  np1 = _sh_ljs_bool(locals.t2.raw == np0.raw);
  if(_sh_ljs_get_bool(np1)) goto L3;
  goto L4;

L3:
  ;
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t0;
  np2 = _sh_prload(shr, locals.t2, 0);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t0;
  np1 = _sh_prload(shr, locals.t2, 1);
  locals.t3 = _sh_ljs_new_object_with_buffer(shr, shUnit, 6, 164);
  _sh_prstore_number(shr, &locals.t3, 0, &np2);
  _sh_prstore_number(shr, &locals.t3, 1, &np1);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t0;
  _sh_prstore_object(shr, &locals.t2, 12, &locals.t3);
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 50);
  frame[4] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[3] /*set*/, get_read_prop_cache(shUnit) + 27);
  np1 = _sh_ljs_undefined();
  frame[5] = _sh_ljs_undefined();
  frame[3] = locals.t2;
  frame[2] = locals.t3;
  frame[1] = locals.t4;
  locals.t1 = _sh_ljs_call(shr, frame, 2);
  goto L4;
L4:
  ;
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t0 = _sh_prload(shr, locals.t0, 12);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;

L5:
  ;
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:2010:1
static SHLegacyValue _37_runWithOwner(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
    SHLegacyValue t6;
    SHLegacyValue t7;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =8;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  locals.t6 = _sh_ljs_undefined();
  locals.t7 = _sh_ljs_undefined();

  SHJmpBuf jmpBuf;
  volatile uint32_t tryState = 0;
  if (__builtin_expect(_sh_try(shr, &jmpBuf), 0) != 0) goto L_catch;

L0:
  ;
  locals.t2 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  // AllocStackInst
  locals.t3 = _sh_ljs_param(frame, 1);
  locals.t5 = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_undefined();
  locals.t6 = _sh_ljs_null();
  locals.t1 = _sh_ljs_bool(locals.t3.raw != locals.t6.raw);
  locals.t4 = _sh_ljs_null();
  if(_sh_ljs_get_bool(locals.t1)) goto L1;
  goto L7;

L1:
  ;
  locals.t1 = _sh_ljs_bool(locals.t3.raw != locals.t5.raw);
  locals.t4 = _sh_ljs_null();
  if(_sh_ljs_get_bool(locals.t1)) goto L2;
  goto L7;

L2:
  ;
  locals.t1 = _sh_ljs_bool(_sh_ljs_typeof_is(locals.t3, 258));
  locals.t4 = _sh_ljs_null();
  if(_sh_ljs_get_bool(locals.t1)) goto L3;
  goto L7;

L3:
  ;
  locals.t7 = _sh_ljs_load_from_env(locals.t2, 50);
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t7,get_symbols(shUnit)[1] /*get*/, get_read_prop_cache(shUnit) + 28);
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t7;
  frame[1] = locals.t3;
  locals.t1 = _sh_ljs_call(shr, frame, 1);
  locals.t7 = _sh_ljs_bool(locals.t1.raw != locals.t5.raw);
  locals.t4 = _sh_ljs_null();
  if(_sh_ljs_get_bool(locals.t7)) goto L4;
  goto L7;

L4:
  ;
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t7 = _sh_prload(shr, locals.t1, 3);
  locals.t4 = _sh_ljs_null();
  if(_sh_ljs_get_bool(locals.t7)) goto L7;
  goto L5;

L5:
  ;
  locals.t7 = _sh_prload(shr, locals.t1, 1);
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[53] /*gen*/, get_read_prop_cache(shUnit) + 29);
  locals.t3 = _sh_ljs_bool(_sh_ljs_strict_equal_inline(locals.t7, locals.t3));
  locals.t4 = _sh_ljs_null();
  if(_sh_ljs_get_bool(locals.t3)) goto L6;
  goto L7;

L6:
  ;
  locals.t4 = locals.t1;
  goto L7;
L7:
  ;
  // PhiInst
  locals.t1 = _sh_ljs_load_from_env(locals.t2, 21);
  if (_sh_ljs_is_undefined(locals.t1)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t1;
  locals.t1 = _sh_ljs_load_from_env(locals.t2, 22);
  if (_sh_ljs_is_undefined(locals.t1)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_ljs_store_to_env(shr, locals.t2,locals.t6, 21);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t4, 22);
  locals.t0 = _sh_ljs_undefined();
  tryState = 1;
  goto L8;

L8:
  ;
  frame[3] = _sh_ljs_param(frame, 2);
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 0);
  tryState = 0;
  goto L9;

L9:
  ;
  _sh_ljs_store_to_env(shr, locals.t2,locals.t3, 21);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t1, 22);
  locals.t0 = locals.t0;
  _sh_end_try(shr, &jmpBuf);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;

L10:
  ;
  tryState = 0;
  locals.t0 = _sh_get_clear_thrown_value(shr);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t3, 21);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t1, 22);
  _sh_throw(shr, locals.t0);

L_catch:
  if (tryState == 0) {
    _sh_end_try(shr, &jmpBuf);
    _sh_throw_current(shr);
  }
  _sh_catch_no_pop(shr, (SHLocals*)&locals, frame, 10);

  switch (tryState) {
    default:
      abort();
    case 1:
      goto L10;
  }
}
// hermes_reactive_typed.typed.js:2035:1
static SHLegacyValue _38_setContext(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =5;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_load_from_env(locals.t0, 22);
  if (_sh_ljs_is_undefined(locals.t0)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t1 = locals.t0;
  np0 = _sh_ljs_null();
  np0 = _sh_ljs_bool(locals.t1.raw == np0.raw);
  if(_sh_ljs_get_bool(np0)) goto L7;
  goto L1;

L1:
  ;
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t1 = locals.t0;
  np0 = _sh_prload(shr, locals.t1, 3);
  if(_sh_ljs_get_bool(np0)) goto L7;
  goto L2;

L2:
  ;
  locals.t3 = _sh_ljs_param(frame, 1);
  locals.t1 = _sh_ljs_param(frame, 2);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t0;
  locals.t2 = _sh_prload(shr, locals.t2, 24);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  np4 = _sh_fastarray_length(shr, &locals.t2);
  np3 = _sh_ljs_double(0);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np4));
  np2 = _sh_ljs_double(1);
  np3 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np0)) goto L3;
  goto L5;

L3:
  ;
  // PhiInst
  locals.t4 = _sh_fastarray_load(shr, &locals.t2, _sh_ljs_get_double(np3));
  np1 = _sh_ljs_bool(_sh_ljs_strict_equal_inline(locals.t4, locals.t3));
  np0 = np3;
  if(_sh_ljs_get_bool(np1)) goto L6;
  goto L4;

L4:
  ;
  np3 = _sh_ljs_double(_sh_ljs_get_double(np0) + _sh_ljs_get_double(np2));
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np4));
  if(_sh_ljs_get_bool(np1)) goto L3;
  goto L5;

L5:
  ;
  _sh_fastarray_push(shr, &locals.t3, &locals.t2);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t0;
  locals.t2 = _sh_prload(shr, locals.t2, 25);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  _sh_fastarray_push(shr, &locals.t1, &locals.t2);
  np1 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np1;

L6:
  ;
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t0 = _sh_prload(shr, locals.t0, 25);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_empty(shr);
  _sh_fastarray_store(shr, &locals.t1, &locals.t0, _sh_ljs_get_double(np0));
  np0 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np0;

L7:
  ;
  np0 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:2065:1
static SHLegacyValue _39_createContext(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =2;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_global_object(shr);
  frame[3] = _sh_ljs_try_get_by_id_rjs(shr,&locals.t0, get_symbols(shUnit)[104] /*Symbol*/, get_read_prop_cache(shUnit) + 30);
  frame[1] = _sh_ljs_get_string(shr, get_symbols(shUnit)[114] /*context*/);
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_call(shr, frame, 1);
  locals.t0 = _sh_ljs_new_object_with_buffer(shr, shUnit, 7, 28);
  _sh_prstore(shr, &locals.t0, 0, &locals.t1);
  locals.t1 = _sh_ljs_param(frame, 1);
  _sh_prstore(shr, &locals.t0, 1, &locals.t1);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:2069:1
static SHLegacyValue _40_useContext(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =6;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();
  SHLegacyValue np5 = _sh_ljs_undefined();
  SHLegacyValue np6 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_param(frame, 1);
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_load_from_env(locals.t0, 22);
  if (_sh_ljs_is_undefined(locals.t0)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t0;
  np0 = _sh_ljs_null();
  np1 = _sh_ljs_bool(locals.t3.raw != np0.raw);
  np4 = _sh_ljs_double(0);
  np3 = _sh_ljs_double(1);
  locals.t0 = _sh_ljs_null();
  if(_sh_ljs_get_bool(np1)) goto L1;
  goto L6;

L1:
  ;
  // PhiInst
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t3;
  locals.t2 = _sh_prload(shr, locals.t2, 24);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  locals.t4 = locals.t2;
  np6 = _sh_fastarray_length(shr, &locals.t4);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np4) < _sh_ljs_get_double(np6));
  locals.t2 = locals.t3;
  np5 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np1)) goto L2;
  goto L4;

L2:
  ;
  // PhiInst
  locals.t5 = _sh_fastarray_load(shr, &locals.t4, _sh_ljs_get_double(np5));
  np2 = _sh_ljs_bool(_sh_ljs_strict_equal_inline(locals.t5, locals.t1));
  np1 = np5;
  if(_sh_ljs_get_bool(np2)) goto L5;
  goto L3;

L3:
  ;
  np5 = _sh_ljs_double(_sh_ljs_get_double(np1) + _sh_ljs_get_double(np3));
  np2 = _sh_ljs_bool(_sh_ljs_get_double(np5) < _sh_ljs_get_double(np6));
  if(_sh_ljs_get_bool(np2)) goto L2;
  goto L4;

L4:
  ;
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t4 = locals.t2;
  locals.t3 = _sh_prload(shr, locals.t4, 11);
  np2 = _sh_ljs_bool(locals.t3.raw != np0.raw);
  locals.t0 = _sh_ljs_null();
  if(_sh_ljs_get_bool(np2)) goto L1;
  goto L6;

L5:
  ;
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = _sh_prload(shr, locals.t2, 25);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  locals.t3 = _sh_fastarray_load(shr, &locals.t2, _sh_ljs_get_double(np1));
  locals.t2 = _sh_ljs_new_object_with_buffer(shr, shUnit, 8, 173);
  _sh_prstore(shr, &locals.t2, 1, &locals.t3);
  locals.t0 = locals.t2;
  goto L6;
L6:
  ;
  // PhiInst
  np1 = _sh_ljs_bool(locals.t0.raw != np0.raw);
  if(_sh_ljs_get_bool(np1)) goto L12;
  goto L7;

L7:
  ;
  np0 = _sh_ljs_bool(locals.t1.raw != np0.raw);
  if(_sh_ljs_get_bool(np0)) goto L8;
  goto L10;

L8:
  ;
  np0 = _sh_ljs_bool(_sh_ljs_typeof_is(locals.t1, 258));
  if(_sh_ljs_get_bool(np0)) goto L9;
  goto L10;

L9:
  ;
  locals.t2 = _sh_ljs_get_string(shr, get_symbols(shUnit)[75] /*defaultValue*/);
  np0 = _sh_ljs_is_in_rjs(shr, &locals.t2, &locals.t1);
  if(_sh_ljs_get_bool(np0)) goto L11;
  goto L10;

L10:
  ;
  np0 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np0;

L11:
  ;
  locals.t1 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t1,get_symbols(shUnit)[75] /*defaultValue*/, get_read_prop_cache(shUnit) + 31);
  _sh_leave(shr, &locals.head, frame);
  return locals.t1;

L12:
  ;
  locals.t0 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[77] /*value*/, get_read_prop_cache(shUnit) + 32);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:2078:1
static SHLegacyValue _41_getStats(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =1;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();
  SHLegacyValue np5 = _sh_ljs_undefined();
  SHLegacyValue np6 = _sh_ljs_undefined();
  SHLegacyValue np7 = _sh_ljs_undefined();
  SHLegacyValue np8 = _sh_ljs_undefined();
  SHLegacyValue np9 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  np0 = _sh_ljs_load_from_env(locals.t0, 27);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np9 = np0;
  np0 = _sh_ljs_load_from_env(locals.t0, 40);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np8 = np0;
  np0 = _sh_ljs_load_from_env(locals.t0, 41);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np7 = np0;
  np0 = _sh_ljs_load_from_env(locals.t0, 42);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np6 = np0;
  np0 = _sh_ljs_load_from_env(locals.t0, 43);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np5 = np0;
  np0 = _sh_ljs_load_from_env(locals.t0, 44);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np4 = np0;
  np0 = _sh_ljs_load_from_env(locals.t0, 45);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np3 = np0;
  np0 = _sh_ljs_load_from_env(locals.t0, 46);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np2 = np0;
  np0 = _sh_ljs_load_from_env(locals.t0, 47);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = np0;
  np0 = _sh_ljs_load_from_env(locals.t0, 20);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t0 = _sh_ljs_new_object_with_buffer(shr, shUnit, 9, 175);
  _sh_prstore_number(shr, &locals.t0, 0, &np9);
  _sh_prstore_number(shr, &locals.t0, 1, &np8);
  _sh_prstore_number(shr, &locals.t0, 2, &np7);
  _sh_prstore_number(shr, &locals.t0, 3, &np6);
  _sh_prstore_number(shr, &locals.t0, 4, &np5);
  _sh_prstore_number(shr, &locals.t0, 5, &np4);
  _sh_prstore_number(shr, &locals.t0, 6, &np3);
  _sh_prstore_number(shr, &locals.t0, 7, &np2);
  _sh_prstore_number(shr, &locals.t0, 8, &np1);
  _sh_prstore_number(shr, &locals.t0, 9, &np0);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:2093:1
static SHLegacyValue _42_isListening(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =1;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_load_from_env(locals.t0, 21);
  if (_sh_ljs_is_undefined(locals.t0)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = _sh_ljs_null();
  np0 = _sh_ljs_bool(locals.t0.raw != np0.raw);
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:15:14
static SHLegacyValue _43_SelectorEntry(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =2;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  if (_sh_ljs_is_undefined(frame[-6]))
    _sh_throw_type_error_ascii(shr, "Class constructor invoked without new");

L0:
  ;
  locals.t0 = frame[-8];
  locals.t1 = _sh_ljs_param(frame, 1);
  _sh_prstore(shr, &locals.t0, 0, &locals.t1);
  locals.t1 = _sh_ljs_param(frame, 2);
  _sh_prstore(shr, &locals.t0, 1, &locals.t1);
  np0 = _sh_ljs_double(0);
  _sh_prstore_number(shr, &locals.t0, 2, &np0);
  np0 = _sh_ljs_param(frame, 3);
  _sh_prstore_number(shr, &locals.t0, 3, &np0);
  np0 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:27:14
static SHLegacyValue _44_SwitchSelection(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =2;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  if (_sh_ljs_is_undefined(frame[-6]))
    _sh_throw_type_error_ascii(shr, "Class constructor invoked without new");

L0:
  ;
  locals.t1 = frame[-8];
  np0 = _sh_ljs_param(frame, 1);
  _sh_prstore_number(shr, &locals.t1, 0, &np0);
  locals.t0 = _sh_ljs_param(frame, 2);
  _sh_prstore(shr, &locals.t1, 1, &locals.t0);
  locals.t0 = _sh_ljs_param(frame, 3);
  _sh_prstore(shr, &locals.t1, 2, &locals.t0);
  np0 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:1050:14
static SHLegacyValue _45_ProjSub(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =2;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  if (_sh_ljs_is_undefined(frame[-6]))
    _sh_throw_type_error_ascii(shr, "Class constructor invoked without new");

L0:
  ;
  locals.t0 = frame[-8];
  locals.t1 = _sh_ljs_param(frame, 1);
  _sh_prstore_object(shr, &locals.t0, 0, &locals.t1);
  locals.t1 = _sh_ljs_param(frame, 2);
  _sh_prstore(shr, &locals.t0, 1, &locals.t1);
  np0 = _sh_ljs_param(frame, 3);
  _sh_prstore_number(shr, &locals.t0, 2, &np0);
  np0 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:1065:14
static SHLegacyValue _46_Sig(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =3;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  if (_sh_ljs_is_undefined(frame[-6]))
    _sh_throw_type_error_ascii(shr, "Class constructor invoked without new");

L0:
  ;
  locals.t0 = frame[-8];
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  np0 = _sh_ljs_param(frame, 1);
  _sh_prstore_number(shr, &locals.t0, 0, &np0);
  locals.t2 = _sh_ljs_param(frame, 2);
  _sh_prstore(shr, &locals.t0, 1, &locals.t2);
  locals.t2 = _sh_ljs_param(frame, 3);
  _sh_prstore(shr, &locals.t0, 2, &locals.t2);
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 0);
  locals.t2 = _sh_new_fastarray_with_proto(shr, &locals.t2, 0);
  _sh_prstore_object(shr, &locals.t0, 3, &locals.t2);
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 1);
  locals.t2 = _sh_new_fastarray_with_proto(shr, &locals.t2, 0);
  _sh_prstore_object(shr, &locals.t0, 4, &locals.t2);
  locals.t1 = _sh_ljs_load_from_env(locals.t1, 2);
  locals.t1 = _sh_new_fastarray_with_proto(shr, &locals.t1, 0);
  _sh_prstore_object(shr, &locals.t0, 5, &locals.t1);
  np0 = _sh_ljs_double(0);
  _sh_prstore_number(shr, &locals.t0, 6, &np0);
  np0 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:1105:14
static SHLegacyValue _47_Comp(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =6;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  if (_sh_ljs_is_undefined(frame[-6]))
    _sh_throw_type_error_ascii(shr, "Class constructor invoked without new");

L0:
  ;
  locals.t0 = frame[-8];
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  np0 = _sh_ljs_param(frame, 1);
  _sh_prstore_number(shr, &locals.t0, 0, &np0);
  np0 = _sh_ljs_double(1);
  _sh_prstore_number(shr, &locals.t0, 1, &np0);
  np0 = _sh_ljs_param(frame, 2);
  _sh_prstore_number(shr, &locals.t0, 2, &np0);
  np0 = _sh_ljs_bool(false);
  _sh_prstore_bool(shr, &locals.t0, 3, &np0);
  _sh_prstore_bool(shr, &locals.t0, 4, &np0);
  _sh_prstore_bool(shr, &locals.t0, 5, &np0);
  _sh_prstore_bool(shr, &locals.t0, 6, &np0);
  np0 = _sh_ljs_load_from_env(locals.t1, 13);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_prstore_number(shr, &locals.t0, 7, &np0);
  locals.t2 = _sh_ljs_param(frame, 4);
  _sh_prstore(shr, &locals.t0, 8, &locals.t2);
  locals.t2 = _sh_ljs_param(frame, 5);
  _sh_prstore(shr, &locals.t0, 9, &locals.t2);
  locals.t2 = _sh_ljs_param(frame, 3);
  _sh_prstore(shr, &locals.t0, 10, &locals.t2);
  locals.t2 = _sh_ljs_param(frame, 6);
  _sh_prstore(shr, &locals.t0, 11, &locals.t2);
  np0 = _sh_ljs_null();
  _sh_prstore(shr, &locals.t0, 12, &np0);
  locals.t2 = _sh_ljs_get_env(shr, locals.t1, 1);
  locals.t4 = _sh_ljs_load_from_env(locals.t2, 0);
  locals.t1 = _sh_new_fastarray_with_proto(shr, &locals.t4, 0);
  _sh_prstore_object(shr, &locals.t0, 13, &locals.t1);
  locals.t1 = _sh_ljs_load_from_env(locals.t2, 3);
  locals.t3 = _sh_new_fastarray_with_proto(shr, &locals.t1, 0);
  _sh_prstore_object(shr, &locals.t0, 14, &locals.t3);
  locals.t3 = _sh_ljs_load_from_env(locals.t2, 4);
  locals.t3 = _sh_new_fastarray_with_proto(shr, &locals.t3, 0);
  _sh_prstore_object(shr, &locals.t0, 15, &locals.t3);
  locals.t3 = _sh_ljs_load_from_env(locals.t2, 1);
  locals.t5 = _sh_new_fastarray_with_proto(shr, &locals.t3, 0);
  _sh_prstore_object(shr, &locals.t0, 16, &locals.t5);
  np0 = _sh_ljs_double(0);
  _sh_prstore_number(shr, &locals.t0, 17, &np0);
  locals.t5 = _sh_new_fastarray_with_proto(shr, &locals.t4, 0);
  _sh_prstore_object(shr, &locals.t0, 18, &locals.t5);
  locals.t5 = _sh_new_fastarray_with_proto(shr, &locals.t3, 0);
  _sh_prstore_object(shr, &locals.t0, 19, &locals.t5);
  _sh_prstore_number(shr, &locals.t0, 20, &np0);
  locals.t4 = _sh_new_fastarray_with_proto(shr, &locals.t4, 0);
  _sh_prstore_object(shr, &locals.t0, 21, &locals.t4);
  locals.t3 = _sh_new_fastarray_with_proto(shr, &locals.t3, 0);
  _sh_prstore_object(shr, &locals.t0, 22, &locals.t3);
  locals.t2 = _sh_ljs_load_from_env(locals.t2, 2);
  locals.t2 = _sh_new_fastarray_with_proto(shr, &locals.t2, 0);
  _sh_prstore_object(shr, &locals.t0, 23, &locals.t2);
  locals.t2 = _sh_new_fastarray_with_proto(shr, &locals.t1, 0);
  _sh_prstore_object(shr, &locals.t0, 24, &locals.t2);
  locals.t1 = _sh_new_fastarray_with_proto(shr, &locals.t1, 0);
  _sh_prstore_object(shr, &locals.t0, 25, &locals.t1);
  _sh_prstore_number(shr, &locals.t0, 26, &np0);
  np0 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:2150:14
static SHLegacyValue _48__3_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =1;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  np0 = _sh_ljs_load_from_env(locals.t0, 30);
  if (!(_sh_ljs_is_bool(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = _sh_ljs_bool(false);
  _sh_ljs_store_to_env(shr, locals.t0,np1, 30);
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:2155:12
static SHLegacyValue _49__4_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =1;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  np0 = _sh_ljs_load_from_env(locals.t0, 20);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:2158:14
static SHLegacyValue _50__5_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =1;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  np0 = _sh_ljs_load_from_env(locals.t0, 20);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:72:10
static SHLegacyValue _51__6_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 9);
  locals.head.count =3;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_load_from_env(locals.t1, 0);
  np4 = _sh_fastarray_length(shr, &locals.t0);
  np3 = _sh_ljs_double(0);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np4));
  np2 = _sh_ljs_double(1);
  np0 = _sh_ljs_undefined();
  np3 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np1)) goto L1;
  goto L3;

L1:
  ;
  // PhiInst
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 0);
  frame[2] = _sh_fastarray_load(shr, &locals.t2, _sh_ljs_get_double(np3));
  frame[3] = _sh_ljs_undefined();
  frame[1] = locals.t2;
  locals.t0 = _sh_ljs_call(shr, frame, 0);
  np1 = _sh_ljs_bool(locals.t0.raw != np0.raw);
  if(_sh_ljs_get_bool(np1)) goto L4;
  goto L2;

L2:
  ;
  np1 = _sh_ljs_double(_sh_ljs_get_double(np3) + _sh_ljs_get_double(np2));
  np3 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np1)));
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np4));
  if(_sh_ljs_get_bool(np1)) goto L1;
  goto L3;

L3:
  ;
  _sh_leave(shr, &locals.head, frame);
  return np0;

L4:
  ;
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:83:10
static SHLegacyValue _52__7_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =3;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t2 = _sh_ljs_load_from_env(locals.t1, 0);
  locals.t0 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[115] /*call*/, get_read_prop_cache(shUnit) + 33);
  locals.t1 = _sh_ljs_load_from_env(locals.t1, 1);
  if (_sh_ljs_get_builtin_closure(shr, 77).raw == locals.t0.raw) goto L2;
else goto L1;

L1:
  ;
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[3] = locals.t0;
  frame[2] = locals.t2;
  frame[1] = locals.t1;
  locals.t0 = _sh_ljs_call(shr, frame, 1);
  goto L3;
L2:
  ;
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[3] = locals.t2;
  frame[2] = locals.t1;
  locals.t0 = _sh_ljs_call(shr, frame, 0);
  goto L3;
L3:
  ;
  // PhiInst
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:89:10
static SHLegacyValue _53__8_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =1;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_load_from_env(locals.t0, 0);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:113:3
static SHLegacyValue _54_resolveChildren(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =6;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();
  SHLegacyValue np5 = _sh_ljs_undefined();
  SHLegacyValue np6 = _sh_ljs_undefined();
  SHLegacyValue np7 = _sh_ljs_undefined();
  SHLegacyValue np8 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_param(frame, 1);
  np0 = _sh_ljs_bool(_sh_ljs_typeof_is(locals.t0, 128));
  if(_sh_ljs_get_bool(np0)) goto L1;
  goto L2;

L1:
  ;
  locals.t2 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 34);
  np0 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t2));
  np1 = _sh_ljs_double(0);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np0) == _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np0)) goto L11;
  goto L2;

L2:
  ;
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 7);
  locals.t4 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 35);
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t4,get_symbols(shUnit)[116] /*isArray*/, get_read_prop_cache(shUnit) + 36);
  np6 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t4;
  frame[1] = locals.t0;
  locals.t3 = _sh_ljs_call(shr, frame, 1);
  if(_sh_ljs_to_boolean(locals.t3)) goto L4;
  goto L3;

L3:
  ;
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;

L4:
  ;
  locals.t2 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 37);
  locals.t3 = _sh_ljs_create_this(shr, &locals.t2, &locals.t2, get_read_prop_cache(shUnit) + 38);
  frame[4] = locals.t2;
  frame[3] = locals.t2;
  frame[2] = locals.t3;
  locals.t2 = _sh_ljs_call(shr, frame, 0);
  locals.t2 = _sh_ljs_is_object(locals.t2) ? locals.t2 : locals.t3;
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 39);
  np5 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t3));
  np4 = _sh_ljs_double(0);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np4) < _sh_ljs_get_double(np5));
  np3 = _sh_ljs_double(1);
  np2 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np0)) goto L5;
  goto L10;

L5:
  ;
  // PhiInst
  frame[3] = _sh_ljs_load_from_env(locals.t1, 9);
  frame[1] = _sh_ljs_get_by_val_rjs(shr,&locals.t0, &np2);
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_double(0);
  frame[9] = _sh_ljs_native_pointer(frame);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_pointer((void*)0);
  frame[5] = _sh_ljs_native_uint32(1);
  locals.t3 = _54_resolveChildren(shr);
  locals.t4 = _sh_ljs_load_from_env(locals.t1, 7);
  locals.t5 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t4,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 40);
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t5,get_symbols(shUnit)[116] /*isArray*/, get_read_prop_cache(shUnit) + 41);
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t5;
  frame[1] = locals.t3;
  locals.t4 = _sh_ljs_call(shr, frame, 1);
  if(_sh_ljs_to_boolean(locals.t4)) goto L7;
  goto L6;

L6:
  ;
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[117] /*push*/, get_read_prop_cache(shUnit) + 42);
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t2;
  frame[1] = locals.t3;
  locals.t4 = _sh_ljs_call(shr, frame, 1);
  goto L9;
L7:
  ;
  locals.t4 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 43);
  np8 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t4));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np4) < _sh_ljs_get_double(np8));
  np7 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np0)) goto L8;
  goto L9;

L8:
  ;
  // PhiInst
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[117] /*push*/, get_read_prop_cache(shUnit) + 44);
  frame[1] = _sh_ljs_get_by_val_rjs(shr,&locals.t3, &np7);
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t2;
  locals.t4 = _sh_ljs_call(shr, frame, 1);
  np0 = _sh_ljs_double(_sh_ljs_get_double(np7) + _sh_ljs_get_double(np3));
  np7 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np0)));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np7) < _sh_ljs_get_double(np8));
  if(_sh_ljs_get_bool(np0)) goto L8;
  goto L9;

L9:
  ;
  np0 = _sh_ljs_double(_sh_ljs_get_double(np2) + _sh_ljs_get_double(np3));
  np2 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np0)));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np2) < _sh_ljs_get_double(np5));
  if(_sh_ljs_get_bool(np0)) goto L5;
  goto L10;

L10:
  ;
  _sh_leave(shr, &locals.head, frame);
  return locals.t2;

L11:
  ;
  locals.t1 = _sh_ljs_load_from_env(locals.t1, 9);
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[3] = locals.t0;
  frame[2] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_call(shr, frame, 0);
  frame[4] = _sh_ljs_undefined();
  frame[3] = locals.t1;
  frame[2] = _sh_ljs_double(0);
  frame[9] = _sh_ljs_native_pointer(frame);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_pointer((void*)0);
  frame[5] = _sh_ljs_native_uint32(1);
  locals.t0 = _54_resolveChildren(shr);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:136:3
static SHLegacyValue _55_children(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 12);
  locals.head.count =3;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t1 = _sh_ljs_create_environment(shr, &locals.t0, 2);
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 3);
  np0 = _sh_ljs_undefined();
  frame[3] = _sh_ljs_param(frame, 1);
  frame[6] = _sh_ljs_undefined();
  frame[5] = locals.t2;
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 3);
  _sh_ljs_store_to_env(shr, locals.t1,locals.t0, 0);
  frame[3] = _sh_ljs_create_closure(shr, &locals.t1, _87__18_, &s_function_info_table[87], shUnit);
  frame[6] = _sh_ljs_undefined();
  frame[5] = locals.t2;
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 3);
  _sh_ljs_store_to_env(shr, locals.t1,locals.t0, 1);
  locals.t1 = _sh_ljs_create_closure(shr, &locals.t1, _88__19_, &s_function_info_table[88], shUnit);
  _sh_ljs_put_by_id_strict_rjs(shr, shUnit, &locals.t0, get_symbols(shUnit)[118] /*toArray*/, &locals.t1, get_write_prop_cache(shUnit) + 17);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:154:3
static SHLegacyValue _56_on(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =5;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_create_environment(shr, &locals.t1, 5);
  locals.t4 = _sh_ljs_param(frame, 1);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t4, 0);
  locals.t2 = _sh_ljs_param(frame, 2);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 1);
  locals.t2 = _sh_ljs_param(frame, 3);
  locals.t1 = _sh_ljs_load_from_env(locals.t1, 7);
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t1,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 45);
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[116] /*isArray*/, get_read_prop_cache(shUnit) + 46);
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t3;
  frame[1] = locals.t4;
  locals.t1 = _sh_ljs_call(shr, frame, 1);
  if (!(_sh_ljs_is_bool(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = locals.t1;
  _sh_ljs_store_to_env(shr, locals.t0,np1, 2);
  _sh_ljs_store_to_env(shr, locals.t0,np0, 3);
  np1 = _sh_ljs_bool(locals.t2.raw != np0.raw);
  locals.t1 = _sh_ljs_bool(false);
  if(_sh_ljs_get_bool(np1)) goto L1;
  goto L3;

L1:
  ;
  np1 = _sh_ljs_null();
  np1 = _sh_ljs_bool(locals.t2.raw != np1.raw);
  locals.t1 = _sh_ljs_bool(false);
  if(_sh_ljs_get_bool(np1)) goto L2;
  goto L3;

L2:
  ;
  locals.t3 = _sh_ljs_get_global_object(shr);
  frame[3] = _sh_ljs_try_get_by_id_rjs(shr,&locals.t3, get_symbols(shUnit)[109] /*Boolean*/, get_read_prop_cache(shUnit) + 47);
  frame[1] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[119] /*defer*/, get_read_prop_cache(shUnit) + 48);
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_call(shr, frame, 1);
  goto L3;
L3:
  ;
  // PhiInst
  if (!(_sh_ljs_is_bool(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = locals.t1;
  _sh_ljs_store_to_env(shr, locals.t0,np0, 4);
  locals.t0 = _sh_ljs_create_closure(shr, &locals.t0, _89__20_, &s_function_info_table[89], shUnit);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:185:3
static SHLegacyValue _57_createSelector(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 15);
  locals.head.count =6;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_create_environment(shr, &locals.t1, 5);
  locals.t3 = _sh_ljs_param(frame, 1);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 0);
  locals.t2 = _sh_ljs_param(frame, 2);
  np0 = _sh_ljs_bool(_sh_ljs_typeof_is(locals.t2, 128));
  if(_sh_ljs_get_bool(np0)) goto L2;
  goto L1;

L1:
  ;
  locals.t4 = _sh_ljs_get_env(shr, locals.t1, 1);
  locals.t2 = _sh_ljs_load_from_env(locals.t4, 2);
  goto L2;
L2:
  ;
  // PhiInst
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 1);
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 7);
  locals.t2 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[120] /*Map*/, get_read_prop_cache(shUnit) + 49);
  locals.t4 = _sh_ljs_create_this(shr, &locals.t2, &locals.t2, get_read_prop_cache(shUnit) + 50);
  frame[9] = locals.t2;
  frame[8] = locals.t2;
  frame[7] = locals.t4;
  locals.t2 = _sh_ljs_call(shr, frame, 0);
  locals.t2 = _sh_ljs_is_object(locals.t2) ? locals.t2 : locals.t4;
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 2);
  locals.t2 = _sh_ljs_get_env(shr, locals.t1, 2);
  locals.t2 = _sh_ljs_load_from_env(locals.t2, 5);
  locals.t2 = _sh_new_fastarray_with_proto(shr, &locals.t2, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 3);
  frame[8] = _sh_ljs_load_from_env(locals.t1, 5);
  locals.t1 = _sh_ljs_get_env(shr, locals.t1, 1);
  np1 = _sh_ljs_undefined();
  frame[9] = _sh_ljs_undefined();
  frame[7] = _sh_ljs_undefined();
  frame[6] = locals.t3;
  locals.t2 = _sh_ljs_call(shr, frame, 1);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 4);
  np0 = _sh_ljs_load_from_env(locals.t1, 19);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[6] = np0;
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np2 = _sh_ljs_double(1);
  np0 = _sh_ljs_double(_sh_ljs_get_double(np0) + _sh_ljs_get_double(np2));
  _sh_ljs_store_to_env(shr, locals.t1,np0, 19);
  np0 = _sh_ljs_load_from_env(locals.t1, 20);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = _sh_ljs_double(_sh_ljs_get_double(np0) + _sh_ljs_get_double(np2));
  _sh_ljs_store_to_env(shr, locals.t1,np0, 20);
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 17);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t5 = locals.t2;
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 70);
  locals.t3 = _sh_new_typed_object_with_buffer(shr, shUnit, &locals.t2, 4, 1);
  np0 = _sh_ljs_load_from_env(locals.t1, 9);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[5] = np0;
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 22);
  if (_sh_ljs_is_undefined(locals.t2)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[1] = locals.t2;
  frame[2] = _sh_ljs_bool(false);
  frame[4] = _sh_ljs_create_closure(shr, &locals.t0, _90__21_, &s_function_info_table[90], shUnit);
  frame[9] = locals.t5;
  frame[8] = locals.t5;
  frame[7] = locals.t3;
  frame[3] = _sh_ljs_undefined();
  np0 = _sh_ljs_call(shr, frame, 6);
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 22);
  if (_sh_ljs_is_undefined(locals.t2)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t4 = locals.t2;
  np0 = _sh_ljs_null();
  np0 = _sh_ljs_bool(locals.t4.raw != np0.raw);
  if(_sh_ljs_get_bool(np0)) goto L3;
  goto L5;

L3:
  ;
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t4 = locals.t2;
  np0 = _sh_prload(shr, locals.t4, 3);
  if(_sh_ljs_get_bool(np0)) goto L5;
  goto L4;

L4:
  ;
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = _sh_prload(shr, locals.t2, 13);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  _sh_fastarray_push(shr, &locals.t3, &locals.t2);
  goto L5;
L5:
  ;
  frame[8] = _sh_ljs_load_from_env(locals.t1, 61);
  frame[9] = _sh_ljs_undefined();
  frame[7] = _sh_ljs_double(0);
  frame[6] = locals.t3;
  frame[14] = _sh_ljs_native_pointer(frame);
  frame[13] = _sh_ljs_native_pointer((void*)0);
  frame[12] = _sh_ljs_native_pointer((void*)0);
  frame[11] = _sh_ljs_native_pointer((void*)0);
  frame[10] = _sh_ljs_native_uint32(1);
  np2 = _21_evalComp(shr);
  frame[8] = _sh_ljs_load_from_env(locals.t1, 64);
  frame[9] = _sh_ljs_undefined();
  frame[7] = _sh_ljs_double(0);
  frame[14] = _sh_ljs_native_pointer(frame);
  frame[13] = _sh_ljs_native_pointer((void*)0);
  frame[12] = _sh_ljs_native_pointer((void*)0);
  frame[11] = _sh_ljs_native_pointer((void*)0);
  frame[10] = _sh_ljs_native_uint32(0);
  np0 = _24_finishTopLevelFlush(shr);
  locals.t0 = _sh_ljs_create_closure(shr, &locals.t0, _91__22_, &s_function_info_table[91], shUnit);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:248:3
static SHLegacyValue _58_mapArray(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 9);
  locals.head.count =6;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_create_environment(shr, &locals.t1, 9);
  locals.t2 = _sh_ljs_param(frame, 1);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 0);
  locals.t2 = _sh_ljs_param(frame, 2);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 1);
  locals.t4 = _sh_ljs_param(frame, 3);
  np0 = _sh_ljs_null();
  np1 = _sh_ljs_undefined();
  np1 = _sh_ljs_bool(locals.t4.raw != np1.raw);
  locals.t3 = _sh_ljs_null();
  if(_sh_ljs_get_bool(np1)) goto L1;
  goto L4;

L1:
  ;
  np1 = _sh_ljs_bool(locals.t4.raw != np0.raw);
  locals.t3 = _sh_ljs_null();
  if(_sh_ljs_get_bool(np1)) goto L2;
  goto L4;

L2:
  ;
  locals.t5 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t4,get_symbols(shUnit)[91] /*fallback*/, get_read_prop_cache(shUnit) + 51);
  np1 = _sh_ljs_bool(_sh_ljs_typeof_is(locals.t5, 128));
  locals.t3 = _sh_ljs_null();
  if(_sh_ljs_get_bool(np1)) goto L3;
  goto L4;

L3:
  ;
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t4,get_symbols(shUnit)[91] /*fallback*/, get_read_prop_cache(shUnit) + 52);
  goto L4;
L4:
  ;
  // PhiInst
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 2);
  locals.t2 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 53);
  np2 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t2));
  np1 = _sh_ljs_double(1);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np2) > _sh_ljs_get_double(np1));
  _sh_ljs_store_to_env(shr, locals.t0,np1, 3);
  locals.t2 = _sh_ljs_get_env(shr, locals.t1, 2);
  locals.t2 = _sh_ljs_load_from_env(locals.t2, 3);
  locals.t3 = _sh_new_fastarray_with_proto(shr, &locals.t2, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 4);
  locals.t3 = _sh_ljs_load_from_env(locals.t1, 7);
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 54);
  locals.t4 = _sh_ljs_create_this(shr, &locals.t3, &locals.t3, get_read_prop_cache(shUnit) + 55);
  frame[3] = locals.t3;
  frame[2] = locals.t3;
  frame[1] = locals.t4;
  locals.t3 = _sh_ljs_call(shr, frame, 0);
  locals.t3 = _sh_ljs_is_object(locals.t3) ? locals.t3 : locals.t4;
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 5);
  locals.t3 = _sh_new_fastarray_with_proto(shr, &locals.t2, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 6);
  locals.t2 = _sh_new_fastarray_with_proto(shr, &locals.t2, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 7);
  np1 = _sh_ljs_double(0);
  _sh_ljs_store_to_env(shr, locals.t0,np1, 8);
  locals.t1 = _sh_ljs_get_env(shr, locals.t1, 1);
  locals.t1 = _sh_ljs_load_from_env(locals.t1, 22);
  if (_sh_ljs_is_undefined(locals.t1)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  np0 = _sh_ljs_bool(locals.t2.raw != np0.raw);
  if(_sh_ljs_get_bool(np0)) goto L5;
  goto L7;

L5:
  ;
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  np0 = _sh_prload(shr, locals.t2, 3);
  if(_sh_ljs_get_bool(np0)) goto L7;
  goto L6;

L6:
  ;
  locals.t2 = _sh_ljs_create_closure(shr, &locals.t0, _92__23_, &s_function_info_table[92], shUnit);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t1 = _sh_prload(shr, locals.t1, 14);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_empty(shr);
  _sh_fastarray_push(shr, &locals.t2, &locals.t1);
  goto L7;
L7:
  ;
  locals.t0 = _sh_ljs_create_closure(shr, &locals.t0, _93__24_, &s_function_info_table[93], shUnit);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:439:3
static SHLegacyValue _59_indexArray(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 9);
  locals.head.count =5;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_create_environment(shr, &locals.t1, 8);
  locals.t2 = _sh_ljs_param(frame, 1);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 0);
  locals.t2 = _sh_ljs_param(frame, 2);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 1);
  locals.t3 = _sh_ljs_param(frame, 3);
  np0 = _sh_ljs_null();
  np1 = _sh_ljs_undefined();
  np1 = _sh_ljs_bool(locals.t3.raw != np1.raw);
  locals.t2 = _sh_ljs_null();
  if(_sh_ljs_get_bool(np1)) goto L1;
  goto L4;

L1:
  ;
  np1 = _sh_ljs_bool(locals.t3.raw != np0.raw);
  locals.t2 = _sh_ljs_null();
  if(_sh_ljs_get_bool(np1)) goto L2;
  goto L4;

L2:
  ;
  locals.t4 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[91] /*fallback*/, get_read_prop_cache(shUnit) + 56);
  np1 = _sh_ljs_bool(_sh_ljs_typeof_is(locals.t4, 128));
  locals.t2 = _sh_ljs_null();
  if(_sh_ljs_get_bool(np1)) goto L3;
  goto L4;

L3:
  ;
  locals.t2 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[91] /*fallback*/, get_read_prop_cache(shUnit) + 57);
  goto L4;
L4:
  ;
  // PhiInst
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 2);
  locals.t2 = _sh_ljs_get_env(shr, locals.t1, 2);
  locals.t2 = _sh_ljs_load_from_env(locals.t2, 3);
  locals.t3 = _sh_new_fastarray_with_proto(shr, &locals.t2, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 3);
  locals.t3 = _sh_ljs_load_from_env(locals.t1, 7);
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 58);
  locals.t4 = _sh_ljs_create_this(shr, &locals.t3, &locals.t3, get_read_prop_cache(shUnit) + 59);
  frame[3] = locals.t3;
  frame[2] = locals.t3;
  frame[1] = locals.t4;
  locals.t3 = _sh_ljs_call(shr, frame, 0);
  locals.t3 = _sh_ljs_is_object(locals.t3) ? locals.t3 : locals.t4;
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 4);
  locals.t3 = _sh_new_fastarray_with_proto(shr, &locals.t2, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 5);
  locals.t2 = _sh_new_fastarray_with_proto(shr, &locals.t2, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 6);
  np1 = _sh_ljs_double(0);
  _sh_ljs_store_to_env(shr, locals.t0,np1, 7);
  locals.t1 = _sh_ljs_get_env(shr, locals.t1, 1);
  locals.t1 = _sh_ljs_load_from_env(locals.t1, 22);
  if (_sh_ljs_is_undefined(locals.t1)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  np0 = _sh_ljs_bool(locals.t2.raw != np0.raw);
  if(_sh_ljs_get_bool(np0)) goto L5;
  goto L7;

L5:
  ;
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  np0 = _sh_prload(shr, locals.t2, 3);
  if(_sh_ljs_get_bool(np0)) goto L7;
  goto L6;

L6:
  ;
  locals.t2 = _sh_ljs_create_closure(shr, &locals.t0, _94__25_, &s_function_info_table[94], shUnit);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t1 = _sh_prload(shr, locals.t1, 14);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_empty(shr);
  _sh_fastarray_push(shr, &locals.t2, &locals.t1);
  goto L7;
L7:
  ;
  locals.t0 = _sh_ljs_create_closure(shr, &locals.t0, _95__26_, &s_function_info_table[95], shUnit);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:542:3
static SHLegacyValue _60_createComponent(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =3;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_create_environment(shr, NULL, 2);
  locals.t2 = _sh_ljs_param(frame, 1);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 0);
  locals.t2 = _sh_ljs_param(frame, 2);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 1);
  frame[3] = _sh_ljs_load_from_env(locals.t1, 5);
  np0 = _sh_ljs_undefined();
  frame[1] = _sh_ljs_create_closure(shr, &locals.t0, _96__27_, &s_function_info_table[96], shUnit);
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 1);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:681:3
static SHLegacyValue _61_mergeProps(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
    SHLegacyValue t6;
    SHLegacyValue t7;
    SHLegacyValue t8;
    SHLegacyValue t9;
    SHLegacyValue t10;
    SHLegacyValue t11;
    SHLegacyValue t12;
    SHLegacyValue t13;
    SHLegacyValue t14;
    SHLegacyValue t15;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 12);
  locals.head.count =16;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  locals.t6 = _sh_ljs_undefined();
  locals.t7 = _sh_ljs_undefined();
  locals.t8 = _sh_ljs_undefined();
  locals.t9 = _sh_ljs_undefined();
  locals.t10 = _sh_ljs_undefined();
  locals.t11 = _sh_ljs_undefined();
  locals.t12 = _sh_ljs_undefined();
  locals.t13 = _sh_ljs_undefined();
  locals.t14 = _sh_ljs_undefined();
  locals.t15 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();
  SHLegacyValue np5 = _sh_ljs_undefined();
  SHLegacyValue np6 = _sh_ljs_undefined();
  SHLegacyValue np7 = _sh_ljs_undefined();
  SHLegacyValue np8 = _sh_ljs_undefined();
  SHLegacyValue np9 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  np4 = _sh_ljs_double(0);
  // ImplicitMovInst
  // ImplicitMovInst
  // ImplicitMovInst
  frame[3] = _sh_ljs_double(0);
  locals.t0 = _sh_ljs_call_builtin(shr, frame, 1, 66);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = _sh_ljs_create_environment(shr, &locals.t1, 2);
  np3 = _sh_ljs_undefined();
  _sh_ljs_store_to_env(shr, locals.t2,np3, 0);
  _sh_ljs_store_to_env(shr, locals.t2,np3, 1);
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 60);
  np0 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t3));
  _sh_ljs_store_to_env(shr, locals.t2,np0, 0);
  locals.t8 = _sh_ljs_get_env(shr, locals.t1, 2);
  locals.t3 = _sh_ljs_load_from_env(locals.t8, 3);
  locals.t7 = _sh_new_fastarray_with_proto(shr, &locals.t3, 0);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t7, 1);
  np6 = _sh_ljs_bool(false);
  np5 = _sh_ljs_bool(_sh_ljs_get_double(np4) < _sh_ljs_get_double(np0));
  np2 = _sh_ljs_double(1);
  np7 = _sh_ljs_double(0);
  np1 = _sh_ljs_bool(false);
  if(_sh_ljs_get_bool(np5)) goto L1;
  goto L10;

L1:
  ;
  // PhiInst
  // PhiInst
  locals.t4 = _sh_ljs_get_by_val_rjs(shr,&locals.t0, &np7);
  np9 = np6;
  if(_sh_ljs_get_bool(np6)) goto L6;
  goto L2;

L2:
  ;
  np9 = np6;
  if(_sh_ljs_to_boolean(locals.t4)) goto L3;
  goto L6;

L3:
  ;
  np5 = _sh_ljs_bool(_sh_ljs_typeof_is(locals.t4, 258));
  np9 = np6;
  if(_sh_ljs_get_bool(np5)) goto L4;
  goto L6;

L4:
  ;
  locals.t3 = _sh_ljs_load_from_env(locals.t1, 0);
  np5 = _sh_ljs_is_in_rjs(shr, &locals.t3, &locals.t4);
  np9 = np6;
  if(_sh_ljs_get_bool(np5)) goto L5;
  goto L6;

L5:
  ;
  np9 = _sh_ljs_bool(true);
  goto L6;
L6:
  ;
  // PhiInst
  np5 = _sh_ljs_bool(_sh_ljs_typeof_is(locals.t4, 128));
  if(_sh_ljs_get_bool(np5)) goto L8;
  goto L7;

L7:
  ;
  _sh_fastarray_push(shr, &locals.t4, &locals.t7);
  goto L9;
L8:
  ;
  frame[5] = _sh_ljs_load_from_env(locals.t1, 3);
  frame[6] = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[3] = locals.t4;
  frame[2] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_call(shr, frame, 3);
  _sh_fastarray_push(shr, &locals.t3, &locals.t7);
  np9 = _sh_ljs_bool(true);
  goto L9;
L9:
  ;
  // PhiInst
  np5 = _sh_ljs_double(_sh_ljs_get_double(np7) + _sh_ljs_get_double(np2));
  np7 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np5)));
  np5 = _sh_ljs_bool(_sh_ljs_get_double(np7) < _sh_ljs_get_double(np0));
  np6 = np9;
  np1 = np6;
  if(_sh_ljs_get_bool(np5)) goto L1;
  goto L10;

L10:
  ;
  // PhiInst
  locals.t3 = _sh_ljs_load_from_env(locals.t1, 7);
  if(_sh_ljs_get_bool(np1)) goto L38;
  goto L11;

L11:
  ;
  locals.t4 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[121] /*Object*/, get_read_prop_cache(shUnit) + 61);
  frame[5] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t4,get_symbols(shUnit)[122] /*create*/, get_read_prop_cache(shUnit) + 62);
  frame[6] = _sh_ljs_undefined();
  frame[4] = locals.t4;
  frame[3] = _sh_ljs_null();
  locals.t5 = _sh_ljs_call(shr, frame, 1);
  locals.t4 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[121] /*Object*/, get_read_prop_cache(shUnit) + 63);
  frame[5] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t4,get_symbols(shUnit)[122] /*create*/, get_read_prop_cache(shUnit) + 64);
  frame[6] = _sh_ljs_undefined();
  frame[4] = locals.t4;
  frame[3] = _sh_ljs_null();
  locals.t6 = _sh_ljs_call(shr, frame, 1);
  np0 = _sh_ljs_double(_sh_ljs_get_double(np0) - _sh_ljs_get_double(np2));
  np1 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np0)));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np1) >= _sh_ljs_get_double(np4));
  locals.t4 = _sh_ljs_get_string(shr, get_symbols(shUnit)[123] /*constructor*/);
  locals.t0 = _sh_ljs_get_string(shr, get_symbols(shUnit)[124] /*__proto__*/);
  if(_sh_ljs_get_bool(np0)) goto L12;
  goto L30;

L12:
  ;
  // PhiInst
  locals.t10 = _sh_fastarray_load(shr, &locals.t7, _sh_ljs_get_double(np1));
  if(_sh_ljs_to_boolean(locals.t10)) goto L13;
  goto L29;

L13:
  ;
  locals.t9 = _sh_ljs_load_from_env(locals.t1, 7);
  locals.t11 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t9,get_symbols(shUnit)[121] /*Object*/, get_read_prop_cache(shUnit) + 65);
  frame[5] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t11,get_symbols(shUnit)[125] /*getOwnPropertyNames*/, get_read_prop_cache(shUnit) + 66);
  frame[6] = _sh_ljs_undefined();
  frame[4] = locals.t11;
  frame[3] = locals.t10;
  locals.t9 = _sh_ljs_call(shr, frame, 1);
  locals.t11 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t9,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 67);
  np0 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t11));
  np0 = _sh_ljs_double(_sh_ljs_get_double(np0) - _sh_ljs_get_double(np2));
  np5 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np0)));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np5) >= _sh_ljs_get_double(np4));
  if(_sh_ljs_get_bool(np0)) goto L14;
  goto L29;

L14:
  ;
  // PhiInst
  locals.t12 = _sh_ljs_get_by_val_rjs(shr,&locals.t9, &np5);
  np0 = _sh_ljs_bool(_sh_ljs_strict_equal_inline(locals.t12, locals.t0));
  if(_sh_ljs_get_bool(np0)) goto L28;
  goto L15;

L15:
  ;
  np0 = _sh_ljs_bool(_sh_ljs_strict_equal_inline(locals.t12, locals.t4));
  if(_sh_ljs_get_bool(np0)) goto L28;
  goto L16;

L16:
  ;
  locals.t11 = _sh_ljs_load_from_env(locals.t1, 7);
  locals.t13 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t11,get_symbols(shUnit)[121] /*Object*/, get_read_prop_cache(shUnit) + 68);
  frame[5] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t13,get_symbols(shUnit)[5] /*getOwnPropertyDescri...*/, get_read_prop_cache(shUnit) + 69);
  frame[6] = _sh_ljs_undefined();
  frame[4] = locals.t13;
  frame[3] = locals.t10;
  frame[2] = locals.t12;
  locals.t11 = _sh_ljs_call(shr, frame, 2);
  if(_sh_ljs_to_boolean(locals.t11)) goto L17;
  goto L28;

L17:
  ;
  locals.t13 = _sh_ljs_get_by_val_rjs(shr,&locals.t6, &locals.t12);
  if(_sh_ljs_to_boolean(locals.t13)) goto L23;
  goto L18;

L18:
  ;
  locals.t13 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t11,get_symbols(shUnit)[1] /*get*/, get_read_prop_cache(shUnit) + 70);
  if(_sh_ljs_to_boolean(locals.t13)) goto L22;
  goto L19;

L19:
  ;
  locals.t13 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t11,get_symbols(shUnit)[77] /*value*/, get_read_prop_cache(shUnit) + 71);
  np0 = _sh_ljs_bool(locals.t13.raw != np3.raw);
  locals.t13 = _sh_ljs_undefined();
  if(_sh_ljs_get_bool(np0)) goto L20;
  goto L21;

L20:
  ;
  locals.t13 = locals.t11;
  goto L21;
L21:
  ;
  // PhiInst
  _sh_ljs_put_by_val_strict_rjs(shr,&locals.t6, &locals.t12, &locals.t13);
  goto L28;
L22:
  ;
  locals.t13 = _sh_ljs_load_from_env(locals.t8, 3);
  locals.t13 = _sh_new_fastarray_with_proto(shr, &locals.t13, 0);
  locals.t15 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t11,get_symbols(shUnit)[1] /*get*/, get_read_prop_cache(shUnit) + 72);
  locals.t14 = _sh_ljs_create_environment(shr, NULL, 2);
  _sh_ljs_store_to_env(shr, locals.t14,locals.t15, 0);
  _sh_ljs_store_to_env(shr, locals.t14,locals.t10, 1);
  locals.t14 = _sh_ljs_create_closure(shr, &locals.t14, _52__7_, &s_function_info_table[52], shUnit);
  _sh_fastarray_push(shr, &locals.t14, &locals.t13);
  _sh_ljs_put_by_val_strict_rjs(shr,&locals.t5, &locals.t12, &locals.t13);
  locals.t14 = _sh_ljs_create_environment(shr, NULL, 1);
  _sh_ljs_store_to_env(shr, locals.t14,locals.t13, 0);
  locals.t13 = _sh_ljs_new_object_with_buffer(shr, shUnit, 10, 216);
  locals.t14 = _sh_ljs_create_closure(shr, &locals.t14, _51__6_, &s_function_info_table[51], shUnit);
  _sh_prstore_object(shr, &locals.t13, 2, &locals.t14);
  _sh_ljs_put_by_val_strict_rjs(shr,&locals.t6, &locals.t12, &locals.t13);
  goto L28;
L23:
  ;
  locals.t13 = _sh_ljs_get_by_val_rjs(shr,&locals.t5, &locals.t12);
  if(_sh_ljs_to_boolean(locals.t13)) goto L24;
  goto L28;

L24:
  ;
  locals.t12 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t11,get_symbols(shUnit)[1] /*get*/, get_read_prop_cache(shUnit) + 73);
  if(_sh_ljs_to_boolean(locals.t12)) goto L27;
  goto L25;

L25:
  ;
  locals.t12 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t11,get_symbols(shUnit)[77] /*value*/, get_read_prop_cache(shUnit) + 74);
  np0 = _sh_ljs_bool(locals.t12.raw != np3.raw);
  if(_sh_ljs_get_bool(np0)) goto L26;
  goto L28;

L26:
  ;
  frame[5] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t13,get_symbols(shUnit)[117] /*push*/, get_read_prop_cache(shUnit) + 75);
  locals.t15 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t11,get_symbols(shUnit)[77] /*value*/, get_read_prop_cache(shUnit) + 76);
  locals.t12 = _sh_ljs_create_environment(shr, NULL, 1);
  _sh_ljs_store_to_env(shr, locals.t12,locals.t15, 0);
  frame[3] = _sh_ljs_create_closure(shr, &locals.t12, _53__8_, &s_function_info_table[53], shUnit);
  frame[6] = _sh_ljs_undefined();
  frame[4] = locals.t13;
  locals.t12 = _sh_ljs_call(shr, frame, 1);
  goto L28;
L27:
  ;
  frame[5] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t13,get_symbols(shUnit)[117] /*push*/, get_read_prop_cache(shUnit) + 77);
  locals.t14 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t11,get_symbols(shUnit)[1] /*get*/, get_read_prop_cache(shUnit) + 78);
  locals.t11 = _sh_ljs_create_environment(shr, NULL, 2);
  _sh_ljs_store_to_env(shr, locals.t11,locals.t14, 0);
  _sh_ljs_store_to_env(shr, locals.t11,locals.t10, 1);
  frame[3] = _sh_ljs_create_closure(shr, &locals.t11, _52__7_, &s_function_info_table[52], shUnit);
  frame[6] = _sh_ljs_undefined();
  frame[4] = locals.t13;
  locals.t11 = _sh_ljs_call(shr, frame, 1);
  goto L28;
L28:
  ;
  np0 = _sh_ljs_double(_sh_ljs_get_double(np5) - _sh_ljs_get_double(np2));
  np5 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np0)));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np5) >= _sh_ljs_get_double(np4));
  if(_sh_ljs_get_bool(np0)) goto L14;
  goto L29;

L29:
  ;
  np0 = _sh_ljs_double(_sh_ljs_get_double(np1) - _sh_ljs_get_double(np2));
  np1 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np0)));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np1) >= _sh_ljs_get_double(np4));
  if(_sh_ljs_get_bool(np0)) goto L12;
  goto L30;

L30:
  ;
  locals.t5 = _sh_ljs_new_object(shr);
  locals.t0 = _sh_ljs_load_from_env(locals.t1, 7);
  locals.t4 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[121] /*Object*/, get_read_prop_cache(shUnit) + 79);
  frame[5] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t4,get_symbols(shUnit)[90] /*keys*/, get_read_prop_cache(shUnit) + 80);
  frame[6] = _sh_ljs_undefined();
  frame[4] = locals.t4;
  frame[3] = locals.t6;
  locals.t4 = _sh_ljs_call(shr, frame, 1);
  locals.t0 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t4,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 81);
  np0 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t0));
  np0 = _sh_ljs_double(_sh_ljs_get_double(np0) - _sh_ljs_get_double(np2));
  np1 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np0)));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np1) >= _sh_ljs_get_double(np4));
  locals.t0 = locals.t5;
  if(_sh_ljs_get_bool(np0)) goto L31;
  goto L39;

L31:
  ;
  // PhiInst
  locals.t10 = _sh_ljs_get_by_val_rjs(shr,&locals.t4, &np1);
  locals.t9 = _sh_ljs_get_by_val_rjs(shr,&locals.t6, &locals.t10);
  if(_sh_ljs_to_boolean(locals.t9)) goto L32;
  goto L33;

L32:
  ;
  locals.t7 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t9,get_symbols(shUnit)[1] /*get*/, get_read_prop_cache(shUnit) + 82);
  if(_sh_ljs_to_boolean(locals.t7)) goto L36;
  goto L33;

L33:
  ;
  locals.t7 = _sh_ljs_undefined();
  if(_sh_ljs_to_boolean(locals.t9)) goto L34;
  goto L35;

L34:
  ;
  locals.t7 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t9,get_symbols(shUnit)[77] /*value*/, get_read_prop_cache(shUnit) + 83);
  goto L35;
L35:
  ;
  // PhiInst
  _sh_ljs_put_by_val_strict_rjs(shr,&locals.t5, &locals.t10, &locals.t7);
  goto L37;
L36:
  ;
  locals.t7 = _sh_ljs_load_from_env(locals.t1, 7);
  locals.t8 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t7,get_symbols(shUnit)[121] /*Object*/, get_read_prop_cache(shUnit) + 84);
  frame[5] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t8,get_symbols(shUnit)[126] /*defineProperty*/, get_read_prop_cache(shUnit) + 85);
  frame[6] = _sh_ljs_undefined();
  frame[4] = locals.t8;
  frame[3] = locals.t5;
  frame[2] = locals.t10;
  frame[1] = locals.t9;
  locals.t7 = _sh_ljs_call(shr, frame, 3);
  goto L37;
L37:
  ;
  np0 = _sh_ljs_double(_sh_ljs_get_double(np1) - _sh_ljs_get_double(np2));
  np1 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np0)));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np1) >= _sh_ljs_get_double(np4));
  locals.t0 = locals.t5;
  if(_sh_ljs_get_bool(np0)) goto L31;
  goto L39;

L38:
  ;
  locals.t4 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[127] /*Proxy*/, get_read_prop_cache(shUnit) + 86);
  locals.t3 = _sh_ljs_new_object_with_buffer(shr, shUnit, 11, 1);
  locals.t5 = _sh_ljs_create_closure(shr, &locals.t2, _97__28_, &s_function_info_table[97], shUnit);
  _sh_prstore_object(shr, &locals.t3, 0, &locals.t5);
  locals.t5 = _sh_ljs_create_closure(shr, &locals.t2, _98__29_, &s_function_info_table[98], shUnit);
  _sh_prstore_object(shr, &locals.t3, 1, &locals.t5);
  locals.t2 = _sh_ljs_create_closure(shr, &locals.t2, _99__30_, &s_function_info_table[99], shUnit);
  _sh_prstore_object(shr, &locals.t3, 2, &locals.t2);
  frame[2] = _sh_ljs_load_from_env(locals.t1, 10);
  locals.t2 = _sh_ljs_create_this(shr, &locals.t4, &locals.t4, get_read_prop_cache(shUnit) + 87);
  frame[6] = locals.t4;
  frame[5] = locals.t4;
  frame[4] = locals.t2;
  frame[3] = locals.t3;
  locals.t1 = _sh_ljs_call(shr, frame, 2);
  locals.t0 = _sh_ljs_is_object(locals.t1) ? locals.t1 : locals.t2;
  goto L39;
L39:
  ;
  // PhiInst
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:736:3
static SHLegacyValue _62_splitPropsList(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
    SHLegacyValue t6;
    SHLegacyValue t7;
    SHLegacyValue t8;
    SHLegacyValue t9;
    SHLegacyValue t10;
    SHLegacyValue t11;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 12);
  locals.head.count =12;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  locals.t6 = _sh_ljs_undefined();
  locals.t7 = _sh_ljs_undefined();
  locals.t8 = _sh_ljs_undefined();
  locals.t9 = _sh_ljs_undefined();
  locals.t10 = _sh_ljs_undefined();
  locals.t11 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();
  SHLegacyValue np5 = _sh_ljs_undefined();
  SHLegacyValue np6 = _sh_ljs_undefined();
  SHLegacyValue np7 = _sh_ljs_undefined();
  SHLegacyValue np8 = _sh_ljs_undefined();
  SHLegacyValue np9 = _sh_ljs_undefined();
  SHLegacyValue np10 = _sh_ljs_undefined();
  SHLegacyValue np11 = _sh_ljs_undefined();
  SHLegacyValue np12 = _sh_ljs_undefined();
  SHLegacyValue np13 = _sh_ljs_undefined();
  SHLegacyValue np14 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t6 = _sh_ljs_param(frame, 1);
  locals.t2 = _sh_ljs_param(frame, 2);
  locals.t0 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 88);
  np4 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t0));
  if(_sh_ljs_to_boolean(locals.t6)) goto L1;
  goto L3;

L1:
  ;
  np0 = _sh_ljs_bool(_sh_ljs_typeof_is(locals.t6, 258));
  if(_sh_ljs_get_bool(np0)) goto L2;
  goto L3;

L2:
  ;
  locals.t0 = _sh_ljs_load_from_env(locals.t1, 0);
  np0 = _sh_ljs_is_in_rjs(shr, &locals.t0, &locals.t6);
  if(_sh_ljs_get_bool(np0)) goto L27;
  goto L3;

L3:
  ;
  locals.t0 = _sh_ljs_load_from_env(locals.t1, 7);
  locals.t0 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 89);
  locals.t3 = _sh_ljs_create_this(shr, &locals.t0, &locals.t0, get_read_prop_cache(shUnit) + 90);
  np9 = _sh_ljs_double(1);
  np0 = _sh_ljs_double(_sh_ljs_get_double(np4) + _sh_ljs_get_double(np9));
  frame[3] = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np0)));
  frame[6] = locals.t0;
  frame[5] = locals.t0;
  frame[4] = locals.t3;
  locals.t0 = _sh_ljs_call(shr, frame, 1);
  locals.t0 = _sh_ljs_is_object(locals.t0) ? locals.t0 : locals.t3;
  np8 = _sh_ljs_double(0);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np8) <= _sh_ljs_get_double(np4));
  np1 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np0)) goto L4;
  goto L5;

L4:
  ;
  // PhiInst
  locals.t3 = _sh_ljs_new_object(shr);
  _sh_ljs_put_by_val_numeric_strict_rjs(shr,&locals.t0, np1, &locals.t3);
  np0 = _sh_ljs_double(_sh_ljs_get_double(np1) + _sh_ljs_get_double(np9));
  np1 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np0)));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np1) <= _sh_ljs_get_double(np4));
  if(_sh_ljs_get_bool(np0)) goto L4;
  goto L5;

L5:
  ;
  locals.t3 = _sh_ljs_load_from_env(locals.t1, 7);
  locals.t4 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[121] /*Object*/, get_read_prop_cache(shUnit) + 91);
  frame[5] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t4,get_symbols(shUnit)[125] /*getOwnPropertyNames*/, get_read_prop_cache(shUnit) + 92);
  np7 = _sh_ljs_undefined();
  frame[6] = _sh_ljs_undefined();
  frame[4] = locals.t4;
  frame[3] = locals.t6;
  locals.t4 = _sh_ljs_call(shr, frame, 1);
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t4,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 93);
  np6 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t3));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np8) < _sh_ljs_get_double(np6));
  locals.t3 = _sh_ljs_get_global_object(shr);
  np5 = _sh_ljs_bool(_sh_ljs_get_double(np8) < _sh_ljs_get_double(np4));
  np1 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np0)) goto L6;
  goto L26;

L6:
  ;
  // PhiInst
  locals.t8 = _sh_ljs_get_by_val_rjs(shr,&locals.t4, &np1);
  np11 = _sh_ljs_double(0);
  np0 = np4;
  if(_sh_ljs_get_bool(np5)) goto L7;
  goto L13;

L7:
  ;
  // PhiInst
  locals.t5 = _sh_ljs_get_by_val_rjs(shr,&locals.t2, &np11);
  np10 = _sh_ljs_bool(false);
  if(_sh_ljs_to_boolean(locals.t5)) goto L8;
  goto L11;

L8:
  ;
  locals.t7 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t5,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 94);
  np14 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t7));
  np12 = _sh_ljs_bool(_sh_ljs_get_double(np8) < _sh_ljs_get_double(np14));
  np13 = _sh_ljs_double(0);
  np10 = _sh_ljs_bool(false);
  if(_sh_ljs_get_bool(np12)) goto L9;
  goto L11;

L9:
  ;
  // PhiInst
  locals.t7 = _sh_ljs_get_by_val_rjs(shr,&locals.t5, &np13);
  np12 = _sh_ljs_bool(_sh_ljs_strict_equal_inline(locals.t7, locals.t8));
  np10 = _sh_ljs_bool(true);
  if(_sh_ljs_get_bool(np12)) goto L11;
  goto L10;

L10:
  ;
  np12 = _sh_ljs_double(_sh_ljs_get_double(np13) + _sh_ljs_get_double(np9));
  np13 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np12)));
  np12 = _sh_ljs_bool(_sh_ljs_get_double(np13) < _sh_ljs_get_double(np14));
  np10 = _sh_ljs_bool(false);
  if(_sh_ljs_get_bool(np12)) goto L9;
  goto L11;

L11:
  ;
  // PhiInst
  np0 = np11;
  if(_sh_ljs_get_bool(np10)) goto L13;
  goto L12;

L12:
  ;
  np10 = _sh_ljs_double(_sh_ljs_get_double(np11) + _sh_ljs_get_double(np9));
  np11 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np10)));
  np10 = _sh_ljs_bool(_sh_ljs_get_double(np11) < _sh_ljs_get_double(np4));
  np0 = np4;
  if(_sh_ljs_get_bool(np10)) goto L7;
  goto L13;

L13:
  ;
  // PhiInst
  locals.t7 = _sh_ljs_load_from_env(locals.t1, 7);
  locals.t9 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t7,get_symbols(shUnit)[121] /*Object*/, get_read_prop_cache(shUnit) + 95);
  frame[5] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t9,get_symbols(shUnit)[5] /*getOwnPropertyDescri...*/, get_read_prop_cache(shUnit) + 96);
  frame[6] = _sh_ljs_undefined();
  frame[4] = locals.t9;
  frame[3] = locals.t6;
  frame[2] = locals.t8;
  locals.t5 = _sh_ljs_call(shr, frame, 2);
  if(_sh_ljs_to_boolean(locals.t5)) goto L14;
  goto L25;

L14:
  ;
  locals.t10 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t5,get_symbols(shUnit)[1] /*get*/, get_read_prop_cache(shUnit) + 97);
  locals.t9 = _sh_ljs_bool(!_sh_ljs_to_boolean(locals.t10));
  if(_sh_ljs_to_boolean(locals.t10)) goto L16;
  goto L15;

L15:
  ;
  locals.t10 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t5,get_symbols(shUnit)[3] /*set*/, get_read_prop_cache(shUnit) + 98);
  locals.t9 = _sh_ljs_bool(!_sh_ljs_to_boolean(locals.t10));
  goto L16;
L16:
  ;
  // PhiInst
  if(_sh_ljs_get_bool(locals.t9)) goto L17;
  goto L18;

L17:
  ;
  frame[5] = _sh_ljs_try_get_by_id_rjs(shr,&locals.t3, get_symbols(shUnit)[109] /*Boolean*/, get_read_prop_cache(shUnit) + 99);
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t5,get_symbols(shUnit)[88] /*enumerable*/, get_read_prop_cache(shUnit) + 100);
  frame[6] = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  locals.t9 = _sh_ljs_call(shr, frame, 1);
  goto L18;
L18:
  ;
  // PhiInst
  if(_sh_ljs_to_boolean(locals.t9)) goto L19;
  goto L20;

L19:
  ;
  frame[5] = _sh_ljs_try_get_by_id_rjs(shr,&locals.t3, get_symbols(shUnit)[109] /*Boolean*/, get_read_prop_cache(shUnit) + 101);
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t5,get_symbols(shUnit)[128] /*writable*/, get_read_prop_cache(shUnit) + 102);
  frame[6] = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  locals.t9 = _sh_ljs_call(shr, frame, 1);
  goto L20;
L20:
  ;
  // PhiInst
  if(_sh_ljs_to_boolean(locals.t9)) goto L21;
  goto L22;

L21:
  ;
  frame[5] = _sh_ljs_try_get_by_id_rjs(shr,&locals.t3, get_symbols(shUnit)[109] /*Boolean*/, get_read_prop_cache(shUnit) + 103);
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t5,get_symbols(shUnit)[89] /*configurable*/, get_read_prop_cache(shUnit) + 104);
  frame[6] = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  locals.t9 = _sh_ljs_call(shr, frame, 1);
  goto L22;
L22:
  ;
  // PhiInst
  if (!(_sh_ljs_is_bool(locals.t9))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np10 = locals.t9;
  if(_sh_ljs_get_bool(np10)) goto L24;
  goto L23;

L23:
  ;
  locals.t10 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t7,get_symbols(shUnit)[121] /*Object*/, get_read_prop_cache(shUnit) + 105);
  frame[5] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t10,get_symbols(shUnit)[126] /*defineProperty*/, get_read_prop_cache(shUnit) + 106);
  frame[3] = _sh_ljs_get_by_val_rjs(shr,&locals.t0, &np0);
  frame[6] = _sh_ljs_undefined();
  frame[4] = locals.t10;
  frame[2] = locals.t8;
  frame[1] = locals.t5;
  locals.t7 = _sh_ljs_call(shr, frame, 3);
  goto L25;
L24:
  ;
  locals.t7 = _sh_ljs_get_by_val_rjs(shr,&locals.t0, &np0);
  locals.t5 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t5,get_symbols(shUnit)[77] /*value*/, get_read_prop_cache(shUnit) + 107);
  _sh_ljs_put_by_val_strict_rjs(shr,&locals.t7, &locals.t8, &locals.t5);
  goto L25;
L25:
  ;
  np0 = _sh_ljs_double(_sh_ljs_get_double(np1) + _sh_ljs_get_double(np9));
  np1 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np0)));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np1) < _sh_ljs_get_double(np6));
  if(_sh_ljs_get_bool(np0)) goto L6;
  goto L26;

L26:
  ;
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;

L27:
  ;
  locals.t0 = _sh_ljs_get_env(shr, locals.t1, 2);
  locals.t0 = _sh_ljs_load_from_env(locals.t0, 3);
  locals.t5 = _sh_new_fastarray_with_proto(shr, &locals.t0, 0);
  np3 = _sh_ljs_double(0);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np4));
  np2 = _sh_ljs_double(1);
  np5 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np1)) goto L28;
  goto L33;

L28:
  ;
  // PhiInst
  locals.t0 = _sh_ljs_get_by_val_rjs(shr,&locals.t2, &np5);
  np7 = _sh_ljs_double(0);
  if(_sh_ljs_to_boolean(locals.t0)) goto L29;
  goto L30;

L29:
  ;
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 108);
  np7 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t3));
  goto L30;
L30:
  ;
  // PhiInst
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np7));
  np6 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np0)) goto L31;
  goto L32;

L31:
  ;
  // PhiInst
  locals.t3 = _sh_ljs_get_by_val_rjs(shr,&locals.t0, &np6);
  _sh_fastarray_push(shr, &locals.t3, &locals.t5);
  np0 = _sh_ljs_double(_sh_ljs_get_double(np6) + _sh_ljs_get_double(np2));
  np6 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np0)));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np6) < _sh_ljs_get_double(np7));
  if(_sh_ljs_get_bool(np0)) goto L31;
  goto L32;

L32:
  ;
  np0 = _sh_ljs_double(_sh_ljs_get_double(np5) + _sh_ljs_get_double(np2));
  np5 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np0)));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np5) < _sh_ljs_get_double(np4));
  if(_sh_ljs_get_bool(np0)) goto L28;
  goto L33;

L33:
  ;
  locals.t4 = _sh_ljs_load_from_env(locals.t1, 7);
  locals.t0 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t4,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 109);
  locals.t3 = _sh_ljs_create_this(shr, &locals.t0, &locals.t0, get_read_prop_cache(shUnit) + 110);
  frame[6] = locals.t0;
  frame[5] = locals.t0;
  frame[4] = locals.t3;
  locals.t0 = _sh_ljs_call(shr, frame, 0);
  locals.t0 = _sh_ljs_is_object(locals.t0) ? locals.t0 : locals.t3;
  np0 = _sh_ljs_undefined();
  np3 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np1)) goto L34;
  goto L35;

L34:
  ;
  // PhiInst
  locals.t8 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[117] /*push*/, get_read_prop_cache(shUnit) + 111);
  locals.t3 = _sh_ljs_get_by_val_rjs(shr,&locals.t2, &np3);
  locals.t7 = _sh_ljs_create_environment(shr, &locals.t1, 2);
  _sh_ljs_store_to_env(shr, locals.t7,locals.t6, 0);
  _sh_ljs_store_to_env(shr, locals.t7,locals.t3, 1);
  locals.t3 = _sh_ljs_load_from_env(locals.t1, 7);
  locals.t11 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[127] /*Proxy*/, get_read_prop_cache(shUnit) + 112);
  locals.t10 = _sh_ljs_new_object_with_buffer(shr, shUnit, 11, 1);
  locals.t9 = _sh_ljs_create_closure(shr, &locals.t7, _100__31_, &s_function_info_table[100], shUnit);
  _sh_prstore_object(shr, &locals.t10, 0, &locals.t9);
  locals.t9 = _sh_ljs_create_closure(shr, &locals.t7, _101__32_, &s_function_info_table[101], shUnit);
  _sh_prstore_object(shr, &locals.t10, 1, &locals.t9);
  locals.t7 = _sh_ljs_create_closure(shr, &locals.t7, _102__33_, &s_function_info_table[102], shUnit);
  _sh_prstore_object(shr, &locals.t10, 2, &locals.t7);
  frame[2] = _sh_ljs_load_from_env(locals.t1, 10);
  locals.t9 = _sh_ljs_create_this(shr, &locals.t11, &locals.t11, get_read_prop_cache(shUnit) + 113);
  frame[6] = locals.t11;
  frame[5] = locals.t11;
  frame[4] = locals.t9;
  frame[3] = locals.t10;
  locals.t7 = _sh_ljs_call(shr, frame, 2);
  frame[3] = _sh_ljs_is_object(locals.t7) ? locals.t7 : locals.t9;
  frame[6] = _sh_ljs_undefined();
  frame[5] = locals.t8;
  frame[4] = locals.t0;
  locals.t7 = _sh_ljs_call(shr, frame, 1);
  np1 = _sh_ljs_double(_sh_ljs_get_double(np3) + _sh_ljs_get_double(np2));
  np3 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np1)));
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np4));
  locals.t4 = locals.t3;
  if(_sh_ljs_get_bool(np1)) goto L34;
  goto L35;

L35:
  ;
  // PhiInst
  locals.t2 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[117] /*push*/, get_read_prop_cache(shUnit) + 114);
  locals.t3 = _sh_ljs_create_environment(shr, &locals.t1, 2);
  _sh_ljs_store_to_env(shr, locals.t3,locals.t6, 0);
  _sh_ljs_store_to_env(shr, locals.t3,locals.t5, 1);
  locals.t5 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t4,get_symbols(shUnit)[127] /*Proxy*/, get_read_prop_cache(shUnit) + 115);
  locals.t4 = _sh_ljs_new_object_with_buffer(shr, shUnit, 11, 1);
  locals.t6 = _sh_ljs_create_closure(shr, &locals.t3, _103__34_, &s_function_info_table[103], shUnit);
  _sh_prstore_object(shr, &locals.t4, 0, &locals.t6);
  locals.t6 = _sh_ljs_create_closure(shr, &locals.t3, _104__35_, &s_function_info_table[104], shUnit);
  _sh_prstore_object(shr, &locals.t4, 1, &locals.t6);
  locals.t3 = _sh_ljs_create_closure(shr, &locals.t3, _105__36_, &s_function_info_table[105], shUnit);
  _sh_prstore_object(shr, &locals.t4, 2, &locals.t3);
  frame[2] = _sh_ljs_load_from_env(locals.t1, 10);
  locals.t3 = _sh_ljs_create_this(shr, &locals.t5, &locals.t5, get_read_prop_cache(shUnit) + 116);
  frame[6] = locals.t5;
  frame[5] = locals.t5;
  frame[4] = locals.t3;
  frame[3] = locals.t4;
  locals.t1 = _sh_ljs_call(shr, frame, 2);
  frame[3] = _sh_ljs_is_object(locals.t1) ? locals.t1 : locals.t3;
  frame[6] = _sh_ljs_undefined();
  frame[5] = locals.t2;
  frame[4] = locals.t0;
  locals.t1 = _sh_ljs_call(shr, frame, 1);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:787:3
static SHLegacyValue _63_splitProps(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 11);
  locals.head.count =3;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();

L0:
  ;
  frame[2] = _sh_ljs_double(1);
  // ImplicitMovInst
  // ImplicitMovInst
  // ImplicitMovInst
  locals.t0 = _sh_ljs_call_builtin(shr, frame, 1, 66);
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  frame[4] = _sh_ljs_load_from_env(locals.t1, 11);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[1] = locals.t0;
  frame[3] = _sh_ljs_double(0);
  np0 = _sh_ljs_undefined();
  frame[2] = _sh_ljs_param(frame, 1);
  frame[5] = _sh_ljs_undefined();
  frame[10] = _sh_ljs_native_pointer(frame);
  frame[9] = _sh_ljs_native_pointer((void*)0);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_uint32(2);
  locals.t0 = _62_splitPropsList(shr);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:791:3
static SHLegacyValue _64_For(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
    SHLegacyValue t6;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 12);
  locals.head.count =7;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  locals.t6 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();

L0:
  ;
  locals.t4 = _sh_ljs_create_environment(shr, NULL, 1);
  locals.t0 = _sh_ljs_param(frame, 1);
  _sh_ljs_store_to_env(shr, locals.t4,locals.t0, 0);
  locals.t1 = _sh_ljs_get_string(shr, get_symbols(shUnit)[91] /*fallback*/);
  np1 = _sh_ljs_is_in_rjs(shr, &locals.t1, &locals.t0);
  np0 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  if(_sh_ljs_get_bool(np1)) goto L1;
  goto L2;

L1:
  ;
  locals.t1 = _sh_ljs_new_object_with_buffer(shr, shUnit, 12, 29);
  locals.t2 = _sh_ljs_create_closure(shr, &locals.t4, _106__37_, &s_function_info_table[106], shUnit);
  _sh_prstore_object(shr, &locals.t1, 0, &locals.t2);
  locals.t5 = locals.t1;
  goto L2;
L2:
  ;
  // PhiInst
  locals.t2 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t1 = _sh_ljs_load_from_env(locals.t2, 3);
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[29] /*children*/, get_read_prop_cache(shUnit) + 117);
  locals.t0 = _sh_ljs_create_environment(shr, &locals.t2, 9);
  locals.t4 = _sh_ljs_create_closure(shr, &locals.t4, _107__38_, &s_function_info_table[107], shUnit);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t4, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 1);
  _sh_ljs_store_to_env(shr, locals.t0,np0, 2);
  _sh_ljs_store_to_env(shr, locals.t0,np0, 3);
  _sh_ljs_store_to_env(shr, locals.t0,np0, 4);
  _sh_ljs_store_to_env(shr, locals.t0,np0, 5);
  _sh_ljs_store_to_env(shr, locals.t0,np0, 6);
  _sh_ljs_store_to_env(shr, locals.t0,np0, 7);
  _sh_ljs_store_to_env(shr, locals.t0,np0, 8);
  np1 = _sh_ljs_null();
  np2 = _sh_ljs_bool(locals.t5.raw != np0.raw);
  locals.t4 = _sh_ljs_null();
  if(_sh_ljs_get_bool(np2)) goto L3;
  goto L5;

L3:
  ;
  locals.t6 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t5,get_symbols(shUnit)[91] /*fallback*/, get_read_prop_cache(shUnit) + 118);
  np2 = _sh_ljs_bool(_sh_ljs_typeof_is(locals.t6, 128));
  locals.t4 = _sh_ljs_null();
  if(_sh_ljs_get_bool(np2)) goto L4;
  goto L5;

L4:
  ;
  locals.t4 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t5,get_symbols(shUnit)[91] /*fallback*/, get_read_prop_cache(shUnit) + 119);
  goto L5;
L5:
  ;
  // PhiInst
  _sh_ljs_store_to_env(shr, locals.t0,locals.t4, 2);
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 120);
  np3 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t3));
  np2 = _sh_ljs_double(1);
  np2 = _sh_ljs_bool(_sh_ljs_get_double(np3) > _sh_ljs_get_double(np2));
  _sh_ljs_store_to_env(shr, locals.t0,np2, 3);
  locals.t3 = _sh_ljs_get_env(shr, locals.t2, 2);
  locals.t3 = _sh_ljs_load_from_env(locals.t3, 3);
  locals.t4 = _sh_new_fastarray_with_proto(shr, &locals.t3, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t4, 4);
  locals.t4 = _sh_ljs_load_from_env(locals.t2, 7);
  locals.t4 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t4,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 121);
  locals.t5 = _sh_ljs_create_this(shr, &locals.t4, &locals.t4, get_read_prop_cache(shUnit) + 122);
  frame[6] = locals.t4;
  frame[5] = locals.t4;
  frame[4] = locals.t5;
  locals.t4 = _sh_ljs_call(shr, frame, 0);
  locals.t4 = _sh_ljs_is_object(locals.t4) ? locals.t4 : locals.t5;
  _sh_ljs_store_to_env(shr, locals.t0,locals.t4, 5);
  locals.t4 = _sh_new_fastarray_with_proto(shr, &locals.t3, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t4, 6);
  locals.t3 = _sh_new_fastarray_with_proto(shr, &locals.t3, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 7);
  np2 = _sh_ljs_double(0);
  _sh_ljs_store_to_env(shr, locals.t0,np2, 8);
  locals.t2 = _sh_ljs_get_env(shr, locals.t2, 1);
  locals.t2 = _sh_ljs_load_from_env(locals.t2, 22);
  if (_sh_ljs_is_undefined(locals.t2)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  np1 = _sh_ljs_bool(locals.t3.raw != np1.raw);
  if(_sh_ljs_get_bool(np1)) goto L6;
  goto L8;

L6:
  ;
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  np1 = _sh_prload(shr, locals.t3, 3);
  if(_sh_ljs_get_bool(np1)) goto L8;
  goto L7;

L7:
  ;
  locals.t3 = _sh_ljs_create_closure(shr, &locals.t0, _92__23_, &s_function_info_table[92], shUnit);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = _sh_prload(shr, locals.t2, 14);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  _sh_fastarray_push(shr, &locals.t3, &locals.t2);
  goto L8;
L8:
  ;
  frame[3] = _sh_ljs_create_closure(shr, &locals.t0, _93__24_, &s_function_info_table[93], shUnit);
  frame[6] = _sh_ljs_undefined();
  frame[5] = locals.t1;
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 3);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:813:3
static SHLegacyValue _65_Index(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 12);
  locals.head.count =6;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();

L0:
  ;
  locals.t5 = _sh_ljs_create_environment(shr, NULL, 1);
  locals.t0 = _sh_ljs_param(frame, 1);
  _sh_ljs_store_to_env(shr, locals.t5,locals.t0, 0);
  locals.t1 = _sh_ljs_get_string(shr, get_symbols(shUnit)[91] /*fallback*/);
  np1 = _sh_ljs_is_in_rjs(shr, &locals.t1, &locals.t0);
  np0 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  if(_sh_ljs_get_bool(np1)) goto L1;
  goto L2;

L1:
  ;
  locals.t1 = _sh_ljs_new_object_with_buffer(shr, shUnit, 12, 29);
  locals.t2 = _sh_ljs_create_closure(shr, &locals.t5, _108__39_, &s_function_info_table[108], shUnit);
  _sh_prstore_object(shr, &locals.t1, 0, &locals.t2);
  locals.t4 = locals.t1;
  goto L2;
L2:
  ;
  // PhiInst
  locals.t2 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t1 = _sh_ljs_load_from_env(locals.t2, 3);
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[29] /*children*/, get_read_prop_cache(shUnit) + 123);
  locals.t0 = _sh_ljs_create_environment(shr, &locals.t2, 8);
  locals.t5 = _sh_ljs_create_closure(shr, &locals.t5, _109__40_, &s_function_info_table[109], shUnit);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t5, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 1);
  _sh_ljs_store_to_env(shr, locals.t0,np0, 2);
  _sh_ljs_store_to_env(shr, locals.t0,np0, 3);
  _sh_ljs_store_to_env(shr, locals.t0,np0, 4);
  _sh_ljs_store_to_env(shr, locals.t0,np0, 5);
  _sh_ljs_store_to_env(shr, locals.t0,np0, 6);
  _sh_ljs_store_to_env(shr, locals.t0,np0, 7);
  np1 = _sh_ljs_null();
  np2 = _sh_ljs_bool(locals.t4.raw != np0.raw);
  locals.t3 = _sh_ljs_null();
  if(_sh_ljs_get_bool(np2)) goto L3;
  goto L5;

L3:
  ;
  locals.t5 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t4,get_symbols(shUnit)[91] /*fallback*/, get_read_prop_cache(shUnit) + 124);
  np2 = _sh_ljs_bool(_sh_ljs_typeof_is(locals.t5, 128));
  locals.t3 = _sh_ljs_null();
  if(_sh_ljs_get_bool(np2)) goto L4;
  goto L5;

L4:
  ;
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t4,get_symbols(shUnit)[91] /*fallback*/, get_read_prop_cache(shUnit) + 125);
  goto L5;
L5:
  ;
  // PhiInst
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 2);
  locals.t3 = _sh_ljs_get_env(shr, locals.t2, 2);
  locals.t3 = _sh_ljs_load_from_env(locals.t3, 3);
  locals.t4 = _sh_new_fastarray_with_proto(shr, &locals.t3, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t4, 3);
  locals.t4 = _sh_ljs_load_from_env(locals.t2, 7);
  locals.t4 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t4,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 126);
  locals.t5 = _sh_ljs_create_this(shr, &locals.t4, &locals.t4, get_read_prop_cache(shUnit) + 127);
  frame[6] = locals.t4;
  frame[5] = locals.t4;
  frame[4] = locals.t5;
  locals.t4 = _sh_ljs_call(shr, frame, 0);
  locals.t4 = _sh_ljs_is_object(locals.t4) ? locals.t4 : locals.t5;
  _sh_ljs_store_to_env(shr, locals.t0,locals.t4, 4);
  locals.t4 = _sh_new_fastarray_with_proto(shr, &locals.t3, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t4, 5);
  locals.t3 = _sh_new_fastarray_with_proto(shr, &locals.t3, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 6);
  np2 = _sh_ljs_double(0);
  _sh_ljs_store_to_env(shr, locals.t0,np2, 7);
  locals.t2 = _sh_ljs_get_env(shr, locals.t2, 1);
  locals.t2 = _sh_ljs_load_from_env(locals.t2, 22);
  if (_sh_ljs_is_undefined(locals.t2)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  np1 = _sh_ljs_bool(locals.t3.raw != np1.raw);
  if(_sh_ljs_get_bool(np1)) goto L6;
  goto L8;

L6:
  ;
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  np1 = _sh_prload(shr, locals.t3, 3);
  if(_sh_ljs_get_bool(np1)) goto L8;
  goto L7;

L7:
  ;
  locals.t3 = _sh_ljs_create_closure(shr, &locals.t0, _94__25_, &s_function_info_table[94], shUnit);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = _sh_prload(shr, locals.t2, 14);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  _sh_fastarray_push(shr, &locals.t3, &locals.t2);
  goto L8;
L8:
  ;
  frame[3] = _sh_ljs_create_closure(shr, &locals.t0, _95__26_, &s_function_info_table[95], shUnit);
  frame[6] = _sh_ljs_undefined();
  frame[5] = locals.t1;
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 3);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:835:3
static SHLegacyValue _66_Show(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 12);
  locals.head.count =6;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t3 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_create_environment(shr, &locals.t3, 4);
  locals.t1 = _sh_ljs_param(frame, 1);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t1, 0);
  locals.t5 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t1,get_symbols(shUnit)[129] /*keyed*/, get_read_prop_cache(shUnit) + 128);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t5, 1);
  locals.t1 = _sh_ljs_load_from_env(locals.t3, 3);
  np0 = _sh_ljs_undefined();
  frame[3] = _sh_ljs_create_closure(shr, &locals.t0, _110__41_, &s_function_info_table[110], shUnit);
  frame[6] = _sh_ljs_undefined();
  frame[5] = locals.t1;
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_call(shr, frame, 3);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t4, 2);
  locals.t2 = locals.t4;
  if(_sh_ljs_to_boolean(locals.t5)) goto L2;
  goto L1;

L1:
  ;
  locals.t3 = _sh_ljs_get_env(shr, locals.t3, 1);
  frame[1] = _sh_ljs_load_from_env(locals.t3, 4);
  frame[6] = _sh_ljs_undefined();
  frame[5] = locals.t1;
  frame[4] = _sh_ljs_undefined();
  frame[3] = locals.t4;
  frame[2] = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_call(shr, frame, 3);
  goto L2;
L2:
  ;
  // PhiInst
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 3);
  frame[3] = _sh_ljs_create_closure(shr, &locals.t0, _111__42_, &s_function_info_table[111], shUnit);
  frame[6] = _sh_ljs_undefined();
  frame[5] = locals.t1;
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 3);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:895:3
static SHLegacyValue _67_Switch(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 12);
  locals.head.count =4;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_create_environment(shr, &locals.t1, 3);
  locals.t2 = _sh_ljs_param(frame, 1);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 0);
  locals.t3 = _sh_ljs_create_environment(shr, &locals.t1, 2);
  locals.t1 = _sh_ljs_load_from_env(locals.t1, 3);
  np0 = _sh_ljs_undefined();
  frame[3] = _sh_ljs_create_closure(shr, &locals.t0, _114__45_, &s_function_info_table[114], shUnit);
  frame[6] = _sh_ljs_undefined();
  frame[5] = locals.t1;
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_call(shr, frame, 3);
  _sh_ljs_store_to_env(shr, locals.t3,locals.t2, 0);
  frame[3] = _sh_ljs_create_closure(shr, &locals.t3, _87__18_, &s_function_info_table[87], shUnit);
  frame[6] = _sh_ljs_undefined();
  frame[5] = locals.t1;
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_call(shr, frame, 3);
  _sh_ljs_store_to_env(shr, locals.t3,locals.t2, 1);
  locals.t3 = _sh_ljs_create_closure(shr, &locals.t3, _88__19_, &s_function_info_table[88], shUnit);
  _sh_ljs_put_by_id_strict_rjs(shr, shUnit, &locals.t2, get_symbols(shUnit)[118] /*toArray*/, &locals.t3, get_write_prop_cache(shUnit) + 18);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 1);
  frame[3] = _sh_ljs_create_closure(shr, &locals.t0, _115__46_, &s_function_info_table[115], shUnit);
  frame[6] = _sh_ljs_undefined();
  frame[5] = locals.t1;
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_call(shr, frame, 3);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 2);
  frame[3] = _sh_ljs_create_closure(shr, &locals.t0, _116__47_, &s_function_info_table[116], shUnit);
  frame[6] = _sh_ljs_undefined();
  frame[5] = locals.t1;
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 3);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:947:3
static SHLegacyValue _68_Match(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =1;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_param(frame, 1);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:951:3
static SHLegacyValue _69_ErrorBoundary(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 12);
  locals.head.count =3;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_create_environment(shr, &locals.t1, 3);
  locals.t2 = _sh_ljs_param(frame, 1);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 0);
  frame[5] = _sh_ljs_load_from_env(locals.t1, 2);
  np0 = _sh_ljs_undefined();
  frame[6] = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_call(shr, frame, 2);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 1);
  locals.t2 = _sh_ljs_create_closure(shr, &locals.t0, _117_reset, &s_function_info_table[117], shUnit);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 2);
  frame[5] = _sh_ljs_load_from_env(locals.t1, 3);
  frame[3] = _sh_ljs_create_closure(shr, &locals.t0, _118__48_, &s_function_info_table[118], shUnit);
  frame[6] = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 3);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:980:3
static SHLegacyValue _70_Dynamic(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 12);
  locals.head.count =5;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_create_environment(shr, &locals.t1, 3);
  locals.t4 = _sh_ljs_param(frame, 1);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t4, 0);
  frame[5] = _sh_ljs_load_from_env(locals.t1, 11);
  locals.t2 = _sh_ljs_get_env(shr, locals.t1, 1);
  locals.t2 = _sh_ljs_load_from_env(locals.t2, 5);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[2] = locals.t2;
  frame[4] = _sh_ljs_double(0);
  np0 = _sh_ljs_undefined();
  frame[6] = _sh_ljs_undefined();
  frame[3] = locals.t4;
  frame[11] = _sh_ljs_native_pointer(frame);
  frame[10] = _sh_ljs_native_pointer((void*)0);
  frame[9] = _sh_ljs_native_pointer((void*)0);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_uint32(2);
  locals.t2 = _62_splitPropsList(shr);
  locals.t2 = _sh_ljs_get_by_index_rjs(shr,&locals.t2, 1);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 1);
  locals.t1 = _sh_ljs_load_from_env(locals.t1, 3);
  frame[3] = _sh_ljs_create_closure(shr, &locals.t0, _119__49_, &s_function_info_table[119], shUnit);
  frame[6] = _sh_ljs_undefined();
  frame[5] = locals.t1;
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_call(shr, frame, 3);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 2);
  frame[3] = _sh_ljs_create_closure(shr, &locals.t0, _120__50_, &s_function_info_table[120], shUnit);
  frame[6] = _sh_ljs_undefined();
  frame[5] = locals.t1;
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 3);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:549:10
static SHLegacyValue _71__9_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =3;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t2 = _sh_ljs_param(frame, 2);
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_load_from_env(locals.t0, 0);
  np0 = _sh_ljs_bool(_sh_ljs_strict_equal_inline(locals.t2, locals.t0));
  if(_sh_ljs_get_bool(np0)) goto L2;
  goto L1;

L1:
  ;
  locals.t1 = _sh_ljs_param(frame, 1);
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t1,get_symbols(shUnit)[1] /*get*/, get_read_prop_cache(shUnit) + 129);
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t1;
  frame[1] = locals.t2;
  locals.t0 = _sh_ljs_call(shr, frame, 1);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;

L2:
  ;
  locals.t0 = _sh_ljs_param(frame, 3);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:553:10
static SHLegacyValue _72__10_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =4;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t3 = _sh_ljs_param(frame, 2);
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_load_from_env(locals.t0, 0);
  np0 = _sh_ljs_bool(_sh_ljs_strict_equal_inline(locals.t3, locals.t0));
  if(_sh_ljs_get_bool(np0)) goto L2;
  goto L1;

L1:
  ;
  locals.t2 = _sh_ljs_param(frame, 1);
  locals.t0 = _sh_ljs_get_global_object(shr);
  locals.t1 = _sh_ljs_try_get_by_id_rjs(shr,&locals.t0, get_symbols(shUnit)[109] /*Boolean*/, get_read_prop_cache(shUnit) + 130);
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[2] /*has*/, get_read_prop_cache(shUnit) + 131);
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t2;
  frame[1] = locals.t3;
  frame[1] = _sh_ljs_call(shr, frame, 1);
  frame[4] = _sh_ljs_undefined();
  frame[3] = locals.t1;
  frame[2] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 1);
  if (!(_sh_ljs_is_bool(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = locals.t0;
  _sh_leave(shr, &locals.head, frame);
  return np0;

L2:
  ;
  np0 = _sh_ljs_bool(true);
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:559:31
static SHLegacyValue _73__11_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =3;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();

L0:
  ;
  locals.t2 = _sh_ljs_create_environment(shr, NULL, 2);
  locals.t0 = _sh_ljs_param(frame, 1);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t0, 0);
  locals.t0 = _sh_ljs_param(frame, 2);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t0, 1);
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t1 = _sh_ljs_load_from_env(locals.t0, 1);
  locals.t0 = _sh_ljs_new_object_with_buffer(shr, shUnit, 13, 0);
  locals.t2 = _sh_ljs_create_closure(shr, &locals.t2, _121__51_, &s_function_info_table[121], shUnit);
  _sh_prstore_object(shr, &locals.t0, 2, &locals.t2);
  _sh_prstore_object(shr, &locals.t0, 3, &locals.t1);
  _sh_prstore_object(shr, &locals.t0, 4, &locals.t1);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:570:14
static SHLegacyValue _74__12_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 9);
  locals.head.count =2;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_param(frame, 1);
  frame[2] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t1,get_symbols(shUnit)[90] /*keys*/, get_read_prop_cache(shUnit) + 132);
  np0 = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  frame[1] = locals.t1;
  locals.t0 = _sh_ljs_call(shr, frame, 0);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:1767:21
static SHLegacyValue _75_read(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
    SHLegacyValue t6;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 11);
  locals.head.count =7;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  locals.t6 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t1 = _sh_ljs_get_env(shr, locals.t0, 1);
  locals.t0 = _sh_ljs_load_from_env(locals.t0, 0);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t4 = locals.t0;
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 21);
  if (_sh_ljs_is_undefined(locals.t2)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t5 = locals.t2;
  np0 = _sh_ljs_null();
  np0 = _sh_ljs_bool(locals.t5.raw != np0.raw);
  if(_sh_ljs_get_bool(np0)) goto L1;
  goto L10;

L1:
  ;
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  np0 = _sh_prload(shr, locals.t3, 3);
  if(_sh_ljs_get_bool(np0)) goto L10;
  goto L2;

L2:
  ;
  np2 = _sh_prload(shr, locals.t4, 6);
  np0 = _sh_ljs_load_from_env(locals.t1, 26);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = np0;
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np2) != _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np1)) goto L3;
  goto L10;

L3:
  ;
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_prstore_number(shr, &locals.t4, 6, &np0);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  np0 = _sh_prload(shr, locals.t3, 17);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  locals.t3 = _sh_prload(shr, locals.t3, 15);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_empty(shr);
  np1 = _sh_fastarray_length(shr, &locals.t3);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np0) < _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np1)) goto L4;
  goto L6;

L4:
  ;
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  locals.t3 = _sh_prload(shr, locals.t3, 15);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_empty(shr);
  locals.t3 = _sh_fastarray_load(shr, &locals.t3, _sh_ljs_get_double(np0));
  np1 = _sh_ljs_bool(locals.t3.raw == locals.t4.raw);
  if(_sh_ljs_get_bool(np1)) goto L5;
  goto L6;

L5:
  ;
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  locals.t3 = _sh_prload(shr, locals.t3, 16);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_empty(shr);
  np2 = _sh_fastarray_load(shr, &locals.t3, _sh_ljs_get_double(np0));
  np1 = _sh_ljs_double(0);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np2) >= _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np1)) goto L9;
  goto L6;

L6:
  ;
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  locals.t3 = _sh_prload(shr, locals.t3, 15);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_empty(shr);
  np1 = _sh_fastarray_length(shr, &locals.t3);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np0) < _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np1)) goto L7;
  goto L8;

L7:
  ;
  frame[4] = _sh_ljs_load_from_env(locals.t1, 53);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[2] = locals.t2;
  frame[3] = _sh_ljs_double(0);
  np1 = _sh_ljs_undefined();
  frame[5] = _sh_ljs_undefined();
  frame[1] = np0;
  frame[10] = _sh_ljs_native_pointer(frame);
  frame[9] = _sh_ljs_native_pointer((void*)0);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_uint32(2);
  np1 = _13_truncateSigDeps(shr);
  goto L8;
L8:
  ;
  locals.t3 = _sh_prload(shr, locals.t4, 3);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_empty(shr);
  np2 = _sh_fastarray_length(shr, &locals.t3);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  locals.t3 = _sh_prload(shr, locals.t3, 15);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_empty(shr);
  np1 = _sh_fastarray_length(shr, &locals.t3);
  locals.t3 = _sh_prload(shr, locals.t4, 3);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_empty(shr);
  _sh_fastarray_push(shr, &locals.t5, &locals.t3);
  locals.t3 = _sh_prload(shr, locals.t4, 4);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_empty(shr);
  _sh_fastarray_push(shr, &np1, &locals.t3);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  locals.t3 = _sh_prload(shr, locals.t3, 15);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_empty(shr);
  _sh_fastarray_push(shr, &locals.t4, &locals.t3);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  locals.t3 = _sh_prload(shr, locals.t3, 16);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_empty(shr);
  _sh_fastarray_push(shr, &np2, &locals.t3);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  np2 = _sh_ljs_double(1);
  np1 = _sh_ljs_double(_sh_ljs_get_double(np1) + _sh_ljs_get_double(np2));
  _sh_prstore_number(shr, &locals.t3, 17, &np1);
  np1 = _sh_ljs_load_from_env(locals.t1, 46);
  if (!(_sh_ljs_is_double(np1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = _sh_ljs_double(_sh_ljs_get_double(np1) + _sh_ljs_get_double(np2));
  _sh_ljs_store_to_env(shr, locals.t1,np1, 46);
  goto L10;
L9:
  ;
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = _sh_ljs_double(1);
  np0 = _sh_ljs_double(_sh_ljs_get_double(np0) + _sh_ljs_get_double(np1));
  _sh_prstore_number(shr, &locals.t2, 17, &np0);
  np0 = _sh_ljs_load_from_env(locals.t1, 45);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = _sh_ljs_double(_sh_ljs_get_double(np0) + _sh_ljs_get_double(np1));
  _sh_ljs_store_to_env(shr, locals.t1,np0, 45);
  goto L10;
L10:
  ;
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t0 = _sh_prload(shr, locals.t0, 1);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:1771:14
static SHLegacyValue _76__13_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 14);
  locals.head.count =6;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_param(frame, 1);
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 0);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  locals.t4 = _sh_prload(shr, locals.t3, 2);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  locals.t3 = _sh_prload(shr, locals.t3, 1);
  np3 = _sh_ljs_bool(false);
  np1 = _sh_ljs_bool(locals.t4.raw == np3.raw);
  np0 = _sh_ljs_bool(false);
  if(_sh_ljs_get_bool(np1)) goto L4;
  goto L1;

L1:
  ;
  np1 = _sh_ljs_null();
  np1 = _sh_ljs_bool(locals.t4.raw == np1.raw);
  if(_sh_ljs_get_bool(np1)) goto L3;
  goto L2;

L2:
  ;
  locals.t5 = _sh_ljs_get_global_object(shr);
  locals.t5 = _sh_ljs_try_get_by_id_rjs(shr,&locals.t5, get_symbols(shUnit)[109] /*Boolean*/, get_read_prop_cache(shUnit) + 133);
  np1 = _sh_ljs_undefined();
  frame[8] = _sh_ljs_undefined();
  frame[7] = locals.t4;
  frame[6] = _sh_ljs_undefined();
  frame[5] = locals.t3;
  frame[4] = locals.t0;
  frame[5] = _sh_ljs_call(shr, frame, 2);
  frame[8] = _sh_ljs_undefined();
  frame[7] = locals.t5;
  frame[6] = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_call(shr, frame, 1);
  if (!(_sh_ljs_is_bool(locals.t4))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = locals.t4;
  goto L4;
L3:
  ;
  np0 = _sh_ljs_bool(_sh_ljs_strict_equal_inline(locals.t3, locals.t0));
  goto L4;
L4:
  ;
  // PhiInst
  if(_sh_ljs_get_bool(np0)) goto L6;
  goto L5;

L5:
  ;
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  _sh_prstore(shr, &locals.t3, 1, &locals.t0);
  locals.t1 = _sh_ljs_get_env(shr, locals.t1, 1);
  frame[7] = _sh_ljs_load_from_env(locals.t1, 59);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  locals.t3 = _sh_prload(shr, locals.t3, 3);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_empty(shr);
  frame[5] = locals.t3;
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  locals.t3 = _sh_prload(shr, locals.t3, 4);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_empty(shr);
  frame[4] = locals.t3;
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = _sh_prload(shr, locals.t2, 5);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_empty(shr);
  frame[2] = locals.t2;
  np0 = _sh_ljs_load_from_env(locals.t1, 13);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[1] = np0;
  np0 = _sh_ljs_undefined();
  frame[8] = _sh_ljs_undefined();
  frame[6] = _sh_ljs_double(0);
  frame[3] = _sh_ljs_bool(false);
  frame[13] = _sh_ljs_native_pointer(frame);
  frame[12] = _sh_ljs_native_pointer((void*)0);
  frame[11] = _sh_ljs_native_pointer((void*)0);
  frame[10] = _sh_ljs_native_pointer((void*)0);
  frame[9] = _sh_ljs_native_uint32(5);
  np2 = _19_markDownstreamComps(shr);
  frame[7] = _sh_ljs_load_from_env(locals.t1, 64);
  frame[8] = _sh_ljs_undefined();
  frame[6] = _sh_ljs_double(0);
  frame[13] = _sh_ljs_native_pointer(frame);
  frame[12] = _sh_ljs_native_pointer((void*)0);
  frame[11] = _sh_ljs_native_pointer((void*)0);
  frame[10] = _sh_ljs_native_pointer((void*)0);
  frame[9] = _sh_ljs_native_uint32(0);
  np0 = _24_finishTopLevelFlush(shr);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;

L6:
  ;
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:1778:17
static SHLegacyValue _77__14_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =4;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t2 = _sh_ljs_load_from_env(locals.t0, 1);
  locals.t1 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[3] /*set*/, get_read_prop_cache(shUnit) + 134);
  locals.t0 = _sh_ljs_load_from_env(locals.t0, 0);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[1] = _sh_prload(shr, locals.t0, 1);
  np0 = _sh_ljs_undefined();
  frame[3] = _sh_ljs_param(frame, 1);
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_call(shr, frame, 1);
  frame[4] = _sh_ljs_undefined();
  frame[3] = locals.t1;
  frame[2] = locals.t2;
  locals.t0 = _sh_ljs_call(shr, frame, 1);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:1781:15
static SHLegacyValue _78__15_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =1;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_load_from_env(locals.t0, 0);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t0 = _sh_prload(shr, locals.t0, 1);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:1790:20
static SHLegacyValue _79_set(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =5;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t4 = _sh_ljs_param(frame, 1);
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t2 = _sh_ljs_load_from_env(locals.t0, 0);
  locals.t1 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[3] /*set*/, get_read_prop_cache(shUnit) + 135);
  np0 = _sh_ljs_bool(_sh_ljs_typeof_is(locals.t4, 128));
  locals.t0 = locals.t4;
  if(_sh_ljs_get_bool(np0)) goto L1;
  goto L2;

L1:
  ;
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[111] /*peek*/, get_read_prop_cache(shUnit) + 136);
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t2;
  frame[1] = _sh_ljs_call(shr, frame, 0);
  frame[4] = _sh_ljs_undefined();
  frame[3] = locals.t4;
  frame[2] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 1);
  goto L2;
L2:
  ;
  // PhiInst
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[3] = locals.t1;
  frame[2] = locals.t2;
  frame[1] = locals.t0;
  locals.t0 = _sh_ljs_call(shr, frame, 1);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:1806:21
static SHLegacyValue _80_read_1_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =4;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t1 = _sh_ljs_get_env(shr, locals.t0, 1);
  frame[3] = _sh_ljs_load_from_env(locals.t1, 62);
  locals.t0 = _sh_ljs_load_from_env(locals.t0, 0);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[1] = locals.t0;
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_double(0);
  frame[9] = _sh_ljs_native_pointer(frame);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_pointer((void*)0);
  frame[5] = _sh_ljs_native_uint32(1);
  np2 = _22_ensureMemoFresh(shr);
  frame[3] = _sh_ljs_load_from_env(locals.t1, 57);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[1] = locals.t0;
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_double(0);
  frame[9] = _sh_ljs_native_pointer(frame);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_pointer((void*)0);
  frame[5] = _sh_ljs_native_uint32(1);
  np0 = _17_trackMemo(shr);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t0 = _sh_prload(shr, locals.t0, 8);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:1811:15
static SHLegacyValue _81__16_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =1;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_load_from_env(locals.t0, 0);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t0 = _sh_prload(shr, locals.t0, 8);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:1825:21
static SHLegacyValue _82_read_2_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =4;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t1 = _sh_ljs_get_env(shr, locals.t0, 1);
  frame[3] = _sh_ljs_load_from_env(locals.t1, 62);
  locals.t0 = _sh_ljs_load_from_env(locals.t0, 0);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[1] = locals.t0;
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_double(0);
  frame[9] = _sh_ljs_native_pointer(frame);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_pointer((void*)0);
  frame[5] = _sh_ljs_native_uint32(1);
  np2 = _22_ensureMemoFresh(shr);
  frame[3] = _sh_ljs_load_from_env(locals.t1, 57);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[1] = locals.t0;
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_double(0);
  frame[9] = _sh_ljs_native_pointer(frame);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_pointer((void*)0);
  frame[5] = _sh_ljs_native_uint32(1);
  np0 = _17_trackMemo(shr);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t0 = _sh_prload(shr, locals.t0, 8);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:1830:15
static SHLegacyValue _83__17_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =1;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_load_from_env(locals.t0, 0);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t0 = _sh_prload(shr, locals.t0, 8);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:1847:28
static SHLegacyValue _84_differs(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 11);
  locals.head.count =4;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  frame[4] = _sh_ljs_load_from_env(locals.t0, 0);
  locals.t1 = _sh_ljs_load_from_env(locals.t0, 1);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[2] = _sh_prload(shr, locals.t1, 1);
  np1 = _sh_ljs_undefined();
  frame[5] = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_call(shr, frame, 1);
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 2);
  locals.t0 = _sh_ljs_load_from_env(locals.t0, 3);
  np0 = _sh_ljs_bool(false);
  np2 = _sh_ljs_bool(locals.t2.raw == np0.raw);
  np0 = _sh_ljs_bool(false);
  if(_sh_ljs_get_bool(np2)) goto L4;
  goto L1;

L1:
  ;
  np2 = _sh_ljs_null();
  np2 = _sh_ljs_bool(locals.t2.raw == np2.raw);
  if(_sh_ljs_get_bool(np2)) goto L3;
  goto L2;

L2:
  ;
  locals.t3 = _sh_ljs_get_global_object(shr);
  locals.t3 = _sh_ljs_try_get_by_id_rjs(shr,&locals.t3, get_symbols(shUnit)[109] /*Boolean*/, get_read_prop_cache(shUnit) + 137);
  frame[5] = _sh_ljs_undefined();
  frame[4] = locals.t2;
  frame[3] = _sh_ljs_undefined();
  frame[2] = locals.t1;
  frame[1] = locals.t0;
  frame[2] = _sh_ljs_call(shr, frame, 2);
  frame[5] = _sh_ljs_undefined();
  frame[4] = locals.t3;
  frame[3] = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_call(shr, frame, 1);
  if (!(_sh_ljs_is_bool(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = locals.t2;
  goto L4;
L3:
  ;
  np0 = _sh_ljs_bool(_sh_ljs_strict_equal_inline(locals.t1, locals.t0));
  goto L4;
L4:
  ;
  // PhiInst
  np0 = _sh_ljs_bool(!_sh_ljs_to_boolean(np0));
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:1874:28
static SHLegacyValue _85_differs_1_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 11);
  locals.head.count =4;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  frame[4] = _sh_ljs_load_from_env(locals.t0, 0);
  locals.t1 = _sh_ljs_load_from_env(locals.t0, 4);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[2] = _sh_prload(shr, locals.t1, 8);
  np1 = _sh_ljs_undefined();
  frame[5] = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_call(shr, frame, 1);
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 5);
  locals.t0 = _sh_ljs_load_from_env(locals.t0, 6);
  np0 = _sh_ljs_bool(false);
  np2 = _sh_ljs_bool(locals.t2.raw == np0.raw);
  np0 = _sh_ljs_bool(false);
  if(_sh_ljs_get_bool(np2)) goto L4;
  goto L1;

L1:
  ;
  np2 = _sh_ljs_null();
  np2 = _sh_ljs_bool(locals.t2.raw == np2.raw);
  if(_sh_ljs_get_bool(np2)) goto L3;
  goto L2;

L2:
  ;
  locals.t3 = _sh_ljs_get_global_object(shr);
  locals.t3 = _sh_ljs_try_get_by_id_rjs(shr,&locals.t3, get_symbols(shUnit)[109] /*Boolean*/, get_read_prop_cache(shUnit) + 138);
  frame[5] = _sh_ljs_undefined();
  frame[4] = locals.t2;
  frame[3] = _sh_ljs_undefined();
  frame[2] = locals.t1;
  frame[1] = locals.t0;
  frame[2] = _sh_ljs_call(shr, frame, 2);
  frame[5] = _sh_ljs_undefined();
  frame[4] = locals.t3;
  frame[3] = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_call(shr, frame, 1);
  if (!(_sh_ljs_is_bool(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = locals.t2;
  goto L4;
L3:
  ;
  np0 = _sh_ljs_bool(_sh_ljs_strict_equal_inline(locals.t1, locals.t0));
  goto L4;
L4:
  ;
  // PhiInst
  np0 = _sh_ljs_bool(!_sh_ljs_to_boolean(np0));
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:1955:28
static SHLegacyValue _86_dispose(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =2;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t1 = _sh_ljs_get_env(shr, locals.t0, 1);
  frame[3] = _sh_ljs_load_from_env(locals.t1, 56);
  locals.t0 = _sh_ljs_load_from_env(locals.t0, 0);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[1] = locals.t0;
  frame[2] = _sh_ljs_double(0);
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[9] = _sh_ljs_native_pointer(frame);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_pointer((void*)0);
  frame[5] = _sh_ljs_native_uint32(1);
  np1 = _16_disposeComp(shr);
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:139:7
static SHLegacyValue _87__18_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
    SHLegacyValue t6;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =7;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  locals.t6 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();
  SHLegacyValue np5 = _sh_ljs_undefined();
  SHLegacyValue np6 = _sh_ljs_undefined();
  SHLegacyValue np7 = _sh_ljs_undefined();
  SHLegacyValue np8 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t2 = _sh_ljs_get_env(shr, locals.t0, 1);
  frame[3] = _sh_ljs_load_from_env(locals.t0, 0);
  np1 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_call(shr, frame, 0);
  np0 = _sh_ljs_bool(_sh_ljs_typeof_is(locals.t1, 128));
  if(_sh_ljs_get_bool(np0)) goto L1;
  goto L2;

L1:
  ;
  locals.t0 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t1,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 139);
  np2 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t0));
  np0 = _sh_ljs_double(0);
  np2 = _sh_ljs_bool(_sh_ljs_get_double(np2) == _sh_ljs_get_double(np0));
  if(_sh_ljs_get_bool(np2)) goto L9;
  goto L2;

L2:
  ;
  locals.t3 = _sh_ljs_load_from_env(locals.t2, 7);
  locals.t4 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 140);
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t4,get_symbols(shUnit)[116] /*isArray*/, get_read_prop_cache(shUnit) + 141);
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t4;
  frame[1] = locals.t1;
  locals.t4 = _sh_ljs_call(shr, frame, 1);
  locals.t0 = locals.t1;
  if(_sh_ljs_to_boolean(locals.t4)) goto L3;
  goto L10;

L3:
  ;
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 142);
  locals.t4 = _sh_ljs_create_this(shr, &locals.t3, &locals.t3, get_read_prop_cache(shUnit) + 143);
  frame[4] = locals.t3;
  frame[3] = locals.t3;
  frame[2] = locals.t4;
  locals.t3 = _sh_ljs_call(shr, frame, 0);
  locals.t3 = _sh_ljs_is_object(locals.t3) ? locals.t3 : locals.t4;
  locals.t4 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t1,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 144);
  np6 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t4));
  np5 = _sh_ljs_double(0);
  np2 = _sh_ljs_bool(_sh_ljs_get_double(np5) < _sh_ljs_get_double(np6));
  np4 = _sh_ljs_double(1);
  np3 = _sh_ljs_double(0);
  locals.t0 = locals.t3;
  if(_sh_ljs_get_bool(np2)) goto L4;
  goto L10;

L4:
  ;
  // PhiInst
  frame[3] = _sh_ljs_load_from_env(locals.t2, 9);
  frame[1] = _sh_ljs_get_by_val_rjs(shr,&locals.t1, &np3);
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_double(0);
  frame[9] = _sh_ljs_native_pointer(frame);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_pointer((void*)0);
  frame[5] = _sh_ljs_native_uint32(1);
  locals.t4 = _54_resolveChildren(shr);
  locals.t5 = _sh_ljs_load_from_env(locals.t2, 7);
  locals.t6 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t5,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 145);
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t6,get_symbols(shUnit)[116] /*isArray*/, get_read_prop_cache(shUnit) + 146);
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t6;
  frame[1] = locals.t4;
  locals.t5 = _sh_ljs_call(shr, frame, 1);
  if(_sh_ljs_to_boolean(locals.t5)) goto L6;
  goto L5;

L5:
  ;
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[117] /*push*/, get_read_prop_cache(shUnit) + 147);
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t3;
  frame[1] = locals.t4;
  locals.t5 = _sh_ljs_call(shr, frame, 1);
  goto L8;
L6:
  ;
  locals.t5 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t4,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 148);
  np8 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t5));
  np2 = _sh_ljs_bool(_sh_ljs_get_double(np5) < _sh_ljs_get_double(np8));
  np7 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np2)) goto L7;
  goto L8;

L7:
  ;
  // PhiInst
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[117] /*push*/, get_read_prop_cache(shUnit) + 149);
  frame[1] = _sh_ljs_get_by_val_rjs(shr,&locals.t4, &np7);
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t3;
  locals.t5 = _sh_ljs_call(shr, frame, 1);
  np2 = _sh_ljs_double(_sh_ljs_get_double(np7) + _sh_ljs_get_double(np4));
  np7 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np2)));
  np2 = _sh_ljs_bool(_sh_ljs_get_double(np7) < _sh_ljs_get_double(np8));
  if(_sh_ljs_get_bool(np2)) goto L7;
  goto L8;

L8:
  ;
  np2 = _sh_ljs_double(_sh_ljs_get_double(np3) + _sh_ljs_get_double(np4));
  np3 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np2)));
  np2 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np6));
  locals.t0 = locals.t3;
  if(_sh_ljs_get_bool(np2)) goto L4;
  goto L10;

L9:
  ;
  locals.t2 = _sh_ljs_load_from_env(locals.t2, 9);
  frame[4] = _sh_ljs_undefined();
  frame[3] = locals.t1;
  frame[2] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_call(shr, frame, 0);
  frame[4] = _sh_ljs_undefined();
  frame[3] = locals.t2;
  frame[2] = _sh_ljs_double(0);
  frame[9] = _sh_ljs_native_pointer(frame);
  frame[8] = _sh_ljs_native_pointer((void*)0);
  frame[7] = _sh_ljs_native_pointer((void*)0);
  frame[6] = _sh_ljs_native_pointer((void*)0);
  frame[5] = _sh_ljs_native_uint32(1);
  locals.t0 = _54_resolveChildren(shr);
  goto L10;
L10:
  ;
  // PhiInst
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:145:20
static SHLegacyValue _88__19_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =5;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  frame[3] = _sh_ljs_load_from_env(locals.t1, 1);
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 0);
  locals.t1 = _sh_ljs_get_env(shr, locals.t1, 1);
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 7);
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 150);
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[116] /*isArray*/, get_read_prop_cache(shUnit) + 151);
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t3;
  frame[1] = locals.t0;
  locals.t1 = _sh_ljs_call(shr, frame, 1);
  if(_sh_ljs_to_boolean(locals.t1)) goto L4;
  goto L1;

L1:
  ;
  np1 = _sh_ljs_null();
  np1 = _sh_ljs_bool(!_sh_ljs_equal_rjs_inline(shr, &locals.t0, &np1));
  locals.t1 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 152);
  if(_sh_ljs_get_bool(np1)) goto L3;
  goto L2;

L2:
  ;
  locals.t4 = _sh_ljs_create_this(shr, &locals.t1, &locals.t1, get_read_prop_cache(shUnit) + 153);
  frame[4] = locals.t1;
  frame[3] = locals.t1;
  frame[2] = locals.t4;
  locals.t3 = _sh_ljs_call(shr, frame, 0);
  locals.t3 = _sh_ljs_is_object(locals.t3) ? locals.t3 : locals.t4;
  _sh_leave(shr, &locals.head, frame);
  return locals.t3;

L3:
  ;
  frame[4] = _sh_ljs_undefined();
  frame[3] = locals.t1;
  frame[2] = locals.t2;
  frame[1] = locals.t0;
  locals.t1 = _sh_ljs_call(shr, frame, 1);
  _sh_leave(shr, &locals.head, frame);
  return locals.t1;

L4:
  ;
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:159:12
static SHLegacyValue _89__20_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
    SHLegacyValue t6;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =7;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  locals.t6 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t2 = _sh_ljs_create_environment(shr, &locals.t1, 3);
  locals.t0 = _sh_ljs_param(frame, 1);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t0, 0);
  np0 = _sh_ljs_load_from_env(locals.t1, 2);
  if (!(_sh_ljs_is_bool(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t4 = _sh_ljs_load_from_env(locals.t1, 0);
  if(_sh_ljs_get_bool(np0)) goto L2;
  goto L1;

L1:
  ;
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[3] = locals.t4;
  frame[2] = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_call(shr, frame, 0);
  goto L4;
L2:
  ;
  locals.t4 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t4,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 154);
  np4 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t4));
  locals.t4 = _sh_ljs_get_env(shr, locals.t1, 1);
  locals.t4 = _sh_ljs_load_from_env(locals.t4, 7);
  locals.t4 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t4,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 155);
  locals.t5 = _sh_ljs_create_this(shr, &locals.t4, &locals.t4, get_read_prop_cache(shUnit) + 156);
  frame[4] = locals.t4;
  frame[3] = locals.t4;
  frame[2] = locals.t5;
  frame[1] = np4;
  locals.t4 = _sh_ljs_call(shr, frame, 1);
  locals.t4 = _sh_ljs_is_object(locals.t4) ? locals.t4 : locals.t5;
  np3 = _sh_ljs_double(0);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np4));
  np2 = _sh_ljs_undefined();
  np1 = _sh_ljs_double(1);
  np3 = _sh_ljs_double(0);
  locals.t3 = locals.t4;
  if(_sh_ljs_get_bool(np0)) goto L3;
  goto L4;

L3:
  ;
  // PhiInst
  locals.t6 = _sh_ljs_load_from_env(locals.t1, 0);
  frame[3] = _sh_ljs_get_by_val_rjs(shr,&locals.t6, &np3);
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t6;
  locals.t5 = _sh_ljs_call(shr, frame, 0);
  _sh_ljs_put_by_val_numeric_strict_rjs(shr,&locals.t4, np3, &locals.t5);
  np0 = _sh_ljs_double(_sh_ljs_get_double(np3) + _sh_ljs_get_double(np1));
  np3 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np0)));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np4));
  locals.t3 = locals.t4;
  if(_sh_ljs_get_bool(np0)) goto L3;
  goto L4;

L4:
  ;
  // PhiInst
  np0 = _sh_ljs_load_from_env(locals.t1, 4);
  if (!(_sh_ljs_is_bool(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  if(_sh_ljs_get_bool(np0)) goto L6;
  goto L5;

L5:
  ;
  _sh_ljs_store_to_env(shr, locals.t2,locals.t3, 1);
  locals.t4 = _sh_ljs_load_from_env(locals.t1, 3);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t4, 2);
  locals.t4 = _sh_ljs_get_env(shr, locals.t1, 1);
  frame[3] = _sh_ljs_load_from_env(locals.t4, 5);
  np0 = _sh_ljs_undefined();
  frame[1] = _sh_ljs_create_closure(shr, &locals.t2, _122__52_, &s_function_info_table[122], shUnit);
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_call(shr, frame, 1);
  _sh_ljs_store_to_env(shr, locals.t1,locals.t3, 3);
  _sh_leave(shr, &locals.head, frame);
  return locals.t2;

L6:
  ;
  np0 = _sh_ljs_bool(false);
  _sh_ljs_store_to_env(shr, locals.t1,np0, 4);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:190:24
static SHLegacyValue _90__21_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =3;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_create_environment(shr, &locals.t1, 1);
  frame[3] = _sh_ljs_load_from_env(locals.t1, 0);
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_call(shr, frame, 0);
  _sh_ljs_store_to_env(shr, locals.t1,locals.t2, 4);
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 3);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np2 = _sh_fastarray_length(shr, &locals.t2);
  _sh_ljs_store_to_env(shr, locals.t0,np2, 0);
  np1 = _sh_ljs_double(0);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np2) > _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np1)) goto L1;
  goto L2;

L1:
  ;
  locals.t1 = _sh_ljs_get_env(shr, locals.t1, 1);
  frame[3] = _sh_ljs_load_from_env(locals.t1, 6);
  frame[1] = _sh_ljs_create_closure(shr, &locals.t0, _123__53_, &s_function_info_table[123], shUnit);
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 1);
  goto L2;
L2:
  ;
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:210:12
static SHLegacyValue _91__22_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
    SHLegacyValue t6;
    SHLegacyValue t7;
    SHLegacyValue t8;
    SHLegacyValue t9;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 11);
  locals.head.count =10;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  locals.t6 = _sh_ljs_undefined();
  locals.t7 = _sh_ljs_undefined();
  locals.t8 = _sh_ljs_undefined();
  locals.t9 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t2 = _sh_ljs_create_environment(shr, &locals.t0, 2);
  locals.t6 = _sh_ljs_param(frame, 1);
  _sh_ljs_store_to_env(shr, locals.t2,locals.t6, 0);
  locals.t5 = _sh_ljs_load_from_env(locals.t0, 2);
  frame[4] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t5,get_symbols(shUnit)[1] /*get*/, get_read_prop_cache(shUnit) + 157);
  np0 = _sh_ljs_undefined();
  frame[5] = _sh_ljs_undefined();
  frame[3] = locals.t5;
  frame[2] = locals.t6;
  locals.t1 = _sh_ljs_call(shr, frame, 1);
  np1 = _sh_ljs_bool(locals.t1.raw == np0.raw);
  if(_sh_ljs_get_bool(np1)) goto L1;
  goto L4;

L1:
  ;
  locals.t7 = _sh_ljs_get_env(shr, locals.t0, 1);
  locals.t3 = _sh_ljs_get_env(shr, locals.t7, 1);
  locals.t3 = _sh_ljs_load_from_env(locals.t3, 21);
  if (_sh_ljs_is_undefined(locals.t3)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = _sh_ljs_null();
  np1 = _sh_ljs_bool(locals.t3.raw != np1.raw);
  if(_sh_ljs_get_bool(np1)) goto L3;
  goto L2;

L2:
  ;
  frame[4] = _sh_ljs_load_from_env(locals.t0, 1);
  frame[1] = _sh_ljs_load_from_env(locals.t0, 4);
  frame[5] = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  frame[2] = locals.t6;
  locals.t3 = _sh_ljs_call(shr, frame, 2);
  _sh_leave(shr, &locals.head, frame);
  return locals.t3;

L3:
  ;
  locals.t4 = _sh_ljs_load_from_env(locals.t0, 3);
  if (!(_sh_ljs_is_object(locals.t4))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t4;
  np1 = _sh_fastarray_length(shr, &locals.t3);
  locals.t3 = _sh_ljs_get_env(shr, locals.t0, 2);
  locals.t3 = _sh_ljs_load_from_env(locals.t3, 66);
  locals.t3 = _sh_new_typed_object_with_buffer(shr, shUnit, &locals.t3, 14, 163);
  locals.t8 = _sh_ljs_load_from_env(locals.t7, 2);
  frame[4] = _sh_ljs_load_from_env(locals.t0, 1);
  frame[1] = _sh_ljs_load_from_env(locals.t0, 4);
  frame[5] = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  frame[2] = locals.t6;
  frame[2] = _sh_ljs_call(shr, frame, 2);
  frame[5] = _sh_ljs_undefined();
  frame[4] = locals.t8;
  frame[3] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_undefined();
  locals.t7 = _sh_ljs_call(shr, frame, 2);
  _sh_prstore(shr, &locals.t3, 0, &locals.t6);
  _sh_prstore_object(shr, &locals.t3, 1, &locals.t7);
  np2 = _sh_ljs_double(0);
  _sh_prstore_number(shr, &locals.t3, 2, &np2);
  _sh_prstore_number(shr, &locals.t3, 3, &np1);
  if (!(_sh_ljs_is_object(locals.t4))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_fastarray_push(shr, &locals.t3, &locals.t4);
  frame[4] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t5,get_symbols(shUnit)[3] /*set*/, get_read_prop_cache(shUnit) + 158);
  frame[5] = _sh_ljs_undefined();
  frame[3] = locals.t5;
  frame[2] = locals.t6;
  frame[1] = locals.t3;
  locals.t4 = _sh_ljs_call(shr, frame, 2);
  locals.t1 = locals.t3;
  goto L4;
L4:
  ;
  // PhiInst
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_ljs_store_to_env(shr, locals.t2,locals.t1, 1);
  locals.t0 = _sh_ljs_get_env(shr, locals.t0, 1);
  locals.t0 = _sh_ljs_get_env(shr, locals.t0, 1);
  locals.t3 = _sh_ljs_load_from_env(locals.t0, 21);
  if (_sh_ljs_is_undefined(locals.t3)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = _sh_ljs_null();
  np2 = _sh_ljs_bool(locals.t3.raw != np1.raw);
  if(_sh_ljs_get_bool(np2)) goto L5;
  goto L8;

L5:
  ;
  np3 = _sh_prload(shr, locals.t1, 2);
  np2 = _sh_ljs_double(1);
  np2 = _sh_ljs_double(_sh_ljs_get_double(np3) + _sh_ljs_get_double(np2));
  np2 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np2)));
  _sh_prstore_number(shr, &locals.t1, 2, &np2);
  locals.t0 = _sh_ljs_load_from_env(locals.t0, 22);
  if (_sh_ljs_is_undefined(locals.t0)) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t0;
  np1 = _sh_ljs_bool(locals.t3.raw != np1.raw);
  if(_sh_ljs_get_bool(np1)) goto L6;
  goto L8;

L6:
  ;
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t0;
  np1 = _sh_prload(shr, locals.t3, 3);
  if(_sh_ljs_get_bool(np1)) goto L8;
  goto L7;

L7:
  ;
  locals.t2 = _sh_ljs_create_closure(shr, &locals.t2, _124__54_, &s_function_info_table[124], shUnit);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t0 = _sh_prload(shr, locals.t0, 14);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_empty(shr);
  _sh_fastarray_push(shr, &locals.t2, &locals.t0);
  goto L8;
L8:
  ;
  frame[4] = _sh_prload(shr, locals.t1, 1);
  frame[5] = _sh_ljs_undefined();
  frame[3] = locals.t1;
  locals.t0 = _sh_ljs_call(shr, frame, 0);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:262:15
static SHLegacyValue _92__23_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 9);
  locals.head.count =2;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_load_from_env(locals.t0, 6);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np4 = _sh_fastarray_length(shr, &locals.t0);
  np3 = _sh_ljs_double(0);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np4));
  np0 = _sh_ljs_undefined();
  np2 = _sh_ljs_double(1);
  np3 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np1)) goto L1;
  goto L2;

L1:
  ;
  // PhiInst
  frame[2] = _sh_fastarray_load(shr, &locals.t0, _sh_ljs_get_double(np3));
  frame[3] = _sh_ljs_undefined();
  frame[1] = locals.t0;
  locals.t1 = _sh_ljs_call(shr, frame, 0);
  np1 = _sh_ljs_double(_sh_ljs_get_double(np3) + _sh_ljs_get_double(np2));
  np3 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np1)));
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np4));
  if(_sh_ljs_get_bool(np1)) goto L1;
  goto L2;

L2:
  ;
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:266:12
static SHLegacyValue _93__24_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =4;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_create_environment(shr, &locals.t1, 2);
  frame[3] = _sh_ljs_load_from_env(locals.t1, 0);
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_call(shr, frame, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 0);
  np1 = _sh_ljs_bool(locals.t3.raw != np0.raw);
  if(_sh_ljs_get_bool(np1)) goto L1;
  goto L2;

L1:
  ;
  np2 = _sh_ljs_null();
  np1 = _sh_ljs_bool(locals.t3.raw != np2.raw);
  goto L2;
L2:
  ;
  // PhiInst
  if(_sh_ljs_get_bool(np1)) goto L3;
  goto L4;

L3:
  ;
  np2 = _sh_ljs_bool(false);
  np1 = _sh_ljs_bool(locals.t3.raw != np2.raw);
  goto L4;
L4:
  ;
  // PhiInst
  np2 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np1)) goto L5;
  goto L6;

L5:
  ;
  locals.t2 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 159);
  np2 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t2));
  goto L6;
L6:
  ;
  // PhiInst
  _sh_ljs_store_to_env(shr, locals.t0,np2, 1);
  if(_sh_ljs_get_bool(np1)) goto L7;
  goto L8;

L7:
  ;
  locals.t2 = _sh_ljs_get_env(shr, locals.t1, 1);
  locals.t2 = _sh_ljs_load_from_env(locals.t2, 1);
  locals.t2 = _sh_ljs_get_by_val_rjs(shr,&locals.t3, &locals.t2);
  goto L8;
L8:
  ;
  locals.t1 = _sh_ljs_get_env(shr, locals.t1, 1);
  frame[3] = _sh_ljs_load_from_env(locals.t1, 5);
  frame[1] = _sh_ljs_create_closure(shr, &locals.t0, _125__55_, &s_function_info_table[125], shUnit);
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 1);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:452:15
static SHLegacyValue _94__25_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 9);
  locals.head.count =2;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_load_from_env(locals.t0, 5);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np4 = _sh_fastarray_length(shr, &locals.t0);
  np3 = _sh_ljs_double(0);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np4));
  np0 = _sh_ljs_undefined();
  np2 = _sh_ljs_double(1);
  np3 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np1)) goto L1;
  goto L2;

L1:
  ;
  // PhiInst
  frame[2] = _sh_fastarray_load(shr, &locals.t0, _sh_ljs_get_double(np3));
  frame[3] = _sh_ljs_undefined();
  frame[1] = locals.t0;
  locals.t1 = _sh_ljs_call(shr, frame, 0);
  np1 = _sh_ljs_double(_sh_ljs_get_double(np3) + _sh_ljs_get_double(np2));
  np3 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np1)));
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np4));
  if(_sh_ljs_get_bool(np1)) goto L1;
  goto L2;

L2:
  ;
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:456:12
static SHLegacyValue _95__26_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =4;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_create_environment(shr, &locals.t1, 2);
  frame[3] = _sh_ljs_load_from_env(locals.t1, 0);
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_call(shr, frame, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 0);
  np1 = _sh_ljs_bool(locals.t3.raw != np0.raw);
  if(_sh_ljs_get_bool(np1)) goto L1;
  goto L2;

L1:
  ;
  np2 = _sh_ljs_null();
  np1 = _sh_ljs_bool(locals.t3.raw != np2.raw);
  goto L2;
L2:
  ;
  // PhiInst
  if(_sh_ljs_get_bool(np1)) goto L3;
  goto L4;

L3:
  ;
  np2 = _sh_ljs_bool(false);
  np1 = _sh_ljs_bool(locals.t3.raw != np2.raw);
  goto L4;
L4:
  ;
  // PhiInst
  np2 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np1)) goto L5;
  goto L6;

L5:
  ;
  locals.t2 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 160);
  np2 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t2));
  goto L6;
L6:
  ;
  // PhiInst
  _sh_ljs_store_to_env(shr, locals.t0,np2, 1);
  if(_sh_ljs_get_bool(np1)) goto L7;
  goto L8;

L7:
  ;
  locals.t2 = _sh_ljs_get_env(shr, locals.t1, 1);
  locals.t2 = _sh_ljs_load_from_env(locals.t2, 1);
  locals.t2 = _sh_ljs_get_by_val_rjs(shr,&locals.t3, &locals.t2);
  goto L8;
L8:
  ;
  locals.t1 = _sh_ljs_get_env(shr, locals.t1, 1);
  frame[3] = _sh_ljs_load_from_env(locals.t1, 5);
  frame[1] = _sh_ljs_create_closure(shr, &locals.t0, _126__56_, &s_function_info_table[126], shUnit);
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 1);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:543:20
static SHLegacyValue _96__27_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =3;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t1 = _sh_ljs_load_from_env(locals.t0, 0);
  locals.t0 = _sh_ljs_load_from_env(locals.t0, 1);
  if(_sh_ljs_to_boolean(locals.t0)) goto L2;
  goto L1;

L1:
  ;
  locals.t0 = _sh_ljs_new_object(shr);
  goto L2;
L2:
  ;
  // PhiInst
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[3] = locals.t1;
  frame[2] = _sh_ljs_undefined();
  frame[1] = locals.t0;
  locals.t0 = _sh_ljs_call(shr, frame, 1);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:594:16
static SHLegacyValue _97__28_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 9);
  locals.head.count =4;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();

L0:
  ;
  locals.t2 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t1 = _sh_ljs_param(frame, 1);
  np0 = _sh_ljs_load_from_env(locals.t2, 0);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np4 = _sh_ljs_double(1);
  np0 = _sh_ljs_double(_sh_ljs_get_double(np0) - _sh_ljs_get_double(np4));
  np3 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np0)));
  np2 = _sh_ljs_double(0);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np3) >= _sh_ljs_get_double(np2));
  np0 = _sh_ljs_undefined();
  if(_sh_ljs_get_bool(np1)) goto L1;
  goto L7;

L1:
  ;
  // PhiInst
  locals.t0 = _sh_ljs_load_from_env(locals.t2, 1);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = _sh_fastarray_load(shr, &locals.t0, _sh_ljs_get_double(np3));
  np1 = _sh_ljs_bool(_sh_ljs_typeof_is(locals.t3, 128));
  locals.t0 = locals.t3;
  if(_sh_ljs_get_bool(np1)) goto L2;
  goto L3;

L2:
  ;
  frame[3] = _sh_ljs_undefined();
  frame[2] = locals.t3;
  frame[1] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 0);
  goto L3;
L3:
  ;
  // PhiInst
  if(_sh_ljs_to_boolean(locals.t0)) goto L5;
  goto L4;

L4:
  ;
  locals.t0 = _sh_ljs_new_object(shr);
  goto L5;
L5:
  ;
  // PhiInst
  locals.t0 = _sh_ljs_get_by_val_rjs(shr,&locals.t0, &locals.t1);
  np1 = _sh_ljs_bool(locals.t0.raw != np0.raw);
  if(_sh_ljs_get_bool(np1)) goto L8;
  goto L6;

L6:
  ;
  np1 = _sh_ljs_double(_sh_ljs_get_double(np3) - _sh_ljs_get_double(np4));
  np3 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np1)));
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np3) >= _sh_ljs_get_double(np2));
  if(_sh_ljs_get_bool(np1)) goto L1;
  goto L7;

L7:
  ;
  _sh_leave(shr, &locals.head, frame);
  return np0;

L8:
  ;
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:601:16
static SHLegacyValue _98__29_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 9);
  locals.head.count =4;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_param(frame, 1);
  np0 = _sh_ljs_load_from_env(locals.t1, 0);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np4 = _sh_ljs_double(1);
  np0 = _sh_ljs_double(_sh_ljs_get_double(np0) - _sh_ljs_get_double(np4));
  np3 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np0)));
  np2 = _sh_ljs_double(0);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np3) >= _sh_ljs_get_double(np2));
  np1 = _sh_ljs_undefined();
  if(_sh_ljs_get_bool(np0)) goto L1;
  goto L7;

L1:
  ;
  // PhiInst
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 1);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = _sh_fastarray_load(shr, &locals.t2, _sh_ljs_get_double(np3));
  np0 = _sh_ljs_bool(_sh_ljs_typeof_is(locals.t3, 128));
  locals.t2 = locals.t3;
  if(_sh_ljs_get_bool(np0)) goto L2;
  goto L3;

L2:
  ;
  frame[3] = _sh_ljs_undefined();
  frame[2] = locals.t3;
  frame[1] = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_call(shr, frame, 0);
  goto L3;
L3:
  ;
  // PhiInst
  if(_sh_ljs_to_boolean(locals.t2)) goto L5;
  goto L4;

L4:
  ;
  locals.t2 = _sh_ljs_new_object(shr);
  goto L5;
L5:
  ;
  // PhiInst
  np0 = _sh_ljs_is_in_rjs(shr, &locals.t0, &locals.t2);
  if(_sh_ljs_get_bool(np0)) goto L8;
  goto L6;

L6:
  ;
  np0 = _sh_ljs_double(_sh_ljs_get_double(np3) - _sh_ljs_get_double(np4));
  np3 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np0)));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np3) >= _sh_ljs_get_double(np2));
  if(_sh_ljs_get_bool(np0)) goto L1;
  goto L7;

L7:
  ;
  np0 = _sh_ljs_bool(false);
  _sh_leave(shr, &locals.head, frame);
  return np0;

L8:
  ;
  np0 = _sh_ljs_bool(true);
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:607:17
static SHLegacyValue _99__30_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
    SHLegacyValue t6;
    SHLegacyValue t7;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =8;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  locals.t6 = _sh_ljs_undefined();
  locals.t7 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();
  SHLegacyValue np5 = _sh_ljs_undefined();
  SHLegacyValue np6 = _sh_ljs_undefined();

L0:
  ;
  locals.t3 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t2 = _sh_ljs_get_env(shr, locals.t3, 1);
  locals.t0 = _sh_ljs_load_from_env(locals.t2, 7);
  locals.t1 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[130] /*Set*/, get_read_prop_cache(shUnit) + 161);
  locals.t4 = _sh_ljs_create_this(shr, &locals.t1, &locals.t1, get_read_prop_cache(shUnit) + 162);
  frame[4] = locals.t1;
  frame[3] = locals.t1;
  frame[2] = locals.t4;
  locals.t1 = _sh_ljs_call(shr, frame, 0);
  locals.t1 = _sh_ljs_is_object(locals.t1) ? locals.t1 : locals.t4;
  locals.t0 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 163);
  locals.t4 = _sh_ljs_create_this(shr, &locals.t0, &locals.t0, get_read_prop_cache(shUnit) + 164);
  frame[4] = locals.t0;
  frame[3] = locals.t0;
  frame[2] = locals.t4;
  locals.t0 = _sh_ljs_call(shr, frame, 0);
  locals.t0 = _sh_ljs_is_object(locals.t0) ? locals.t0 : locals.t4;
  np0 = _sh_ljs_load_from_env(locals.t3, 0);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np4 = _sh_ljs_double(0);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np4) < _sh_ljs_get_double(np0));
  np3 = _sh_ljs_double(1);
  np2 = _sh_ljs_undefined();
  np1 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np0)) goto L1;
  goto L10;

L1:
  ;
  // PhiInst
  locals.t4 = _sh_ljs_load_from_env(locals.t2, 7);
  locals.t6 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t4,get_symbols(shUnit)[121] /*Object*/, get_read_prop_cache(shUnit) + 165);
  locals.t5 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t6,get_symbols(shUnit)[90] /*keys*/, get_read_prop_cache(shUnit) + 166);
  locals.t4 = _sh_ljs_load_from_env(locals.t3, 1);
  if (!(_sh_ljs_is_object(locals.t4))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t7 = _sh_fastarray_load(shr, &locals.t4, _sh_ljs_get_double(np1));
  np0 = _sh_ljs_bool(_sh_ljs_typeof_is(locals.t7, 128));
  locals.t4 = locals.t7;
  if(_sh_ljs_get_bool(np0)) goto L2;
  goto L3;

L2:
  ;
  frame[4] = _sh_ljs_undefined();
  frame[3] = locals.t7;
  frame[2] = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_call(shr, frame, 0);
  goto L3;
L3:
  ;
  // PhiInst
  if(_sh_ljs_to_boolean(locals.t4)) goto L5;
  goto L4;

L4:
  ;
  locals.t4 = _sh_ljs_new_object(shr);
  goto L5;
L5:
  ;
  // PhiInst
  frame[4] = _sh_ljs_undefined();
  frame[3] = locals.t5;
  frame[2] = locals.t6;
  frame[1] = locals.t4;
  locals.t4 = _sh_ljs_call(shr, frame, 1);
  locals.t5 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t4,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 167);
  np6 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t5));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np4) < _sh_ljs_get_double(np6));
  np5 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np0)) goto L6;
  goto L9;

L6:
  ;
  // PhiInst
  locals.t6 = _sh_ljs_get_by_val_rjs(shr,&locals.t4, &np5);
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t1,get_symbols(shUnit)[2] /*has*/, get_read_prop_cache(shUnit) + 168);
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t1;
  frame[1] = locals.t6;
  locals.t5 = _sh_ljs_call(shr, frame, 1);
  if(_sh_ljs_to_boolean(locals.t5)) goto L8;
  goto L7;

L7:
  ;
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t1,get_symbols(shUnit)[131] /*add*/, get_read_prop_cache(shUnit) + 169);
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t1;
  frame[1] = locals.t6;
  locals.t5 = _sh_ljs_call(shr, frame, 1);
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[117] /*push*/, get_read_prop_cache(shUnit) + 170);
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t0;
  frame[1] = locals.t6;
  locals.t5 = _sh_ljs_call(shr, frame, 1);
  goto L8;
L8:
  ;
  np0 = _sh_ljs_double(_sh_ljs_get_double(np5) + _sh_ljs_get_double(np3));
  np5 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np0)));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np5) < _sh_ljs_get_double(np6));
  if(_sh_ljs_get_bool(np0)) goto L6;
  goto L9;

L9:
  ;
  np0 = _sh_ljs_double(_sh_ljs_get_double(np1) + _sh_ljs_get_double(np3));
  np1 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np0)));
  np0 = _sh_ljs_load_from_env(locals.t3, 0);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np1) < _sh_ljs_get_double(np0));
  if(_sh_ljs_get_bool(np0)) goto L1;
  goto L10;

L10:
  ;
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:688:14
static SHLegacyValue _100__31_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =4;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();
  SHLegacyValue np5 = _sh_ljs_undefined();
  SHLegacyValue np6 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t2 = _sh_ljs_param(frame, 1);
  locals.t0 = _sh_ljs_load_from_env(locals.t1, 1);
  np0 = _sh_ljs_bool(false);
  if(_sh_ljs_to_boolean(locals.t0)) goto L1;
  goto L4;

L1:
  ;
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 171);
  np5 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t3));
  np4 = _sh_ljs_double(0);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np4) < _sh_ljs_get_double(np5));
  np3 = _sh_ljs_double(1);
  np4 = _sh_ljs_double(0);
  np0 = _sh_ljs_bool(false);
  if(_sh_ljs_get_bool(np1)) goto L2;
  goto L4;

L2:
  ;
  // PhiInst
  locals.t3 = _sh_ljs_get_by_val_rjs(shr,&locals.t0, &np4);
  np1 = _sh_ljs_bool(_sh_ljs_strict_equal_inline(locals.t3, locals.t2));
  np0 = _sh_ljs_bool(true);
  if(_sh_ljs_get_bool(np1)) goto L4;
  goto L3;

L3:
  ;
  np1 = _sh_ljs_double(_sh_ljs_get_double(np4) + _sh_ljs_get_double(np3));
  np4 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np1)));
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np4) < _sh_ljs_get_double(np5));
  np0 = _sh_ljs_bool(false);
  if(_sh_ljs_get_bool(np1)) goto L2;
  goto L4;

L4:
  ;
  // PhiInst
  locals.t0 = _sh_ljs_undefined();
  if(_sh_ljs_get_bool(np0)) goto L5;
  goto L6;

L5:
  ;
  locals.t1 = _sh_ljs_load_from_env(locals.t1, 0);
  locals.t0 = _sh_ljs_get_by_val_rjs(shr,&locals.t1, &locals.t2);
  goto L6;
L6:
  ;
  // PhiInst
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:693:14
static SHLegacyValue _101__32_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =4;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();
  SHLegacyValue np5 = _sh_ljs_undefined();
  SHLegacyValue np6 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t1 = _sh_ljs_param(frame, 1);
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 1);
  np0 = _sh_ljs_bool(false);
  if(_sh_ljs_to_boolean(locals.t2)) goto L1;
  goto L4;

L1:
  ;
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 172);
  np5 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t3));
  np4 = _sh_ljs_double(0);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np4) < _sh_ljs_get_double(np5));
  np3 = _sh_ljs_double(1);
  np4 = _sh_ljs_double(0);
  np0 = _sh_ljs_bool(false);
  if(_sh_ljs_get_bool(np1)) goto L2;
  goto L4;

L2:
  ;
  // PhiInst
  locals.t3 = _sh_ljs_get_by_val_rjs(shr,&locals.t2, &np4);
  np1 = _sh_ljs_bool(_sh_ljs_strict_equal_inline(locals.t3, locals.t1));
  np0 = _sh_ljs_bool(true);
  if(_sh_ljs_get_bool(np1)) goto L4;
  goto L3;

L3:
  ;
  np1 = _sh_ljs_double(_sh_ljs_get_double(np4) + _sh_ljs_get_double(np3));
  np4 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np1)));
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np4) < _sh_ljs_get_double(np5));
  np0 = _sh_ljs_bool(false);
  if(_sh_ljs_get_bool(np1)) goto L2;
  goto L4;

L4:
  ;
  // PhiInst
  if(_sh_ljs_get_bool(np0)) goto L5;
  goto L6;

L5:
  ;
  locals.t0 = _sh_ljs_load_from_env(locals.t0, 0);
  np0 = _sh_ljs_is_in_rjs(shr, &locals.t1, &locals.t0);
  goto L6;
L6:
  ;
  // PhiInst
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:696:15
static SHLegacyValue _102__33_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =4;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_get_env(shr, locals.t1, 1);
  locals.t0 = _sh_ljs_load_from_env(locals.t0, 7);
  locals.t0 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 173);
  locals.t2 = _sh_ljs_create_this(shr, &locals.t0, &locals.t0, get_read_prop_cache(shUnit) + 174);
  frame[4] = locals.t0;
  frame[3] = locals.t0;
  frame[2] = locals.t2;
  locals.t0 = _sh_ljs_call(shr, frame, 0);
  locals.t0 = _sh_ljs_is_object(locals.t0) ? locals.t0 : locals.t2;
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 1);
  locals.t2 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 175);
  np4 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t2));
  np3 = _sh_ljs_double(0);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np4));
  np2 = _sh_ljs_double(1);
  np1 = _sh_ljs_undefined();
  np3 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np0)) goto L1;
  goto L4;

L1:
  ;
  // PhiInst
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 1);
  locals.t3 = _sh_ljs_get_by_val_rjs(shr,&locals.t2, &np3);
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 0);
  np0 = _sh_ljs_is_in_rjs(shr, &locals.t3, &locals.t2);
  if(_sh_ljs_get_bool(np0)) goto L2;
  goto L3;

L2:
  ;
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[117] /*push*/, get_read_prop_cache(shUnit) + 176);
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t0;
  frame[1] = locals.t3;
  locals.t2 = _sh_ljs_call(shr, frame, 1);
  goto L3;
L3:
  ;
  np0 = _sh_ljs_double(_sh_ljs_get_double(np3) + _sh_ljs_get_double(np2));
  np3 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np0)));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np4));
  if(_sh_ljs_get_bool(np0)) goto L1;
  goto L4;

L4:
  ;
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:713:14
static SHLegacyValue _103__34_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =4;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();
  SHLegacyValue np5 = _sh_ljs_undefined();
  SHLegacyValue np6 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t2 = _sh_ljs_param(frame, 1);
  locals.t0 = _sh_ljs_load_from_env(locals.t1, 1);
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 177);
  np6 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t3));
  np4 = _sh_ljs_double(0);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np4) < _sh_ljs_get_double(np6));
  np3 = _sh_ljs_double(1);
  np4 = _sh_ljs_double(0);
  np0 = _sh_ljs_bool(false);
  if(_sh_ljs_get_bool(np1)) goto L1;
  goto L3;

L1:
  ;
  // PhiInst
  locals.t3 = _sh_ljs_get_by_val_rjs(shr,&locals.t0, &np4);
  np1 = _sh_ljs_bool(_sh_ljs_strict_equal_inline(locals.t3, locals.t2));
  np0 = _sh_ljs_bool(true);
  if(_sh_ljs_get_bool(np1)) goto L3;
  goto L2;

L2:
  ;
  np1 = _sh_ljs_double(_sh_ljs_get_double(np4) + _sh_ljs_get_double(np3));
  np4 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np1)));
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np4) < _sh_ljs_get_double(np6));
  np0 = _sh_ljs_bool(false);
  if(_sh_ljs_get_bool(np1)) goto L1;
  goto L3;

L3:
  ;
  // PhiInst
  locals.t0 = _sh_ljs_undefined();
  if(_sh_ljs_get_bool(np0)) goto L5;
  goto L4;

L4:
  ;
  locals.t1 = _sh_ljs_load_from_env(locals.t1, 0);
  locals.t0 = _sh_ljs_get_by_val_rjs(shr,&locals.t1, &locals.t2);
  goto L5;
L5:
  ;
  // PhiInst
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:718:14
static SHLegacyValue _104__35_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =4;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();
  SHLegacyValue np5 = _sh_ljs_undefined();
  SHLegacyValue np6 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t1 = _sh_ljs_param(frame, 1);
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 1);
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 178);
  np6 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t3));
  np5 = _sh_ljs_double(0);
  np2 = _sh_ljs_bool(_sh_ljs_get_double(np5) < _sh_ljs_get_double(np6));
  np4 = _sh_ljs_double(1);
  np5 = _sh_ljs_double(0);
  np1 = _sh_ljs_bool(false);
  if(_sh_ljs_get_bool(np2)) goto L1;
  goto L3;

L1:
  ;
  // PhiInst
  locals.t3 = _sh_ljs_get_by_val_rjs(shr,&locals.t2, &np5);
  np2 = _sh_ljs_bool(_sh_ljs_strict_equal_inline(locals.t3, locals.t1));
  np1 = _sh_ljs_bool(true);
  if(_sh_ljs_get_bool(np2)) goto L3;
  goto L2;

L2:
  ;
  np2 = _sh_ljs_double(_sh_ljs_get_double(np5) + _sh_ljs_get_double(np4));
  np5 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np2)));
  np2 = _sh_ljs_bool(_sh_ljs_get_double(np5) < _sh_ljs_get_double(np6));
  np1 = _sh_ljs_bool(false);
  if(_sh_ljs_get_bool(np2)) goto L1;
  goto L3;

L3:
  ;
  // PhiInst
  np0 = _sh_ljs_bool(false);
  if(_sh_ljs_get_bool(np1)) goto L5;
  goto L4;

L4:
  ;
  locals.t0 = _sh_ljs_load_from_env(locals.t0, 0);
  np0 = _sh_ljs_is_in_rjs(shr, &locals.t1, &locals.t0);
  goto L5;
L5:
  ;
  // PhiInst
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:721:15
static SHLegacyValue _105__36_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =6;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();
  SHLegacyValue np5 = _sh_ljs_undefined();
  SHLegacyValue np6 = _sh_ljs_undefined();
  SHLegacyValue np7 = _sh_ljs_undefined();
  SHLegacyValue np8 = _sh_ljs_undefined();
  SHLegacyValue np9 = _sh_ljs_undefined();
  SHLegacyValue np10 = _sh_ljs_undefined();

L0:
  ;
  locals.t2 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_get_env(shr, locals.t2, 1);
  locals.t1 = _sh_ljs_load_from_env(locals.t0, 7);
  locals.t0 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t1,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 179);
  locals.t3 = _sh_ljs_create_this(shr, &locals.t0, &locals.t0, get_read_prop_cache(shUnit) + 180);
  frame[4] = locals.t0;
  frame[3] = locals.t0;
  frame[2] = locals.t3;
  locals.t0 = _sh_ljs_call(shr, frame, 0);
  locals.t0 = _sh_ljs_is_object(locals.t0) ? locals.t0 : locals.t3;
  locals.t4 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t1,get_symbols(shUnit)[121] /*Object*/, get_read_prop_cache(shUnit) + 181);
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t4,get_symbols(shUnit)[90] /*keys*/, get_read_prop_cache(shUnit) + 182);
  frame[1] = _sh_ljs_load_from_env(locals.t2, 0);
  np7 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t4;
  locals.t1 = _sh_ljs_call(shr, frame, 1);
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t1,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 183);
  np6 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t3));
  np5 = _sh_ljs_double(0);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np5) < _sh_ljs_get_double(np6));
  np4 = _sh_ljs_double(1);
  np1 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np0)) goto L1;
  goto L7;

L1:
  ;
  // PhiInst
  locals.t4 = _sh_ljs_get_by_val_rjs(shr,&locals.t1, &np1);
  locals.t3 = _sh_ljs_load_from_env(locals.t2, 1);
  locals.t5 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 184);
  np10 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t5));
  np8 = _sh_ljs_bool(_sh_ljs_get_double(np5) < _sh_ljs_get_double(np10));
  np9 = _sh_ljs_double(0);
  np0 = _sh_ljs_bool(false);
  if(_sh_ljs_get_bool(np8)) goto L2;
  goto L4;

L2:
  ;
  // PhiInst
  locals.t5 = _sh_ljs_get_by_val_rjs(shr,&locals.t3, &np9);
  np8 = _sh_ljs_bool(_sh_ljs_strict_equal_inline(locals.t5, locals.t4));
  np0 = _sh_ljs_bool(true);
  if(_sh_ljs_get_bool(np8)) goto L4;
  goto L3;

L3:
  ;
  np8 = _sh_ljs_double(_sh_ljs_get_double(np9) + _sh_ljs_get_double(np4));
  np9 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np8)));
  np8 = _sh_ljs_bool(_sh_ljs_get_double(np9) < _sh_ljs_get_double(np10));
  np0 = _sh_ljs_bool(false);
  if(_sh_ljs_get_bool(np8)) goto L2;
  goto L4;

L4:
  ;
  // PhiInst
  if(_sh_ljs_get_bool(np0)) goto L6;
  goto L5;

L5:
  ;
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[117] /*push*/, get_read_prop_cache(shUnit) + 185);
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t0;
  frame[1] = locals.t4;
  locals.t3 = _sh_ljs_call(shr, frame, 1);
  goto L6;
L6:
  ;
  np0 = _sh_ljs_double(_sh_ljs_get_double(np1) + _sh_ljs_get_double(np4));
  np1 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np0)));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np1) < _sh_ljs_get_double(np6));
  if(_sh_ljs_get_bool(np0)) goto L1;
  goto L7;

L7:
  ;
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:795:23
static SHLegacyValue _106__37_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =1;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_load_from_env(locals.t0, 0);
  locals.t0 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[91] /*fallback*/, get_read_prop_cache(shUnit) + 186);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:802:9
static SHLegacyValue _107__38_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =1;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_load_from_env(locals.t0, 0);
  locals.t0 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[132] /*each*/, get_read_prop_cache(shUnit) + 187);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:817:23
static SHLegacyValue _108__39_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =1;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_load_from_env(locals.t0, 0);
  locals.t0 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[91] /*fallback*/, get_read_prop_cache(shUnit) + 188);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:824:9
static SHLegacyValue _109__40_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =1;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_load_from_env(locals.t0, 0);
  locals.t0 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[132] /*each*/, get_read_prop_cache(shUnit) + 189);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:838:7
static SHLegacyValue _110__41_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =1;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_load_from_env(locals.t0, 0);
  locals.t0 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[133] /*when*/, get_read_prop_cache(shUnit) + 190);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:848:7
static SHLegacyValue _111__42_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =4;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_create_environment(shr, &locals.t1, 2);
  frame[3] = _sh_ljs_load_from_env(locals.t1, 3);
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_call(shr, frame, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 0);
  if(_sh_ljs_to_boolean(locals.t2)) goto L2;
  goto L1;

L1:
  ;
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 0);
  locals.t2 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[91] /*fallback*/, get_read_prop_cache(shUnit) + 191);
  _sh_leave(shr, &locals.head, frame);
  return locals.t2;

L2:
  ;
  _sh_ljs_store_to_env(shr, locals.t0,np0, 1);
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 0);
  locals.t2 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[29] /*children*/, get_read_prop_cache(shUnit) + 192);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 1);
  np1 = _sh_ljs_bool(_sh_ljs_typeof_is(locals.t2, 128));
  if(_sh_ljs_get_bool(np1)) goto L3;
  goto L4;

L3:
  ;
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 193);
  np2 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t3));
  np1 = _sh_ljs_double(0);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np2) > _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np1)) goto L5;
  goto L4;

L4:
  ;
  _sh_leave(shr, &locals.head, frame);
  return locals.t2;

L5:
  ;
  locals.t1 = _sh_ljs_get_env(shr, locals.t1, 1);
  frame[3] = _sh_ljs_load_from_env(locals.t1, 5);
  frame[1] = _sh_ljs_create_closure(shr, &locals.t0, _127__57_, &s_function_info_table[127], shUnit);
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 1);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:877:7
static SHLegacyValue _112__43_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 9);
  locals.head.count =3;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  frame[2] = _sh_ljs_load_from_env(locals.t1, 2);
  np0 = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_call(shr, frame, 0);
  locals.t0 = _sh_ljs_undefined();
  if(_sh_ljs_to_boolean(locals.t2)) goto L2;
  goto L1;

L1:
  ;
  locals.t1 = _sh_ljs_load_from_env(locals.t1, 1);
  locals.t0 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t1,get_symbols(shUnit)[133] /*when*/, get_read_prop_cache(shUnit) + 194);
  goto L2;
L2:
  ;
  // PhiInst
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:886:12
static SHLegacyValue _113__44_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 9);
  locals.head.count =5;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t3 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  frame[2] = _sh_ljs_load_from_env(locals.t3, 2);
  np0 = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 0);
  if(_sh_ljs_to_boolean(locals.t0)) goto L4;
  goto L1;

L1:
  ;
  frame[2] = _sh_ljs_load_from_env(locals.t3, 4);
  frame[3] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_call(shr, frame, 0);
  locals.t1 = _sh_ljs_undefined();
  if(_sh_ljs_to_boolean(locals.t2)) goto L2;
  goto L3;

L2:
  ;
  locals.t2 = _sh_ljs_get_env(shr, locals.t3, 1);
  locals.t4 = _sh_ljs_load_from_env(locals.t2, 0);
  if (!(_sh_ljs_is_object(locals.t4))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = _sh_ljs_load_from_env(locals.t2, 67);
  locals.t2 = _sh_new_typed_object_with_buffer(shr, shUnit, &locals.t2, 15, 23);
  np0 = _sh_ljs_load_from_env(locals.t3, 0);
  locals.t4 = _sh_ljs_load_from_env(locals.t3, 3);
  locals.t3 = _sh_ljs_load_from_env(locals.t3, 1);
  _sh_prstore_number(shr, &locals.t2, 0, &np0);
  _sh_prstore(shr, &locals.t2, 1, &locals.t4);
  _sh_prstore(shr, &locals.t2, 2, &locals.t3);
  locals.t1 = locals.t2;
  goto L3;
L3:
  ;
  // PhiInst
  _sh_leave(shr, &locals.head, frame);
  return locals.t1;

L4:
  ;
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:896:31
static SHLegacyValue _114__45_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =1;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_load_from_env(locals.t0, 0);
  locals.t0 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[29] /*children*/, get_read_prop_cache(shUnit) + 195);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:900:7
static SHLegacyValue _115__46_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
    SHLegacyValue t6;
    SHLegacyValue t7;
    SHLegacyValue t8;
    SHLegacyValue t9;
    SHLegacyValue t10;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 12);
  locals.head.count =11;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  locals.t6 = _sh_ljs_undefined();
  locals.t7 = _sh_ljs_undefined();
  locals.t8 = _sh_ljs_undefined();
  locals.t9 = _sh_ljs_undefined();
  locals.t10 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  frame[5] = _sh_ljs_load_from_env(locals.t0, 1);
  np4 = _sh_ljs_undefined();
  frame[6] = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_call(shr, frame, 0);
  locals.t4 = _sh_ljs_get_env(shr, locals.t0, 1);
  locals.t2 = _sh_ljs_load_from_env(locals.t4, 7);
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 196);
  frame[5] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[116] /*isArray*/, get_read_prop_cache(shUnit) + 197);
  frame[6] = _sh_ljs_undefined();
  frame[4] = locals.t3;
  frame[3] = locals.t5;
  locals.t1 = _sh_ljs_call(shr, frame, 1);
  locals.t3 = locals.t5;
  if(_sh_ljs_to_boolean(locals.t1)) goto L2;
  goto L1;

L1:
  ;
  frame[5] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 198);
  frame[6] = _sh_ljs_undefined();
  frame[4] = locals.t2;
  frame[3] = locals.t5;
  locals.t3 = _sh_ljs_call(shr, frame, 1);
  goto L2;
L2:
  ;
  // PhiInst
  locals.t0 = _sh_ljs_get_env(shr, locals.t0, 2);
  locals.t0 = _sh_ljs_load_from_env(locals.t0, 3);
  locals.t1 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 199);
  np3 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t1));
  np2 = _sh_ljs_double(0);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np2) < _sh_ljs_get_double(np3));
  np1 = _sh_ljs_double(1);
  locals.t2 = _sh_ljs_get_env(shr, locals.t4, 1);
  np2 = _sh_ljs_double(0);
  locals.t1 = locals.t0;
  locals.t0 = locals.t1;
  if(_sh_ljs_get_bool(np0)) goto L3;
  goto L8;

L3:
  ;
  // PhiInst
  // PhiInst
  locals.t7 = _sh_ljs_get_by_val_rjs(shr,&locals.t3, &np2);
  locals.t5 = locals.t1;
  if(_sh_ljs_to_boolean(locals.t7)) goto L4;
  goto L7;

L4:
  ;
  locals.t6 = _sh_ljs_create_environment(shr, &locals.t2, 5);
  _sh_ljs_store_to_env(shr, locals.t6,np2, 0);
  _sh_ljs_store_to_env(shr, locals.t6,locals.t7, 1);
  _sh_ljs_store_to_env(shr, locals.t6,locals.t1, 2);
  locals.t10 = _sh_ljs_load_from_env(locals.t4, 3);
  frame[3] = _sh_ljs_create_closure(shr, &locals.t6, _112__43_, &s_function_info_table[112], shUnit);
  frame[6] = _sh_ljs_undefined();
  frame[5] = locals.t10;
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_undefined();
  locals.t9 = _sh_ljs_call(shr, frame, 3);
  _sh_ljs_store_to_env(shr, locals.t6,locals.t9, 3);
  locals.t8 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t7,get_symbols(shUnit)[129] /*keyed*/, get_read_prop_cache(shUnit) + 200);
  locals.t7 = locals.t9;
  if(_sh_ljs_to_boolean(locals.t8)) goto L6;
  goto L5;

L5:
  ;
  frame[1] = _sh_ljs_load_from_env(locals.t2, 4);
  frame[6] = _sh_ljs_undefined();
  frame[5] = locals.t10;
  frame[4] = _sh_ljs_undefined();
  frame[3] = locals.t9;
  frame[2] = _sh_ljs_undefined();
  locals.t7 = _sh_ljs_call(shr, frame, 3);
  goto L6;
L6:
  ;
  // PhiInst
  _sh_ljs_store_to_env(shr, locals.t6,locals.t7, 4);
  locals.t5 = _sh_ljs_create_closure(shr, &locals.t6, _113__44_, &s_function_info_table[113], shUnit);
  goto L7;
L7:
  ;
  // PhiInst
  np0 = _sh_ljs_double(_sh_ljs_get_double(np2) + _sh_ljs_get_double(np1));
  np2 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np0)));
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np2) < _sh_ljs_get_double(np3));
  locals.t1 = locals.t5;
  locals.t0 = locals.t1;
  if(_sh_ljs_get_bool(np0)) goto L3;
  goto L8;

L8:
  ;
  // PhiInst
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:916:7
static SHLegacyValue _116__47_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =4;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  frame[3] = _sh_ljs_load_from_env(locals.t1, 2);
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  frame[3] = _sh_ljs_call(shr, frame, 0);
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_call(shr, frame, 0);
  if(_sh_ljs_to_boolean(locals.t2)) goto L2;
  goto L1;

L1:
  ;
  locals.t0 = _sh_ljs_load_from_env(locals.t1, 0);
  locals.t0 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[91] /*fallback*/, get_read_prop_cache(shUnit) + 201);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;

L2:
  ;
  locals.t0 = _sh_ljs_create_environment(shr, &locals.t1, 4);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = _sh_prload(shr, locals.t2, 0);
  _sh_ljs_store_to_env(shr, locals.t0,np1, 0);
  locals.t3 = _sh_prload(shr, locals.t2, 1);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 1);
  locals.t2 = _sh_prload(shr, locals.t2, 2);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 2);
  locals.t2 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[29] /*children*/, get_read_prop_cache(shUnit) + 202);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 3);
  np1 = _sh_ljs_bool(_sh_ljs_typeof_is(locals.t2, 128));
  if(_sh_ljs_get_bool(np1)) goto L3;
  goto L4;

L3:
  ;
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 203);
  np2 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t3));
  np1 = _sh_ljs_double(0);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np2) > _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np1)) goto L5;
  goto L4;

L4:
  ;
  _sh_leave(shr, &locals.head, frame);
  return locals.t2;

L5:
  ;
  locals.t1 = _sh_ljs_get_env(shr, locals.t1, 1);
  frame[3] = _sh_ljs_load_from_env(locals.t1, 5);
  frame[1] = _sh_ljs_create_closure(shr, &locals.t0, _128__58_, &s_function_info_table[128], shUnit);
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 1);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:953:24
static SHLegacyValue _117_reset(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =2;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t1 = _sh_ljs_load_from_env(locals.t0, 1);
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t1,get_symbols(shUnit)[3] /*set*/, get_read_prop_cache(shUnit) + 204);
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t1;
  frame[1] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 1);
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:957:7
static SHLegacyValue _118__48_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =6;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();

  SHJmpBuf jmpBuf;
  volatile uint32_t tryState = 0;
  if (__builtin_expect(_sh_try(shr, &jmpBuf), 0) != 0) goto L_catch;

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_create_environment(shr, &locals.t1, 2);
  locals.t5 = _sh_ljs_load_from_env(locals.t1, 1);
  locals.t2 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[3] = locals.t5;
  frame[2] = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_call(shr, frame, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 0);
  locals.t3 = _sh_ljs_bool(locals.t3.raw != locals.t2.raw);
  if(_sh_ljs_get_bool(locals.t3)) goto L5;
  goto L1;

L1:
  ;
  tryState = 1;
  goto L2;

L2:
  ;
  locals.t3 = _sh_ljs_load_from_env(locals.t1, 0);
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[29] /*children*/, get_read_prop_cache(shUnit) + 205);
  tryState = 0;
  goto L3;

L3:
  ;
  _sh_end_try(shr, &jmpBuf);
  _sh_leave(shr, &locals.head, frame);
  return locals.t3;

L4:
  ;
  tryState = 0;
  frame[1] = _sh_get_clear_thrown_value(shr);
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t5,get_symbols(shUnit)[3] /*set*/, get_read_prop_cache(shUnit) + 206);
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t5;
  locals.t3 = _sh_ljs_call(shr, frame, 1);
  _sh_end_try(shr, &jmpBuf);
  _sh_leave(shr, &locals.head, frame);
  return locals.t2;

L5:
  ;
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 1);
  locals.t3 = _sh_ljs_load_from_env(locals.t1, 0);
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[91] /*fallback*/, get_read_prop_cache(shUnit) + 207);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 1);
  locals.t4 = _sh_ljs_bool(_sh_ljs_typeof_is(locals.t3, 128));
  if(_sh_ljs_get_bool(locals.t4)) goto L6;
  goto L7;

L6:
  ;
  locals.t4 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[113] /*length*/, get_read_prop_cache(shUnit) + 208);
  locals.t5 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t4));
  locals.t4 = _sh_ljs_double(0);
  locals.t4 = _sh_ljs_bool(_sh_ljs_get_double(locals.t5) > _sh_ljs_get_double(locals.t4));
  if(_sh_ljs_get_bool(locals.t4)) goto L8;
  goto L7;

L7:
  ;
  _sh_end_try(shr, &jmpBuf);
  _sh_leave(shr, &locals.head, frame);
  return locals.t3;

L8:
  ;
  locals.t1 = _sh_ljs_get_env(shr, locals.t1, 1);
  frame[3] = _sh_ljs_load_from_env(locals.t1, 5);
  frame[1] = _sh_ljs_create_closure(shr, &locals.t0, _129__59_, &s_function_info_table[129], shUnit);
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 1);
  _sh_end_try(shr, &jmpBuf);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;

L_catch:
  if (tryState == 0) {
    _sh_end_try(shr, &jmpBuf);
    _sh_throw_current(shr);
  }
  _sh_catch_no_pop(shr, (SHLocals*)&locals, frame, 10);

  switch (tryState) {
    default:
      abort();
    case 1:
      goto L4;
  }
}
// hermes_reactive_typed.typed.js:984:7
static SHLegacyValue _119__49_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =1;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_load_from_env(locals.t0, 0);
  locals.t0 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[101] /*component*/, get_read_prop_cache(shUnit) + 209);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:991:7
static SHLegacyValue _120__50_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =3;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_create_environment(shr, &locals.t1, 1);
  frame[3] = _sh_ljs_load_from_env(locals.t1, 2);
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_call(shr, frame, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 0);
  np1 = _sh_ljs_bool(_sh_ljs_typeof_is(locals.t2, 383));
  if(_sh_ljs_get_bool(np1)) goto L2;
  goto L1;

L1:
  ;
  locals.t1 = _sh_ljs_get_env(shr, locals.t1, 1);
  frame[3] = _sh_ljs_load_from_env(locals.t1, 5);
  frame[1] = _sh_ljs_create_closure(shr, &locals.t0, _130__60_, &s_function_info_table[130], shUnit);
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 1);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;

L2:
  ;
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:563:14
static SHLegacyValue _121__51_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =3;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t2 = _sh_ljs_load_from_env(locals.t0, 0);
  frame[3] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[1] /*get*/, get_read_prop_cache(shUnit) + 210);
  frame[1] = _sh_ljs_load_from_env(locals.t0, 1);
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[2] = locals.t2;
  locals.t0 = _sh_ljs_call(shr, frame, 1);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:177:35
static SHLegacyValue _122__52_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 12);
  locals.head.count =4;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t1 = _sh_ljs_get_env(shr, locals.t0, 1);
  frame[5] = _sh_ljs_load_from_env(locals.t1, 1);
  frame[3] = _sh_ljs_load_from_env(locals.t0, 1);
  frame[2] = _sh_ljs_load_from_env(locals.t0, 2);
  frame[1] = _sh_ljs_load_from_env(locals.t0, 0);
  np0 = _sh_ljs_undefined();
  frame[6] = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 3);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:194:15
static SHLegacyValue _123__53_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
    SHLegacyValue t6;
    SHLegacyValue t7;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 11);
  locals.head.count =8;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  locals.t6 = _sh_ljs_undefined();
  locals.t7 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();
  SHLegacyValue np5 = _sh_ljs_undefined();

L0:
  ;
  locals.t2 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_get_env(shr, locals.t2, 4);
  locals.t0 = _sh_ljs_load_from_env(locals.t0, 5);
  locals.t1 = _sh_new_fastarray_with_proto(shr, &locals.t0, 0);
  np0 = _sh_ljs_load_from_env(locals.t2, 0);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = np0;
  np4 = _sh_ljs_double(0);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np4) < _sh_ljs_get_double(np1));
  locals.t0 = _sh_ljs_get_env(shr, locals.t2, 1);
  np3 = _sh_ljs_double(1);
  np2 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np1)) goto L1;
  goto L2;

L1:
  ;
  // PhiInst
  locals.t3 = _sh_ljs_load_from_env(locals.t0, 3);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = _sh_fastarray_load(shr, &locals.t3, _sh_ljs_get_double(np2));
  _sh_fastarray_push(shr, &locals.t3, &locals.t1);
  np1 = _sh_ljs_double(_sh_ljs_get_double(np2) + _sh_ljs_get_double(np3));
  np2 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np1)));
  np5 = _sh_ljs_load_from_env(locals.t2, 0);
  if (!(_sh_ljs_is_double(np5))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = np5;
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np2) < _sh_ljs_get_double(np1));
  np0 = np5;
  if(_sh_ljs_get_bool(np1)) goto L1;
  goto L2;

L2:
  ;
  // PhiInst
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np4) < _sh_ljs_get_double(np0));
  np0 = _sh_ljs_undefined();
  np2 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np1)) goto L3;
  goto L6;

L3:
  ;
  // PhiInst
  locals.t3 = _sh_fastarray_load(shr, &locals.t1, _sh_ljs_get_double(np2));
  np1 = _sh_prload(shr, locals.t3, 3);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np1) >= _sh_ljs_get_double(np4));
  if(_sh_ljs_get_bool(np1)) goto L4;
  goto L5;

L4:
  ;
  locals.t5 = _sh_prload(shr, locals.t3, 1);
  locals.t4 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t5,get_symbols(shUnit)[3] /*set*/, get_read_prop_cache(shUnit) + 211);
  frame[4] = _sh_ljs_load_from_env(locals.t0, 1);
  frame[2] = _sh_prload(shr, locals.t3, 0);
  frame[1] = _sh_ljs_load_from_env(locals.t0, 4);
  frame[5] = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_call(shr, frame, 2);
  frame[5] = _sh_ljs_undefined();
  frame[4] = locals.t4;
  frame[3] = locals.t5;
  locals.t3 = _sh_ljs_call(shr, frame, 1);
  goto L5;
L5:
  ;
  np1 = _sh_ljs_double(_sh_ljs_get_double(np2) + _sh_ljs_get_double(np3));
  np2 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np1)));
  np1 = _sh_ljs_load_from_env(locals.t2, 0);
  if (!(_sh_ljs_is_double(np1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np2) < _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np1)) goto L3;
  goto L6;

L6:
  ;
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:229:19
static SHLegacyValue _124__54_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 11);
  locals.head.count =5;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();

L0:
  ;
  locals.t2 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_load_from_env(locals.t2, 1);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t1 = locals.t0;
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t0;
  np0 = _sh_prload(shr, locals.t3, 2);
  np2 = _sh_ljs_double(1);
  np0 = _sh_ljs_double(_sh_ljs_get_double(np0) - _sh_ljs_get_double(np2));
  np0 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np0)));
  _sh_prstore_number(shr, &locals.t1, 2, &np0);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t1 = locals.t0;
  np0 = _sh_prload(shr, locals.t1, 2);
  np1 = _sh_ljs_double(0);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np0) == _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np0)) goto L1;
  goto L5;

L1:
  ;
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t1 = locals.t0;
  np0 = _sh_prload(shr, locals.t1, 3);
  np0 = _sh_ljs_bool(_sh_ljs_get_double(np0) >= _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np0)) goto L2;
  goto L5;

L2:
  ;
  locals.t1 = _sh_ljs_get_env(shr, locals.t2, 1);
  locals.t4 = _sh_ljs_load_from_env(locals.t1, 2);
  frame[4] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t4,get_symbols(shUnit)[134] /*delete*/, get_read_prop_cache(shUnit) + 212);
  frame[2] = _sh_ljs_load_from_env(locals.t2, 0);
  np0 = _sh_ljs_undefined();
  frame[5] = _sh_ljs_undefined();
  frame[3] = locals.t4;
  locals.t2 = _sh_ljs_call(shr, frame, 1);
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t0;
  np0 = _sh_prload(shr, locals.t2, 3);
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 3);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t1 = locals.t2;
  np1 = _sh_fastarray_length(shr, &locals.t1);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[2] = locals.t2;
  // ImplicitMovInst
  // ImplicitMovInst
  // ImplicitMovInst
  frame[1] = _sh_ljs_double(1);
  locals.t1 = _sh_ljs_call_builtin(shr, frame, 2, 78);
  if (!(_sh_ljs_is_undefined(locals.t1) || _sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t1;
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = _sh_ljs_double(_sh_ljs_get_double(np1) - _sh_ljs_get_double(np2));
  np1 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np1)));
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np0) < _sh_ljs_get_double(np1));
  if(_sh_ljs_get_bool(np1)) goto L3;
  goto L4;

L3:
  ;
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_fastarray_store(shr, &locals.t1, &locals.t2, _sh_ljs_get_double(np0));
  _sh_prstore_number(shr, &locals.t1, 3, &np0);
  goto L4;
L4:
  ;
  if (!(_sh_ljs_is_object(locals.t0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = _sh_ljs_double(-1);
  _sh_prstore_number(shr, &locals.t0, 3, &np0);
  goto L5;
L5:
  ;
  np0 = _sh_ljs_undefined();
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:277:22
static SHLegacyValue _125__55_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
    SHLegacyValue t6;
    SHLegacyValue t7;
    SHLegacyValue t8;
    SHLegacyValue t9;
    SHLegacyValue t10;
    SHLegacyValue t11;
    SHLegacyValue t12;
    SHLegacyValue t13;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 11);
  locals.head.count =14;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  locals.t6 = _sh_ljs_undefined();
  locals.t7 = _sh_ljs_undefined();
  locals.t8 = _sh_ljs_undefined();
  locals.t9 = _sh_ljs_undefined();
  locals.t10 = _sh_ljs_undefined();
  locals.t11 = _sh_ljs_undefined();
  locals.t12 = _sh_ljs_undefined();
  locals.t13 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();
  SHLegacyValue np5 = _sh_ljs_undefined();
  SHLegacyValue np6 = _sh_ljs_undefined();
  SHLegacyValue np7 = _sh_ljs_undefined();
  SHLegacyValue np8 = _sh_ljs_undefined();
  SHLegacyValue np9 = _sh_ljs_undefined();
  SHLegacyValue np10 = _sh_ljs_undefined();
  SHLegacyValue np11 = _sh_ljs_undefined();
  SHLegacyValue np12 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_get_env(shr, locals.t1, 1);
  np2 = _sh_ljs_load_from_env(locals.t1, 1);
  if (!(_sh_ljs_is_double(np2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np3 = np2;
  np0 = _sh_ljs_load_from_env(locals.t0, 8);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = np0;
  np0 = _sh_ljs_double(0);
  np3 = _sh_ljs_bool(_sh_ljs_get_double(np3) == _sh_ljs_get_double(np0));
  if(_sh_ljs_get_bool(np3)) goto L59;
  goto L1;

L1:
  ;
  locals.t7 = _sh_ljs_create_environment(shr, &locals.t0, 8);
  locals.t6 = _sh_ljs_get_env(shr, locals.t1, 2);
  np3 = _sh_ljs_bool(_sh_ljs_get_double(np1) == _sh_ljs_get_double(np0));
  if(_sh_ljs_get_bool(np3)) goto L52;
  goto L2;

L2:
  ;
  locals.t2 = _sh_ljs_load_from_env(locals.t6, 7);
  locals.t2 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 213);
  if (!(_sh_ljs_is_double(np2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[2] = np2;
  locals.t8 = _sh_ljs_create_this(shr, &locals.t2, &locals.t2, get_read_prop_cache(shUnit) + 214);
  frame[5] = locals.t2;
  frame[4] = locals.t2;
  frame[3] = locals.t8;
  locals.t2 = _sh_ljs_call(shr, frame, 1);
  locals.t5 = _sh_ljs_get_env(shr, locals.t1, 4);
  locals.t3 = _sh_ljs_load_from_env(locals.t5, 3);
  locals.t4 = _sh_new_fastarray_with_proto(shr, &locals.t3, 0);
  _sh_ljs_store_to_env(shr, locals.t7,locals.t4, 0);
  locals.t3 = _sh_ljs_load_from_env(locals.t5, 3);
  locals.t3 = _sh_new_fastarray_with_proto(shr, &locals.t3, 0);
  _sh_ljs_store_to_env(shr, locals.t7,locals.t3, 1);
  if (!(_sh_ljs_is_double(np2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np3 = np2;
  np3 = _sh_ljs_bool(_sh_ljs_get_double(np0) < _sh_ljs_get_double(np3));
  np6 = _sh_ljs_double(1);
  np8 = _sh_ljs_null();
  np5 = _sh_ljs_double(0);
  np4 = np2;
  if(_sh_ljs_get_bool(np3)) goto L3;
  goto L6;

L3:
  ;
  // PhiInst
  _sh_fastarray_push(shr, &np8, &locals.t4);
  np3 = _sh_ljs_load_from_env(locals.t0, 3);
  if (!(_sh_ljs_is_bool(np3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  if(_sh_ljs_get_bool(np3)) goto L4;
  goto L5;

L4:
  ;
  _sh_fastarray_push(shr, &np8, &locals.t3);
  goto L5;
L5:
  ;
  np3 = _sh_ljs_double(_sh_ljs_get_double(np5) + _sh_ljs_get_double(np6));
  np5 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np3)));
  np7 = _sh_ljs_load_from_env(locals.t1, 1);
  if (!(_sh_ljs_is_double(np7))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np3 = np7;
  np3 = _sh_ljs_bool(_sh_ljs_get_double(np5) < _sh_ljs_get_double(np3));
  np4 = np7;
  if(_sh_ljs_get_bool(np3)) goto L3;
  goto L6;

L6:
  ;
  // PhiInst
  np3 = _sh_ljs_load_from_env(locals.t0, 8);
  if (!(_sh_ljs_is_double(np3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np7 = np3;
  if (!(_sh_ljs_is_double(np4))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np5 = np4;
  np5 = _sh_ljs_bool(_sh_ljs_get_double(np7) < _sh_ljs_get_double(np5));
  if(_sh_ljs_get_bool(np5)) goto L8;
  goto L7;

L7:
  ;
  if (!(_sh_ljs_is_double(np4))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np5 = np4;
  goto L9;
L8:
  ;
  if (!(_sh_ljs_is_double(np3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np5 = np3;
  goto L9;
L9:
  ;
  // PhiInst
  locals.t2 = _sh_ljs_is_object(locals.t2) ? locals.t2 : locals.t8;
  np3 = _sh_ljs_bool(_sh_ljs_get_double(np0) < _sh_ljs_get_double(np5));
  np7 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np3)) goto L10;
  goto L15;

L10:
  ;
  locals.t8 = _sh_ljs_load_from_env(locals.t0, 4);
  if (!(_sh_ljs_is_object(locals.t8))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t9 = _sh_fastarray_load(shr, &locals.t8, _sh_ljs_get_double(np0));
  locals.t8 = _sh_ljs_load_from_env(locals.t1, 0);
  locals.t8 = _sh_ljs_get_by_index_rjs(shr,&locals.t8, 0);
  np3 = _sh_ljs_bool(_sh_ljs_strict_equal_inline(locals.t9, locals.t8));
  np4 = _sh_ljs_double(0);
  np7 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np3)) goto L11;
  goto L15;

L11:
  ;
  // PhiInst
  locals.t8 = _sh_ljs_load_from_env(locals.t0, 5);
  locals.t8 = _sh_ljs_get_by_val_rjs(shr,&locals.t8, &np4);
  _sh_ljs_put_by_val_numeric_strict_rjs(shr,&locals.t2, np4, &locals.t8);
  locals.t8 = _sh_ljs_load_from_env(locals.t0, 6);
  if (!(_sh_ljs_is_object(locals.t8))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t8 = _sh_fastarray_load(shr, &locals.t8, _sh_ljs_get_double(np4));
  _sh_fastarray_store(shr, &locals.t8, &locals.t4, _sh_ljs_get_double(np4));
  np3 = _sh_ljs_load_from_env(locals.t0, 3);
  if (!(_sh_ljs_is_bool(np3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  if(_sh_ljs_get_bool(np3)) goto L12;
  goto L13;

L12:
  ;
  locals.t8 = _sh_ljs_load_from_env(locals.t0, 7);
  if (!(_sh_ljs_is_object(locals.t8))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t8 = _sh_fastarray_load(shr, &locals.t8, _sh_ljs_get_double(np4));
  _sh_fastarray_store(shr, &locals.t8, &locals.t3, _sh_ljs_get_double(np4));
  goto L13;
L13:
  ;
  np3 = _sh_ljs_double(_sh_ljs_get_double(np4) + _sh_ljs_get_double(np6));
  np9 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np3)));
  np3 = _sh_ljs_bool(_sh_ljs_get_double(np9) < _sh_ljs_get_double(np5));
  np7 = np9;
  if(_sh_ljs_get_bool(np3)) goto L14;
  goto L15;

L14:
  ;
  locals.t8 = _sh_ljs_load_from_env(locals.t0, 4);
  if (!(_sh_ljs_is_object(locals.t8))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t9 = _sh_fastarray_load(shr, &locals.t8, _sh_ljs_get_double(np9));
  locals.t8 = _sh_ljs_load_from_env(locals.t1, 0);
  locals.t8 = _sh_ljs_get_by_val_rjs(shr,&locals.t8, &np9);
  np3 = _sh_ljs_bool(_sh_ljs_strict_equal_inline(locals.t9, locals.t8));
  np4 = np9;
  np7 = np4;
  if(_sh_ljs_get_bool(np3)) goto L11;
  goto L15;

L15:
  ;
  // PhiInst
  np3 = _sh_ljs_load_from_env(locals.t0, 8);
  if (!(_sh_ljs_is_double(np3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np3 = _sh_ljs_double(_sh_ljs_get_double(np3) - _sh_ljs_get_double(np6));
  np11 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np3)));
  np3 = _sh_ljs_load_from_env(locals.t1, 1);
  if (!(_sh_ljs_is_double(np3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np3 = _sh_ljs_double(_sh_ljs_get_double(np3) - _sh_ljs_get_double(np6));
  np12 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np3)));
  np3 = _sh_ljs_bool(_sh_ljs_get_double(np11) >= _sh_ljs_get_double(np7));
  np5 = np12;
  np9 = np11;
  if(_sh_ljs_get_bool(np3)) goto L16;
  goto L23;

L16:
  ;
  np3 = _sh_ljs_bool(_sh_ljs_get_double(np12) >= _sh_ljs_get_double(np7));
  np5 = np12;
  np9 = np11;
  if(_sh_ljs_get_bool(np3)) goto L17;
  goto L23;

L17:
  ;
  locals.t8 = _sh_ljs_load_from_env(locals.t0, 4);
  if (!(_sh_ljs_is_object(locals.t8))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t9 = _sh_fastarray_load(shr, &locals.t8, _sh_ljs_get_double(np11));
  locals.t8 = _sh_ljs_load_from_env(locals.t1, 0);
  locals.t8 = _sh_ljs_get_by_val_rjs(shr,&locals.t8, &np12);
  np3 = _sh_ljs_bool(_sh_ljs_strict_equal_inline(locals.t9, locals.t8));
  np10 = np12;
  np4 = np11;
  np5 = np10;
  np9 = np4;
  if(_sh_ljs_get_bool(np3)) goto L18;
  goto L23;

L18:
  ;
  // PhiInst
  // PhiInst
  locals.t8 = _sh_ljs_load_from_env(locals.t0, 5);
  locals.t8 = _sh_ljs_get_by_val_rjs(shr,&locals.t8, &np4);
  _sh_ljs_put_by_val_numeric_strict_rjs(shr,&locals.t2, np10, &locals.t8);
  locals.t8 = _sh_ljs_load_from_env(locals.t0, 6);
  if (!(_sh_ljs_is_object(locals.t8))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t8 = _sh_fastarray_load(shr, &locals.t8, _sh_ljs_get_double(np4));
  _sh_fastarray_store(shr, &locals.t8, &locals.t4, _sh_ljs_get_double(np10));
  np3 = _sh_ljs_load_from_env(locals.t0, 3);
  if (!(_sh_ljs_is_bool(np3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  if(_sh_ljs_get_bool(np3)) goto L19;
  goto L20;

L19:
  ;
  locals.t8 = _sh_ljs_load_from_env(locals.t0, 7);
  if (!(_sh_ljs_is_object(locals.t8))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t8 = _sh_fastarray_load(shr, &locals.t8, _sh_ljs_get_double(np4));
  _sh_fastarray_store(shr, &locals.t8, &locals.t3, _sh_ljs_get_double(np10));
  goto L20;
L20:
  ;
  np3 = _sh_ljs_double(_sh_ljs_get_double(np4) - _sh_ljs_get_double(np6));
  np11 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np3)));
  np3 = _sh_ljs_double(_sh_ljs_get_double(np10) - _sh_ljs_get_double(np6));
  np12 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np3)));
  np3 = _sh_ljs_bool(_sh_ljs_get_double(np11) >= _sh_ljs_get_double(np7));
  np5 = np12;
  np9 = np11;
  if(_sh_ljs_get_bool(np3)) goto L21;
  goto L23;

L21:
  ;
  np3 = _sh_ljs_bool(_sh_ljs_get_double(np12) >= _sh_ljs_get_double(np7));
  np5 = np12;
  np9 = np11;
  if(_sh_ljs_get_bool(np3)) goto L22;
  goto L23;

L22:
  ;
  locals.t8 = _sh_ljs_load_from_env(locals.t0, 4);
  if (!(_sh_ljs_is_object(locals.t8))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t9 = _sh_fastarray_load(shr, &locals.t8, _sh_ljs_get_double(np11));
  locals.t8 = _sh_ljs_load_from_env(locals.t1, 0);
  locals.t8 = _sh_ljs_get_by_val_rjs(shr,&locals.t8, &np12);
  np3 = _sh_ljs_bool(_sh_ljs_strict_equal_inline(locals.t9, locals.t8));
  np10 = np12;
  np4 = np11;
  np5 = np10;
  np9 = np4;
  if(_sh_ljs_get_bool(np3)) goto L18;
  goto L23;

L23:
  ;
  // PhiInst
  // PhiInst
  np3 = _sh_ljs_bool(_sh_ljs_get_double(np7) <= _sh_ljs_get_double(np9));
  np4 = _sh_ljs_bool(_sh_ljs_get_double(np7) > _sh_ljs_get_double(np5));
  if(_sh_ljs_get_bool(np4)) goto L39;
  goto L24;

L24:
  ;
  if(_sh_ljs_get_bool(np3)) goto L25;
  goto L41;

L25:
  ;
  locals.t8 = _sh_ljs_load_from_env(locals.t6, 7);
  locals.t8 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t8,get_symbols(shUnit)[120] /*Map*/, get_read_prop_cache(shUnit) + 215);
  locals.t10 = _sh_ljs_create_this(shr, &locals.t8, &locals.t8, get_read_prop_cache(shUnit) + 216);
  frame[5] = locals.t8;
  frame[4] = locals.t8;
  frame[3] = locals.t10;
  locals.t8 = _sh_ljs_call(shr, frame, 0);
  locals.t9 = _sh_ljs_load_from_env(locals.t5, 1);
  locals.t9 = _sh_new_fastarray_with_proto(shr, &locals.t9, 0);
  np4 = _sh_ljs_double(_sh_ljs_get_double(np5) + _sh_ljs_get_double(np6));
  np12 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np4)));
  np4 = _sh_ljs_bool(_sh_ljs_get_double(np0) < _sh_ljs_get_double(np12));
  np11 = _sh_ljs_double(-1);
  np10 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np4)) goto L26;
  goto L27;

L26:
  ;
  // PhiInst
  _sh_fastarray_push(shr, &np11, &locals.t9);
  np4 = _sh_ljs_double(_sh_ljs_get_double(np10) + _sh_ljs_get_double(np6));
  np10 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np4)));
  np4 = _sh_ljs_bool(_sh_ljs_get_double(np10) < _sh_ljs_get_double(np12));
  if(_sh_ljs_get_bool(np4)) goto L26;
  goto L27;

L27:
  ;
  locals.t8 = _sh_ljs_is_object(locals.t8) ? locals.t8 : locals.t10;
  np4 = _sh_ljs_bool(_sh_ljs_get_double(np5) >= _sh_ljs_get_double(np7));
  np10 = _sh_ljs_undefined();
  if(_sh_ljs_get_bool(np4)) goto L28;
  goto L31;

L28:
  ;
  // PhiInst
  locals.t10 = _sh_ljs_load_from_env(locals.t1, 0);
  locals.t11 = _sh_ljs_get_by_val_rjs(shr,&locals.t10, &np5);
  frame[4] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t8,get_symbols(shUnit)[1] /*get*/, get_read_prop_cache(shUnit) + 217);
  frame[5] = _sh_ljs_undefined();
  frame[3] = locals.t8;
  frame[2] = locals.t11;
  locals.t10 = _sh_ljs_call(shr, frame, 1);
  np12 = _sh_ljs_bool(locals.t10.raw != np10.raw);
  np4 = _sh_ljs_double(-1);
  if(_sh_ljs_get_bool(np12)) goto L29;
  goto L30;

L29:
  ;
  np4 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t10));
  goto L30;
L30:
  ;
  // PhiInst
  _sh_fastarray_store(shr, &np4, &locals.t9, _sh_ljs_get_double(np5));
  frame[4] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t8,get_symbols(shUnit)[3] /*set*/, get_read_prop_cache(shUnit) + 218);
  frame[5] = _sh_ljs_undefined();
  frame[3] = locals.t8;
  frame[2] = locals.t11;
  frame[1] = np5;
  locals.t10 = _sh_ljs_call(shr, frame, 2);
  np4 = _sh_ljs_double(_sh_ljs_get_double(np5) - _sh_ljs_get_double(np6));
  np5 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np4)));
  np4 = _sh_ljs_bool(_sh_ljs_get_double(np5) >= _sh_ljs_get_double(np7));
  if(_sh_ljs_get_bool(np4)) goto L28;
  goto L31;

L31:
  ;
  np5 = np7;
  if(_sh_ljs_get_bool(np3)) goto L32;
  goto L41;

L32:
  ;
  // PhiInst
  locals.t10 = _sh_ljs_load_from_env(locals.t0, 4);
  if (!(_sh_ljs_is_object(locals.t10))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t11 = _sh_fastarray_load(shr, &locals.t10, _sh_ljs_get_double(np5));
  frame[4] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t8,get_symbols(shUnit)[1] /*get*/, get_read_prop_cache(shUnit) + 219);
  frame[5] = _sh_ljs_undefined();
  frame[3] = locals.t8;
  frame[2] = locals.t11;
  locals.t10 = _sh_ljs_call(shr, frame, 1);
  np4 = _sh_ljs_bool(locals.t10.raw != np10.raw);
  if(_sh_ljs_get_bool(np4)) goto L33;
  goto L34;

L33:
  ;
  np4 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t10));
  np4 = _sh_ljs_bool(_sh_ljs_get_double(np4) != _sh_ljs_get_double(np11));
  if(_sh_ljs_get_bool(np4)) goto L35;
  goto L34;

L34:
  ;
  locals.t12 = _sh_ljs_load_from_env(locals.t0, 6);
  if (!(_sh_ljs_is_object(locals.t12))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t13 = locals.t12;
  frame[4] = _sh_fastarray_load(shr, &locals.t13, _sh_ljs_get_double(np5));
  frame[5] = _sh_ljs_undefined();
  frame[3] = locals.t13;
  locals.t12 = _sh_ljs_call(shr, frame, 0);
  goto L38;
L35:
  ;
  np4 = _sh_ljs_double(_sh_ljs_to_int32_rjs_inline(shr, &locals.t10));
  locals.t10 = _sh_ljs_load_from_env(locals.t0, 5);
  locals.t10 = _sh_ljs_get_by_val_rjs(shr,&locals.t10, &np5);
  _sh_ljs_put_by_val_numeric_strict_rjs(shr,&locals.t2, np4, &locals.t10);
  locals.t10 = _sh_ljs_load_from_env(locals.t0, 6);
  if (!(_sh_ljs_is_object(locals.t10))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t10 = _sh_fastarray_load(shr, &locals.t10, _sh_ljs_get_double(np5));
  _sh_fastarray_store(shr, &locals.t10, &locals.t4, _sh_ljs_get_double(np4));
  np12 = _sh_ljs_load_from_env(locals.t0, 3);
  if (!(_sh_ljs_is_bool(np12))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  if(_sh_ljs_get_bool(np12)) goto L36;
  goto L37;

L36:
  ;
  locals.t10 = _sh_ljs_load_from_env(locals.t0, 7);
  if (!(_sh_ljs_is_object(locals.t10))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t10 = _sh_fastarray_load(shr, &locals.t10, _sh_ljs_get_double(np5));
  _sh_fastarray_store(shr, &locals.t10, &locals.t3, _sh_ljs_get_double(np4));
  goto L37;
L37:
  ;
  frame[4] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t8,get_symbols(shUnit)[3] /*set*/, get_read_prop_cache(shUnit) + 220);
  frame[1] = _sh_fastarray_load(shr, &locals.t9, _sh_ljs_get_double(np4));
  frame[5] = _sh_ljs_undefined();
  frame[3] = locals.t8;
  frame[2] = locals.t11;
  locals.t10 = _sh_ljs_call(shr, frame, 2);
  goto L38;
L38:
  ;
  np4 = _sh_ljs_double(_sh_ljs_get_double(np5) + _sh_ljs_get_double(np6));
  np5 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np4)));
  np4 = _sh_ljs_bool(_sh_ljs_get_double(np5) <= _sh_ljs_get_double(np9));
  if(_sh_ljs_get_bool(np4)) goto L32;
  goto L41;

L39:
  ;
  np5 = _sh_ljs_undefined();
  np4 = np7;
  if(_sh_ljs_get_bool(np3)) goto L40;
  goto L41;

L40:
  ;
  // PhiInst
  locals.t8 = _sh_ljs_load_from_env(locals.t0, 6);
  if (!(_sh_ljs_is_object(locals.t8))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t9 = locals.t8;
  frame[4] = _sh_fastarray_load(shr, &locals.t9, _sh_ljs_get_double(np4));
  frame[5] = _sh_ljs_undefined();
  frame[3] = locals.t9;
  locals.t8 = _sh_ljs_call(shr, frame, 0);
  np3 = _sh_ljs_double(_sh_ljs_get_double(np4) + _sh_ljs_get_double(np6));
  np4 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np3)));
  np3 = _sh_ljs_bool(_sh_ljs_get_double(np4) <= _sh_ljs_get_double(np9));
  if(_sh_ljs_get_bool(np3)) goto L40;
  goto L41;

L41:
  ;
  np3 = _sh_ljs_load_from_env(locals.t1, 1);
  if (!(_sh_ljs_is_double(np3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np4 = np3;
  np4 = _sh_ljs_bool(_sh_ljs_get_double(np7) < _sh_ljs_get_double(np4));
  np5 = _sh_ljs_undefined();
  if(_sh_ljs_get_bool(np4)) goto L42;
  goto L47;

L42:
  ;
  // PhiInst
  locals.t8 = _sh_fastarray_load(shr, &locals.t4, _sh_ljs_get_double(np7));
  np4 = _sh_ljs_bool(locals.t8.raw != np8.raw);
  if(_sh_ljs_get_bool(np4)) goto L44;
  goto L43;

L43:
  ;
  _sh_ljs_store_to_env(shr, locals.t7,np5, 6);
  _sh_ljs_store_to_env(shr, locals.t7,np5, 7);
  locals.t8 = _sh_ljs_load_from_env(locals.t1, 0);
  locals.t8 = _sh_ljs_get_by_val_rjs(shr,&locals.t8, &np7);
  _sh_ljs_store_to_env(shr, locals.t7,locals.t8, 6);
  _sh_ljs_store_to_env(shr, locals.t7,np7, 7);
  frame[4] = _sh_ljs_load_from_env(locals.t6, 4);
  frame[2] = _sh_ljs_create_closure(shr, &locals.t7, _133__63_, &s_function_info_table[133], shUnit);
  frame[5] = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  locals.t8 = _sh_ljs_call(shr, frame, 1);
  _sh_ljs_put_by_val_numeric_strict_rjs(shr,&locals.t2, np7, &locals.t8);
  goto L46;
L44:
  ;
  np4 = _sh_ljs_load_from_env(locals.t0, 3);
  if (!(_sh_ljs_is_bool(np4))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  if(_sh_ljs_get_bool(np4)) goto L45;
  goto L46;

L45:
  ;
  locals.t9 = _sh_fastarray_load(shr, &locals.t3, _sh_ljs_get_double(np7));
  frame[4] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t9,get_symbols(shUnit)[3] /*set*/, get_read_prop_cache(shUnit) + 221);
  frame[5] = _sh_ljs_undefined();
  frame[3] = locals.t9;
  frame[2] = np7;
  locals.t8 = _sh_ljs_call(shr, frame, 1);
  goto L46;
L46:
  ;
  np4 = _sh_ljs_double(_sh_ljs_get_double(np7) + _sh_ljs_get_double(np6));
  np7 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np4)));
  np9 = _sh_ljs_load_from_env(locals.t1, 1);
  if (!(_sh_ljs_is_double(np9))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np4 = np9;
  np4 = _sh_ljs_bool(_sh_ljs_get_double(np7) < _sh_ljs_get_double(np4));
  np3 = np9;
  if(_sh_ljs_get_bool(np4)) goto L42;
  goto L47;

L47:
  ;
  // PhiInst
  locals.t5 = _sh_ljs_load_from_env(locals.t5, 3);
  locals.t5 = _sh_new_fastarray_with_proto(shr, &locals.t5, 0);
  if (!(_sh_ljs_is_double(np3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np4 = np3;
  np4 = _sh_ljs_bool(_sh_ljs_get_double(np0) < _sh_ljs_get_double(np4));
  np5 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np4)) goto L48;
  goto L49;

L48:
  ;
  // PhiInst
  locals.t8 = _sh_ljs_load_from_env(locals.t1, 0);
  locals.t8 = _sh_ljs_get_by_val_rjs(shr,&locals.t8, &np5);
  _sh_fastarray_push(shr, &locals.t8, &locals.t5);
  np4 = _sh_ljs_double(_sh_ljs_get_double(np5) + _sh_ljs_get_double(np6));
  np5 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np4)));
  np7 = _sh_ljs_load_from_env(locals.t1, 1);
  if (!(_sh_ljs_is_double(np7))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np4 = np7;
  np4 = _sh_ljs_bool(_sh_ljs_get_double(np5) < _sh_ljs_get_double(np4));
  np3 = np7;
  if(_sh_ljs_get_bool(np4)) goto L48;
  goto L49;

L49:
  ;
  // PhiInst
  _sh_ljs_store_to_env(shr, locals.t0,locals.t5, 4);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t4, 6);
  np4 = _sh_ljs_load_from_env(locals.t0, 3);
  if (!(_sh_ljs_is_bool(np4))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  if(_sh_ljs_get_bool(np4)) goto L50;
  goto L51;

L50:
  ;
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 7);
  goto L51;
L51:
  ;
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 5);
  if (!(_sh_ljs_is_double(np3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_ljs_store_to_env(shr, locals.t0,np3, 8);
  _sh_leave(shr, &locals.head, frame);
  return locals.t2;

L52:
  ;
  np7 = _sh_ljs_undefined();
  _sh_ljs_store_to_env(shr, locals.t7,np7, 2);
  _sh_ljs_store_to_env(shr, locals.t7,np7, 3);
  locals.t2 = _sh_ljs_load_from_env(locals.t6, 7);
  locals.t2 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 222);
  if (!(_sh_ljs_is_double(np2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[2] = np2;
  locals.t3 = _sh_ljs_create_this(shr, &locals.t2, &locals.t2, get_read_prop_cache(shUnit) + 223);
  frame[5] = locals.t2;
  frame[4] = locals.t2;
  frame[3] = locals.t3;
  locals.t2 = _sh_ljs_call(shr, frame, 1);
  locals.t2 = _sh_ljs_is_object(locals.t2) ? locals.t2 : locals.t3;
  locals.t3 = _sh_ljs_get_env(shr, locals.t1, 4);
  locals.t4 = _sh_ljs_load_from_env(locals.t3, 3);
  locals.t4 = _sh_new_fastarray_with_proto(shr, &locals.t4, 0);
  _sh_ljs_store_to_env(shr, locals.t7,locals.t4, 2);
  locals.t5 = _sh_ljs_load_from_env(locals.t3, 3);
  locals.t5 = _sh_new_fastarray_with_proto(shr, &locals.t5, 0);
  locals.t3 = _sh_ljs_load_from_env(locals.t3, 3);
  locals.t3 = _sh_new_fastarray_with_proto(shr, &locals.t3, 0);
  _sh_ljs_store_to_env(shr, locals.t7,locals.t3, 3);
  if (!(_sh_ljs_is_double(np2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np3 = np2;
  np3 = _sh_ljs_bool(_sh_ljs_get_double(np0) < _sh_ljs_get_double(np3));
  np6 = _sh_ljs_double(1);
  np5 = _sh_ljs_null();
  np4 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np3)) goto L53;
  goto L56;

L53:
  ;
  // PhiInst
  _sh_ljs_store_to_env(shr, locals.t7,np7, 4);
  _sh_ljs_store_to_env(shr, locals.t7,np7, 5);
  locals.t8 = _sh_ljs_load_from_env(locals.t1, 0);
  locals.t8 = _sh_ljs_get_by_val_rjs(shr,&locals.t8, &np4);
  _sh_ljs_store_to_env(shr, locals.t7,locals.t8, 4);
  _sh_ljs_store_to_env(shr, locals.t7,np4, 5);
  _sh_fastarray_push(shr, &locals.t8, &locals.t5);
  _sh_fastarray_push(shr, &np5, &locals.t4);
  np3 = _sh_ljs_load_from_env(locals.t0, 3);
  if (!(_sh_ljs_is_bool(np3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  if(_sh_ljs_get_bool(np3)) goto L54;
  goto L55;

L54:
  ;
  _sh_fastarray_push(shr, &np5, &locals.t3);
  goto L55;
L55:
  ;
  frame[4] = _sh_ljs_load_from_env(locals.t6, 4);
  frame[2] = _sh_ljs_create_closure(shr, &locals.t7, _132__62_, &s_function_info_table[132], shUnit);
  frame[5] = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  locals.t8 = _sh_ljs_call(shr, frame, 1);
  _sh_ljs_put_by_val_numeric_strict_rjs(shr,&locals.t2, np4, &locals.t8);
  np3 = _sh_ljs_double(_sh_ljs_get_double(np4) + _sh_ljs_get_double(np6));
  np4 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np3)));
  np8 = _sh_ljs_load_from_env(locals.t1, 1);
  if (!(_sh_ljs_is_double(np8))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np3 = np8;
  np3 = _sh_ljs_bool(_sh_ljs_get_double(np4) < _sh_ljs_get_double(np3));
  np2 = np8;
  if(_sh_ljs_get_bool(np3)) goto L53;
  goto L56;

L56:
  ;
  // PhiInst
  _sh_ljs_store_to_env(shr, locals.t0,locals.t5, 4);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t4, 6);
  np3 = _sh_ljs_load_from_env(locals.t0, 3);
  if (!(_sh_ljs_is_bool(np3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  if(_sh_ljs_get_bool(np3)) goto L57;
  goto L58;

L57:
  ;
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 7);
  goto L58;
L58:
  ;
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 5);
  if (!(_sh_ljs_is_double(np2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_ljs_store_to_env(shr, locals.t0,np2, 8);
  _sh_leave(shr, &locals.head, frame);
  return locals.t2;

L59:
  ;
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np1) != _sh_ljs_get_double(np0));
  if(_sh_ljs_get_bool(np1)) goto L60;
  goto L64;

L60:
  ;
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 6);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np5 = _sh_fastarray_length(shr, &locals.t2);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np0) < _sh_ljs_get_double(np5));
  np4 = _sh_ljs_undefined();
  np3 = _sh_ljs_double(1);
  np2 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np1)) goto L61;
  goto L62;

L61:
  ;
  // PhiInst
  frame[4] = _sh_fastarray_load(shr, &locals.t2, _sh_ljs_get_double(np2));
  frame[5] = _sh_ljs_undefined();
  frame[3] = locals.t2;
  locals.t3 = _sh_ljs_call(shr, frame, 0);
  np1 = _sh_ljs_double(_sh_ljs_get_double(np2) + _sh_ljs_get_double(np3));
  np2 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np1)));
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np2) < _sh_ljs_get_double(np5));
  if(_sh_ljs_get_bool(np1)) goto L61;
  goto L62;

L62:
  ;
  locals.t2 = _sh_ljs_get_env(shr, locals.t1, 4);
  locals.t3 = _sh_ljs_load_from_env(locals.t2, 3);
  locals.t3 = _sh_new_fastarray_with_proto(shr, &locals.t3, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 6);
  locals.t3 = _sh_ljs_load_from_env(locals.t2, 3);
  locals.t3 = _sh_new_fastarray_with_proto(shr, &locals.t3, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 4);
  locals.t3 = _sh_ljs_get_env(shr, locals.t1, 2);
  locals.t3 = _sh_ljs_load_from_env(locals.t3, 7);
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 224);
  locals.t4 = _sh_ljs_create_this(shr, &locals.t3, &locals.t3, get_read_prop_cache(shUnit) + 225);
  frame[5] = locals.t3;
  frame[4] = locals.t3;
  frame[3] = locals.t4;
  locals.t3 = _sh_ljs_call(shr, frame, 0);
  locals.t3 = _sh_ljs_is_object(locals.t3) ? locals.t3 : locals.t4;
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 5);
  _sh_ljs_store_to_env(shr, locals.t0,np0, 8);
  np0 = _sh_ljs_load_from_env(locals.t0, 3);
  if (!(_sh_ljs_is_bool(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  if(_sh_ljs_get_bool(np0)) goto L63;
  goto L64;

L63:
  ;
  locals.t2 = _sh_ljs_load_from_env(locals.t2, 3);
  locals.t2 = _sh_new_fastarray_with_proto(shr, &locals.t2, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 7);
  goto L64;
L64:
  ;
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 2);
  np0 = _sh_ljs_null();
  np0 = _sh_ljs_bool(locals.t2.raw != np0.raw);
  if(_sh_ljs_get_bool(np0)) goto L65;
  goto L66;

L65:
  ;
  locals.t2 = _sh_ljs_get_env(shr, locals.t1, 4);
  locals.t3 = _sh_ljs_load_from_env(locals.t2, 3);
  locals.t3 = _sh_new_fastarray_with_proto(shr, &locals.t3, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 4);
  locals.t4 = locals.t3;
  locals.t1 = _sh_ljs_get_env(shr, locals.t1, 2);
  locals.t3 = _sh_ljs_load_from_env(locals.t1, 8);
  _sh_fastarray_push(shr, &locals.t3, &locals.t4);
  locals.t2 = _sh_ljs_load_from_env(locals.t2, 3);
  locals.t2 = _sh_new_fastarray_with_proto(shr, &locals.t2, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 6);
  frame[4] = _sh_ljs_load_from_env(locals.t1, 4);
  np0 = _sh_ljs_undefined();
  frame[2] = _sh_ljs_create_closure(shr, &locals.t0, _131__61_, &s_function_info_table[131], shUnit);
  frame[5] = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_call(shr, frame, 1);
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 7);
  frame[4] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 226);
  frame[5] = _sh_ljs_undefined();
  frame[3] = locals.t2;
  locals.t1 = _sh_ljs_call(shr, frame, 1);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t1, 5);
  np0 = _sh_ljs_double(1);
  _sh_ljs_store_to_env(shr, locals.t0,np0, 8);
  goto L66;
L66:
  ;
  locals.t0 = _sh_ljs_load_from_env(locals.t0, 5);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:467:22
static SHLegacyValue _126__56_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
    SHLegacyValue t5;
    SHLegacyValue t6;
    SHLegacyValue t7;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 11);
  locals.head.count =8;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_undefined();
  locals.t6 = _sh_ljs_undefined();
  locals.t7 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();
  SHLegacyValue np3 = _sh_ljs_undefined();
  SHLegacyValue np4 = _sh_ljs_undefined();
  SHLegacyValue np5 = _sh_ljs_undefined();
  SHLegacyValue np6 = _sh_ljs_undefined();
  SHLegacyValue np7 = _sh_ljs_undefined();
  SHLegacyValue np8 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_get_env(shr, locals.t1, 1);
  locals.t4 = _sh_ljs_create_environment(shr, &locals.t0, 2);
  np1 = _sh_ljs_load_from_env(locals.t1, 1);
  if (!(_sh_ljs_is_double(np1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np2 = np1;
  np0 = _sh_ljs_double(0);
  np2 = _sh_ljs_bool(_sh_ljs_get_double(np2) == _sh_ljs_get_double(np0));
  if(_sh_ljs_get_bool(np2)) goto L20;
  goto L1;

L1:
  ;
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 3);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  np2 = _sh_fastarray_length(shr, &locals.t3);
  np2 = _sh_ljs_bool(_sh_ljs_get_double(np2) > _sh_ljs_get_double(np0));
  if(_sh_ljs_get_bool(np2)) goto L2;
  goto L4;

L2:
  ;
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t5 = _sh_fastarray_load(shr, &locals.t2, _sh_ljs_get_double(np0));
  locals.t3 = _sh_ljs_get_env(shr, locals.t1, 2);
  locals.t2 = _sh_ljs_load_from_env(locals.t3, 8);
  np2 = _sh_ljs_bool(_sh_ljs_strict_equal_inline(locals.t5, locals.t2));
  if(_sh_ljs_get_bool(np2)) goto L3;
  goto L4;

L3:
  ;
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 5);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t5 = locals.t2;
  frame[4] = _sh_fastarray_load(shr, &locals.t5, _sh_ljs_get_double(np0));
  np2 = _sh_ljs_undefined();
  frame[5] = _sh_ljs_undefined();
  frame[3] = locals.t5;
  locals.t2 = _sh_ljs_call(shr, frame, 0);
  locals.t2 = _sh_ljs_get_env(shr, locals.t1, 4);
  locals.t5 = _sh_ljs_load_from_env(locals.t2, 3);
  locals.t5 = _sh_new_fastarray_with_proto(shr, &locals.t5, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t5, 5);
  locals.t5 = _sh_ljs_load_from_env(locals.t2, 3);
  locals.t5 = _sh_new_fastarray_with_proto(shr, &locals.t5, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t5, 3);
  locals.t3 = _sh_ljs_load_from_env(locals.t3, 7);
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 227);
  locals.t5 = _sh_ljs_create_this(shr, &locals.t3, &locals.t3, get_read_prop_cache(shUnit) + 228);
  frame[5] = locals.t3;
  frame[4] = locals.t3;
  frame[3] = locals.t5;
  locals.t3 = _sh_ljs_call(shr, frame, 0);
  locals.t3 = _sh_ljs_is_object(locals.t3) ? locals.t3 : locals.t5;
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 4);
  locals.t2 = _sh_ljs_load_from_env(locals.t2, 3);
  locals.t2 = _sh_new_fastarray_with_proto(shr, &locals.t2, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 6);
  _sh_ljs_store_to_env(shr, locals.t0,np0, 7);
  goto L4;
L4:
  ;
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 3);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np5 = _sh_fastarray_length(shr, &locals.t2);
  locals.t3 = _sh_ljs_get_env(shr, locals.t1, 2);
  locals.t2 = _sh_ljs_load_from_env(locals.t3, 7);
  locals.t2 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 229);
  if (!(_sh_ljs_is_double(np1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[2] = np1;
  locals.t5 = _sh_ljs_create_this(shr, &locals.t2, &locals.t2, get_read_prop_cache(shUnit) + 230);
  frame[5] = locals.t2;
  frame[4] = locals.t2;
  frame[3] = locals.t5;
  locals.t2 = _sh_ljs_call(shr, frame, 1);
  locals.t2 = _sh_ljs_is_object(locals.t2) ? locals.t2 : locals.t5;
  if (!(_sh_ljs_is_double(np1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np2 = np1;
  np2 = _sh_ljs_bool(_sh_ljs_get_double(np0) < _sh_ljs_get_double(np2));
  np4 = _sh_ljs_double(1);
  np3 = _sh_ljs_undefined();
  np7 = _sh_ljs_null();
  np6 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np2)) goto L5;
  goto L11;

L5:
  ;
  // PhiInst
  np2 = _sh_ljs_bool(_sh_ljs_get_double(np6) < _sh_ljs_get_double(np5));
  if(_sh_ljs_get_bool(np2)) goto L7;
  goto L6;

L6:
  ;
  _sh_ljs_store_to_env(shr, locals.t4,np3, 1);
  _sh_ljs_store_to_env(shr, locals.t4,np6, 0);
  locals.t5 = _sh_ljs_load_from_env(locals.t1, 0);
  locals.t5 = _sh_ljs_get_by_val_rjs(shr,&locals.t5, &np6);
  _sh_ljs_store_to_env(shr, locals.t4,locals.t5, 1);
  locals.t5 = _sh_ljs_load_from_env(locals.t0, 5);
  if (!(_sh_ljs_is_object(locals.t5))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_fastarray_push(shr, &np7, &locals.t5);
  locals.t5 = _sh_ljs_load_from_env(locals.t0, 6);
  if (!(_sh_ljs_is_object(locals.t5))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_fastarray_push(shr, &np7, &locals.t5);
  frame[4] = _sh_ljs_load_from_env(locals.t3, 4);
  frame[2] = _sh_ljs_create_closure(shr, &locals.t4, _135__65_, &s_function_info_table[135], shUnit);
  frame[5] = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  locals.t5 = _sh_ljs_call(shr, frame, 1);
  _sh_ljs_put_by_val_numeric_strict_rjs(shr,&locals.t2, np6, &locals.t5);
  goto L10;
L7:
  ;
  locals.t5 = _sh_ljs_load_from_env(locals.t0, 3);
  if (!(_sh_ljs_is_object(locals.t5))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t7 = _sh_fastarray_load(shr, &locals.t5, _sh_ljs_get_double(np6));
  locals.t5 = _sh_ljs_load_from_env(locals.t1, 0);
  locals.t6 = _sh_ljs_get_by_val_rjs(shr,&locals.t5, &np6);
  np2 = _sh_ljs_bool(!_sh_ljs_strict_equal_inline(locals.t7, locals.t6));
  if(_sh_ljs_get_bool(np2)) goto L8;
  goto L9;

L8:
  ;
  locals.t6 = _sh_ljs_load_from_env(locals.t0, 6);
  if (!(_sh_ljs_is_object(locals.t6))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t7 = _sh_fastarray_load(shr, &locals.t6, _sh_ljs_get_double(np6));
  frame[4] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t7,get_symbols(shUnit)[3] /*set*/, get_read_prop_cache(shUnit) + 231);
  frame[2] = _sh_ljs_get_by_val_rjs(shr,&locals.t5, &np6);
  frame[5] = _sh_ljs_undefined();
  frame[3] = locals.t7;
  locals.t5 = _sh_ljs_call(shr, frame, 1);
  goto L9;
L9:
  ;
  locals.t5 = _sh_ljs_load_from_env(locals.t0, 4);
  locals.t5 = _sh_ljs_get_by_val_rjs(shr,&locals.t5, &np6);
  _sh_ljs_put_by_val_numeric_strict_rjs(shr,&locals.t2, np6, &locals.t5);
  goto L10;
L10:
  ;
  np2 = _sh_ljs_double(_sh_ljs_get_double(np6) + _sh_ljs_get_double(np4));
  np6 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np2)));
  np8 = _sh_ljs_load_from_env(locals.t1, 1);
  if (!(_sh_ljs_is_double(np8))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np2 = np8;
  np2 = _sh_ljs_bool(_sh_ljs_get_double(np6) < _sh_ljs_get_double(np2));
  np1 = np8;
  if(_sh_ljs_get_bool(np2)) goto L5;
  goto L11;

L11:
  ;
  // PhiInst
  if (!(_sh_ljs_is_double(np1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np2 = np1;
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np2) < _sh_ljs_get_double(np5));
  if(_sh_ljs_get_bool(np1)) goto L12;
  goto L13;

L12:
  ;
  // PhiInst
  locals.t3 = _sh_ljs_load_from_env(locals.t0, 5);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t4 = locals.t3;
  frame[4] = _sh_fastarray_load(shr, &locals.t4, _sh_ljs_get_double(np2));
  frame[5] = _sh_ljs_undefined();
  frame[3] = locals.t4;
  locals.t3 = _sh_ljs_call(shr, frame, 0);
  np1 = _sh_ljs_double(_sh_ljs_get_double(np2) + _sh_ljs_get_double(np4));
  np2 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np1)));
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np2) < _sh_ljs_get_double(np5));
  if(_sh_ljs_get_bool(np1)) goto L12;
  goto L13;

L13:
  ;
  locals.t3 = _sh_ljs_load_from_env(locals.t0, 5);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np3 = _sh_fastarray_length(shr, &locals.t3);
  np1 = _sh_ljs_load_from_env(locals.t1, 1);
  if (!(_sh_ljs_is_double(np1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np2 = np1;
  np2 = _sh_ljs_bool(_sh_ljs_get_double(np3) > _sh_ljs_get_double(np2));
  if(_sh_ljs_get_bool(np2)) goto L14;
  goto L15;

L14:
  ;
  locals.t3 = _sh_ljs_load_from_env(locals.t0, 5);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[2] = locals.t3;
  // ImplicitMovInst
  // ImplicitMovInst
  // ImplicitMovInst
  frame[1] = _sh_ljs_double(1);
  locals.t3 = _sh_ljs_call_builtin(shr, frame, 2, 78);
  locals.t3 = _sh_ljs_load_from_env(locals.t0, 5);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np5 = _sh_fastarray_length(shr, &locals.t3);
  np3 = _sh_ljs_load_from_env(locals.t1, 1);
  if (!(_sh_ljs_is_double(np3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np2 = np3;
  np2 = _sh_ljs_bool(_sh_ljs_get_double(np5) > _sh_ljs_get_double(np2));
  np1 = np3;
  if(_sh_ljs_get_bool(np2)) goto L14;
  goto L15;

L15:
  ;
  // PhiInst
  locals.t3 = _sh_ljs_load_from_env(locals.t0, 6);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np3 = _sh_fastarray_length(shr, &locals.t3);
  if (!(_sh_ljs_is_double(np1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np2 = np1;
  np2 = _sh_ljs_bool(_sh_ljs_get_double(np3) > _sh_ljs_get_double(np2));
  if(_sh_ljs_get_bool(np2)) goto L16;
  goto L17;

L16:
  ;
  locals.t3 = _sh_ljs_load_from_env(locals.t0, 6);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[2] = locals.t3;
  // ImplicitMovInst
  // ImplicitMovInst
  // ImplicitMovInst
  frame[1] = _sh_ljs_double(1);
  locals.t3 = _sh_ljs_call_builtin(shr, frame, 2, 78);
  locals.t3 = _sh_ljs_load_from_env(locals.t0, 6);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np5 = _sh_fastarray_length(shr, &locals.t3);
  np3 = _sh_ljs_load_from_env(locals.t1, 1);
  if (!(_sh_ljs_is_double(np3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np2 = np3;
  np2 = _sh_ljs_bool(_sh_ljs_get_double(np5) > _sh_ljs_get_double(np2));
  np1 = np3;
  if(_sh_ljs_get_bool(np2)) goto L16;
  goto L17;

L17:
  ;
  // PhiInst
  locals.t3 = _sh_ljs_get_env(shr, locals.t1, 4);
  locals.t3 = _sh_ljs_load_from_env(locals.t3, 3);
  locals.t3 = _sh_new_fastarray_with_proto(shr, &locals.t3, 0);
  if (!(_sh_ljs_is_double(np1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np2 = np1;
  np2 = _sh_ljs_bool(_sh_ljs_get_double(np0) < _sh_ljs_get_double(np2));
  np3 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np2)) goto L18;
  goto L19;

L18:
  ;
  // PhiInst
  locals.t4 = _sh_ljs_load_from_env(locals.t1, 0);
  locals.t4 = _sh_ljs_get_by_val_rjs(shr,&locals.t4, &np3);
  _sh_fastarray_push(shr, &locals.t4, &locals.t3);
  np2 = _sh_ljs_double(_sh_ljs_get_double(np3) + _sh_ljs_get_double(np4));
  np3 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np2)));
  np5 = _sh_ljs_load_from_env(locals.t1, 1);
  if (!(_sh_ljs_is_double(np5))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np2 = np5;
  np2 = _sh_ljs_bool(_sh_ljs_get_double(np3) < _sh_ljs_get_double(np2));
  np1 = np5;
  if(_sh_ljs_get_bool(np2)) goto L18;
  goto L19;

L19:
  ;
  // PhiInst
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 3);
  if (!(_sh_ljs_is_double(np1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_ljs_store_to_env(shr, locals.t0,np1, 7);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 4);
  _sh_leave(shr, &locals.head, frame);
  return locals.t2;

L20:
  ;
  np1 = _sh_ljs_load_from_env(locals.t0, 7);
  if (!(_sh_ljs_is_double(np1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np1) != _sh_ljs_get_double(np0));
  if(_sh_ljs_get_bool(np1)) goto L21;
  goto L24;

L21:
  ;
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 5);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np5 = _sh_fastarray_length(shr, &locals.t2);
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np0) < _sh_ljs_get_double(np5));
  np4 = _sh_ljs_undefined();
  np3 = _sh_ljs_double(1);
  np2 = _sh_ljs_double(0);
  if(_sh_ljs_get_bool(np1)) goto L22;
  goto L23;

L22:
  ;
  // PhiInst
  frame[4] = _sh_fastarray_load(shr, &locals.t2, _sh_ljs_get_double(np2));
  frame[5] = _sh_ljs_undefined();
  frame[3] = locals.t2;
  locals.t3 = _sh_ljs_call(shr, frame, 0);
  np1 = _sh_ljs_double(_sh_ljs_get_double(np2) + _sh_ljs_get_double(np3));
  np2 = _sh_ljs_double((double)_sh_to_int32_double(_sh_ljs_get_double(np1)));
  np1 = _sh_ljs_bool(_sh_ljs_get_double(np2) < _sh_ljs_get_double(np5));
  if(_sh_ljs_get_bool(np1)) goto L22;
  goto L23;

L23:
  ;
  locals.t2 = _sh_ljs_get_env(shr, locals.t1, 4);
  locals.t3 = _sh_ljs_load_from_env(locals.t2, 3);
  locals.t3 = _sh_new_fastarray_with_proto(shr, &locals.t3, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 5);
  locals.t3 = _sh_ljs_load_from_env(locals.t2, 3);
  locals.t3 = _sh_new_fastarray_with_proto(shr, &locals.t3, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 3);
  locals.t3 = _sh_ljs_get_env(shr, locals.t1, 2);
  locals.t3 = _sh_ljs_load_from_env(locals.t3, 7);
  locals.t3 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t3,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 232);
  locals.t4 = _sh_ljs_create_this(shr, &locals.t3, &locals.t3, get_read_prop_cache(shUnit) + 233);
  frame[5] = locals.t3;
  frame[4] = locals.t3;
  frame[3] = locals.t4;
  locals.t3 = _sh_ljs_call(shr, frame, 0);
  locals.t3 = _sh_ljs_is_object(locals.t3) ? locals.t3 : locals.t4;
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 4);
  _sh_ljs_store_to_env(shr, locals.t0,np0, 7);
  locals.t2 = _sh_ljs_load_from_env(locals.t2, 3);
  locals.t2 = _sh_new_fastarray_with_proto(shr, &locals.t2, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 6);
  goto L24;
L24:
  ;
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 2);
  np0 = _sh_ljs_null();
  np0 = _sh_ljs_bool(locals.t2.raw != np0.raw);
  if(_sh_ljs_get_bool(np0)) goto L25;
  goto L26;

L25:
  ;
  locals.t2 = _sh_ljs_get_env(shr, locals.t1, 4);
  locals.t3 = _sh_ljs_load_from_env(locals.t2, 3);
  locals.t3 = _sh_new_fastarray_with_proto(shr, &locals.t3, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t3, 3);
  locals.t4 = locals.t3;
  locals.t1 = _sh_ljs_get_env(shr, locals.t1, 2);
  locals.t3 = _sh_ljs_load_from_env(locals.t1, 8);
  _sh_fastarray_push(shr, &locals.t3, &locals.t4);
  locals.t2 = _sh_ljs_load_from_env(locals.t2, 3);
  locals.t2 = _sh_new_fastarray_with_proto(shr, &locals.t2, 0);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t2, 5);
  frame[4] = _sh_ljs_load_from_env(locals.t1, 4);
  np0 = _sh_ljs_undefined();
  frame[2] = _sh_ljs_create_closure(shr, &locals.t0, _134__64_, &s_function_info_table[134], shUnit);
  frame[5] = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_call(shr, frame, 1);
  locals.t2 = _sh_ljs_load_from_env(locals.t1, 7);
  frame[4] = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t2,get_symbols(shUnit)[112] /*Array*/, get_read_prop_cache(shUnit) + 234);
  frame[5] = _sh_ljs_undefined();
  frame[3] = locals.t2;
  locals.t1 = _sh_ljs_call(shr, frame, 1);
  _sh_ljs_store_to_env(shr, locals.t0,locals.t1, 4);
  np0 = _sh_ljs_double(1);
  _sh_ljs_store_to_env(shr, locals.t0,np0, 7);
  goto L26;
L26:
  ;
  locals.t0 = _sh_ljs_load_from_env(locals.t0, 4);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:853:28
static SHLegacyValue _127__57_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =4;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t2 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t1 = _sh_ljs_load_from_env(locals.t2, 1);
  locals.t0 = _sh_ljs_get_env(shr, locals.t2, 1);
  locals.t3 = _sh_ljs_load_from_env(locals.t0, 1);
  if(_sh_ljs_to_boolean(locals.t3)) goto L2;
  goto L1;

L1:
  ;
  locals.t0 = _sh_ljs_create_closure(shr, &locals.t0, _136__66_, &s_function_info_table[136], shUnit);
  goto L3;
L2:
  ;
  locals.t0 = _sh_ljs_load_from_env(locals.t2, 0);
  goto L3;
L3:
  ;
  // PhiInst
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[3] = locals.t1;
  frame[2] = _sh_ljs_undefined();
  frame[1] = locals.t0;
  locals.t0 = _sh_ljs_call(shr, frame, 1);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:925:26
static SHLegacyValue _128__58_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =3;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t2 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t1 = _sh_ljs_load_from_env(locals.t2, 3);
  locals.t0 = _sh_ljs_load_from_env(locals.t2, 2);
  locals.t0 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t0,get_symbols(shUnit)[129] /*keyed*/, get_read_prop_cache(shUnit) + 235);
  if(_sh_ljs_to_boolean(locals.t0)) goto L2;
  goto L1;

L1:
  ;
  locals.t0 = _sh_ljs_create_closure(shr, &locals.t2, _137__67_, &s_function_info_table[137], shUnit);
  goto L3;
L2:
  ;
  frame[3] = _sh_ljs_load_from_env(locals.t2, 1);
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 0);
  goto L3;
L3:
  ;
  // PhiInst
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[3] = locals.t1;
  frame[2] = _sh_ljs_undefined();
  frame[1] = locals.t0;
  locals.t0 = _sh_ljs_call(shr, frame, 1);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:962:28
static SHLegacyValue _129__59_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 11);
  locals.head.count =3;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  frame[4] = _sh_ljs_load_from_env(locals.t0, 1);
  frame[2] = _sh_ljs_load_from_env(locals.t0, 0);
  locals.t0 = _sh_ljs_get_env(shr, locals.t0, 1);
  frame[1] = _sh_ljs_load_from_env(locals.t0, 2);
  np0 = _sh_ljs_undefined();
  frame[5] = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 2);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:994:24
static SHLegacyValue _130__60_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =2;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  frame[3] = _sh_ljs_load_from_env(locals.t0, 0);
  locals.t0 = _sh_ljs_get_env(shr, locals.t0, 1);
  frame[1] = _sh_ljs_load_from_env(locals.t0, 1);
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 1);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:291:43
static SHLegacyValue _131__61_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 9);
  locals.head.count =3;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t1 = _sh_ljs_load_from_env(locals.t0, 6);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  locals.t1 = _sh_ljs_param(frame, 1);
  _sh_fastarray_push(shr, &locals.t1, &locals.t2);
  frame[2] = _sh_ljs_load_from_env(locals.t0, 2);
  np0 = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 0);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:312:40
static SHLegacyValue _132__62_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 11);
  locals.head.count =5;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t1 = _sh_ljs_load_from_env(locals.t0, 2);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  np1 = _sh_ljs_load_from_env(locals.t0, 5);
  if (!(_sh_ljs_is_double(np1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = np1;
  locals.t1 = _sh_ljs_param(frame, 1);
  _sh_fastarray_store(shr, &locals.t1, &locals.t2, _sh_ljs_get_double(np0));
  locals.t1 = _sh_ljs_get_env(shr, locals.t0, 1);
  np0 = _sh_ljs_load_from_env(locals.t1, 3);
  if (!(_sh_ljs_is_bool(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  if(_sh_ljs_get_bool(np0)) goto L2;
  goto L1;

L1:
  ;
  frame[4] = _sh_ljs_load_from_env(locals.t1, 1);
  frame[2] = _sh_ljs_load_from_env(locals.t0, 4);
  np0 = _sh_ljs_undefined();
  frame[1] = _sh_ljs_create_closure(shr, &locals.t0, _138__68_, &s_function_info_table[138], shUnit);
  frame[5] = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_call(shr, frame, 2);
  _sh_leave(shr, &locals.head, frame);
  return locals.t2;

L2:
  ;
  locals.t2 = _sh_ljs_get_env(shr, locals.t0, 2);
  frame[4] = _sh_ljs_load_from_env(locals.t2, 2);
  if (!(_sh_ljs_is_double(np1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[2] = np1;
  np0 = _sh_ljs_undefined();
  frame[5] = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_call(shr, frame, 2);
  locals.t3 = _sh_ljs_load_from_env(locals.t0, 3);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  if (!(_sh_ljs_is_double(np1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_fastarray_store(shr, &locals.t2, &locals.t3, _sh_ljs_get_double(np1));
  frame[4] = _sh_ljs_load_from_env(locals.t1, 1);
  frame[2] = _sh_ljs_load_from_env(locals.t0, 4);
  frame[5] = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  frame[1] = locals.t2;
  locals.t0 = _sh_ljs_call(shr, frame, 2);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:411:40
static SHLegacyValue _133__63_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
    SHLegacyValue t4;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 11);
  locals.head.count =5;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  locals.t4 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();
  SHLegacyValue np2 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t1 = _sh_ljs_load_from_env(locals.t0, 0);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  np1 = _sh_ljs_load_from_env(locals.t0, 7);
  if (!(_sh_ljs_is_double(np1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np0 = np1;
  locals.t1 = _sh_ljs_param(frame, 1);
  _sh_fastarray_store(shr, &locals.t1, &locals.t2, _sh_ljs_get_double(np0));
  locals.t1 = _sh_ljs_get_env(shr, locals.t0, 1);
  np0 = _sh_ljs_load_from_env(locals.t1, 3);
  if (!(_sh_ljs_is_bool(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  if(_sh_ljs_get_bool(np0)) goto L2;
  goto L1;

L1:
  ;
  frame[4] = _sh_ljs_load_from_env(locals.t1, 1);
  frame[2] = _sh_ljs_load_from_env(locals.t0, 6);
  np0 = _sh_ljs_undefined();
  frame[1] = _sh_ljs_create_closure(shr, &locals.t0, _139__69_, &s_function_info_table[139], shUnit);
  frame[5] = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_call(shr, frame, 2);
  _sh_leave(shr, &locals.head, frame);
  return locals.t2;

L2:
  ;
  locals.t2 = _sh_ljs_get_env(shr, locals.t0, 2);
  frame[4] = _sh_ljs_load_from_env(locals.t2, 2);
  if (!(_sh_ljs_is_double(np1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  frame[2] = np1;
  np0 = _sh_ljs_undefined();
  frame[5] = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_call(shr, frame, 2);
  locals.t3 = _sh_ljs_load_from_env(locals.t0, 1);
  if (!(_sh_ljs_is_object(locals.t3))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  if (!(_sh_ljs_is_double(np1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_fastarray_store(shr, &locals.t2, &locals.t3, _sh_ljs_get_double(np1));
  frame[4] = _sh_ljs_load_from_env(locals.t1, 1);
  frame[2] = _sh_ljs_load_from_env(locals.t0, 6);
  frame[5] = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  frame[1] = locals.t2;
  locals.t0 = _sh_ljs_call(shr, frame, 2);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:481:43
static SHLegacyValue _134__64_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 9);
  locals.head.count =3;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t1 = _sh_ljs_load_from_env(locals.t0, 5);
  if (!(_sh_ljs_is_object(locals.t1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t2 = locals.t1;
  locals.t1 = _sh_ljs_param(frame, 1);
  _sh_fastarray_push(shr, &locals.t1, &locals.t2);
  frame[2] = _sh_ljs_load_from_env(locals.t0, 2);
  np0 = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 0);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:513:40
static SHLegacyValue _135__65_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
    SHLegacyValue t3;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 11);
  locals.head.count =4;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  locals.t3 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();

L0:
  ;
  locals.t1 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t0 = _sh_ljs_get_env(shr, locals.t1, 1);
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 5);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  locals.t3 = locals.t2;
  np1 = _sh_ljs_load_from_env(locals.t1, 0);
  locals.t2 = _sh_ljs_param(frame, 1);
  _sh_fastarray_store(shr, &locals.t2, &locals.t3, _sh_ljs_get_double(np1));
  locals.t2 = _sh_ljs_get_env(shr, locals.t1, 2);
  frame[4] = _sh_ljs_load_from_env(locals.t2, 2);
  frame[2] = _sh_ljs_load_from_env(locals.t1, 1);
  np0 = _sh_ljs_undefined();
  frame[5] = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  frame[1] = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_call(shr, frame, 2);
  locals.t2 = _sh_ljs_load_from_env(locals.t0, 6);
  if (!(_sh_ljs_is_object(locals.t2))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_fastarray_store(shr, &locals.t1, &locals.t2, _sh_ljs_get_double(np1));
  frame[4] = _sh_ljs_load_from_env(locals.t0, 1);
  frame[5] = _sh_ljs_undefined();
  frame[3] = _sh_ljs_undefined();
  frame[2] = locals.t1;
  frame[1] = np1;
  locals.t0 = _sh_ljs_call(shr, frame, 2);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:857:21
static SHLegacyValue _136__66_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =3;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t1 = _sh_ljs_get_env(shr, locals.t0, 1);
  frame[3] = _sh_ljs_load_from_env(locals.t1, 5);
  frame[1] = _sh_ljs_load_from_env(locals.t0, 3);
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_call(shr, frame, 1);
  if(_sh_ljs_to_boolean(locals.t1)) goto L2;
  goto L1;

L1:
  ;
  locals.t1 = _sh_ljs_get_string(shr, get_symbols(shUnit)[135] /*Stale read from <Sho...*/);
  _sh_throw(shr, locals.t1);

L2:
  ;
  frame[3] = _sh_ljs_load_from_env(locals.t0, 2);
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 0);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;
}
// hermes_reactive_typed.typed.js:929:19
static SHLegacyValue _137__67_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
    SHLegacyValue t1;
    SHLegacyValue t2;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 10);
  locals.head.count =3;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();
  SHLegacyValue np1 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  locals.t1 = _sh_ljs_get_env(shr, locals.t0, 2);
  frame[3] = _sh_ljs_load_from_env(locals.t1, 5);
  locals.t1 = _sh_ljs_get_env(shr, locals.t0, 1);
  frame[1] = _sh_ljs_load_from_env(locals.t1, 2);
  np0 = _sh_ljs_undefined();
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  locals.t2 = _sh_ljs_call(shr, frame, 1);
  locals.t1 = _sh_ljs_undefined();
  if(_sh_ljs_to_boolean(locals.t2)) goto L1;
  goto L2;

L1:
  ;
  frame[4] = _sh_ljs_undefined();
  frame[3] = locals.t2;
  frame[2] = _sh_ljs_undefined();
  locals.t1 = _sh_ljs_call(shr, frame, 0);
  goto L2;
L2:
  ;
  // PhiInst
  if(_sh_ljs_to_boolean(locals.t1)) goto L3;
  goto L5;

L3:
  ;
  locals.t1 = _sh_ljs_get_by_id_rjs_inline(shr,&locals.t1,get_symbols(shUnit)[96] /*index*/, get_read_prop_cache(shUnit) + 236);
  np1 = _sh_ljs_load_from_env(locals.t0, 0);
  if (!(_sh_ljs_is_double(np1))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  np1 = _sh_ljs_bool(!_sh_ljs_strict_equal_inline(locals.t1, np1));
  if(_sh_ljs_get_bool(np1)) goto L5;
  goto L4;

L4:
  ;
  frame[3] = _sh_ljs_load_from_env(locals.t0, 1);
  frame[4] = _sh_ljs_undefined();
  frame[2] = _sh_ljs_undefined();
  locals.t0 = _sh_ljs_call(shr, frame, 0);
  _sh_leave(shr, &locals.head, frame);
  return locals.t0;

L5:
  ;
  locals.t0 = _sh_ljs_get_string(shr, get_symbols(shUnit)[136] /*Stale read from <Mat...*/);
  _sh_throw(shr, locals.t0);
}
// hermes_reactive_typed.typed.js:319:37
static SHLegacyValue _138__68_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =1;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  np0 = _sh_ljs_load_from_env(locals.t0, 5);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
// hermes_reactive_typed.typed.js:418:37
static SHLegacyValue _139__69_(SHRuntime *shr) {
  struct {
    SHLocals head;
    SHLegacyValue t0;
  } locals;
  _sh_check_native_stack_overflow(shr);
  SHLegacyValue *frame = _sh_enter(shr, &locals.head, 1);
  locals.head.count =1;
  SHUnit *shUnit = shr->units[unit_index];
  locals.t0 = _sh_ljs_undefined();
  SHLegacyValue np0 = _sh_ljs_undefined();

L0:
  ;
  locals.t0 = _sh_ljs_get_env_from_closure(shr, frame[-7]);  np0 = _sh_ljs_load_from_env(locals.t0, 7);
  if (!(_sh_ljs_is_double(np0))) _sh_throw_type_error_ascii(shr, "Checked cast failed");
  _sh_leave(shr, &locals.head, frame);
  return np0;
}
static unsigned char s_literal_val_buffer[218] = {18,115,0,0,0,0,0,0,0,0,0,0,0,0,36,113,0,0,0,0,99,1,101,113,0,0,0,0,98,113,0,0,0,0,101,113,0,0,0,0,118,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,113,1,0,0,0,98,240,17,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,111,117,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,98,114,0,0,0,0,0,0,0,0,17,97,122,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,18,97,};
static unsigned char s_obj_key_buffer[256] = {81,0,0,86,1,0,2,0,3,0,4,0,5,0,6,0,208,40,7,0,8,0,9,0,10,0,11,0,12,0,13,0,14,0,15,0,16,0,17,0,18,0,19,0,20,0,21,0,22,0,23,0,24,0,25,0,26,0,27,0,28,0,29,0,30,0,31,0,32,0,33,0,34,0,35,0,36,0,37,0,38,0,39,0,40,0,41,0,42,0,43,0,44,0,45,0,46,0,87,47,0,48,0,0,0,49,0,50,0,51,0,52,0,208,27,47,0,53,0,54,0,55,0,56,0,57,0,58,0,59,0,48,0,0,0,60,0,61,0,62,0,29,0,63,0,64,0,65,0,66,0,67,0,68,0,69,0,49,0,50,0,51,0,70,0,71,0,52,0,83,72,0,73,0,74,0,82,47,0,53,0,82,47,0,75,0,82,76,0,77,0,90,78,0,79,0,80,0,81,0,82,0,83,0,84,0,85,0,86,0,87,0,83,88,0,89,0,1,0,83,1,0,2,0,90,0,81,91,0,85,89,0,88,0,1,0,3,0,4,0,84,92,0,93,0,94,0,95,0,83,96,0,97,0,98,0,};
static const SHShapeTableEntry s_obj_shape_table[] = {
  { .key_buffer_offset = 0, .num_props = 1 },
  { .key_buffer_offset = 3, .num_props = 6 },
  { .key_buffer_offset = 16, .num_props = 40 },
  { .key_buffer_offset = 98, .num_props = 7 },
  { .key_buffer_offset = 113, .num_props = 27 },
  { .key_buffer_offset = 169, .num_props = 3 },
  { .key_buffer_offset = 176, .num_props = 2 },
  { .key_buffer_offset = 181, .num_props = 2 },
  { .key_buffer_offset = 186, .num_props = 2 },
  { .key_buffer_offset = 191, .num_props = 10 },
  { .key_buffer_offset = 212, .num_props = 3 },
  { .key_buffer_offset = 219, .num_props = 3 },
  { .key_buffer_offset = 226, .num_props = 1 },
  { .key_buffer_offset = 229, .num_props = 5 },
  { .key_buffer_offset = 240, .num_props = 4 },
  { .key_buffer_offset = 249, .num_props = 3 },
};

static const SHSrcLoc s_source_locations[] = {
  { .filename_idx = 99, .line = 0, .column = 0 },
};

static SHNativeFuncInfo s_function_info_table[] = {
  { .name_index = 137, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 112, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 112, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 112, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 112, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 112, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 112, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 138, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 139, .arg_count = 2, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 140, .arg_count = 2, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 141, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 142, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 143, .arg_count = 3, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 144, .arg_count = 2, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 145, .arg_count = 2, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 146, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 147, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 148, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 149, .arg_count = 5, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 150, .arg_count = 5, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 151, .arg_count = 2, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 152, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 153, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 154, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 155, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 10, .arg_count = 2, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 11, .arg_count = 2, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 12, .arg_count = 3, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 13, .arg_count = 3, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 14, .arg_count = 3, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 16, .arg_count = 2, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 15, .arg_count = 2, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 18, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 19, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 20, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 21, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 22, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 23, .arg_count = 2, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 26, .arg_count = 2, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 24, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 25, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 156, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 157, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 158, .arg_count = 3, .prohibit_invoke = 0, .kind = 0 },
  { .name_index = 159, .arg_count = 3, .prohibit_invoke = 0, .kind = 0 },
  { .name_index = 160, .arg_count = 3, .prohibit_invoke = 0, .kind = 0 },
  { .name_index = 161, .arg_count = 3, .prohibit_invoke = 0, .kind = 0 },
  { .name_index = 162, .arg_count = 6, .prohibit_invoke = 0, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 163, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 29, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 27, .arg_count = 3, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 28, .arg_count = 2, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 30, .arg_count = 3, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 31, .arg_count = 3, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 32, .arg_count = 2, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 33, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 164, .arg_count = 2, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 34, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 35, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 36, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 37, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 38, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 39, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 40, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 41, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 3, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 2, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 2, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 165, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 3, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 165, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 165, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 73, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 73, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 166, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 167, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 1, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
  { .name_index = 99, .arg_count = 0, .prohibit_invoke = 2, .kind = 0 },
};
static const char s_ascii_pool[] = {
  'e', 'q', 'u', 'a', 'l', 's', '\0',
  'g', 'e', 't', '\0',
  'h', 'a', 's', '\0',
  's', 'e', 't', '\0',
  'd', 'e', 'l', 'e', 't', 'e', 'P', 'r', 'o', 'p', 'e', 'r', 't', 'y', '\0',
  'g', 'e', 't', 'O', 'w', 'n', 'P', 'r', 'o', 'p', 'e', 'r', 't', 'y', 'D', 'e', 's', 'c', 'r', 'i', 'p', 't', 'o', 'r', '\0',
  'o', 'w', 'n', 'K', 'e', 'y', 's', '\0',
  'c', 'o', 'n', 't', 'r', 'a', 'c', 't', '\0',
  '$', 'P', 'R', 'O', 'X', 'Y', '\0',
  '$', 'T', 'R', 'A', 'C', 'K', '\0',
  's', 'i', 'g', 'n', 'a', 'l', '\0',
  'c', 'r', 'e', 'a', 't', 'e', 'S', 'i', 'g', 'n', 'a', 'l', '\0',
  'c', 'r', 'e', 'a', 't', 'e', 'M', 'e', 'm', 'o', '\0',
  'c', 'r', 'e', 'a', 't', 'e', 'L', 'a', 'z', 'y', 'M', 'e', 'm', 'o', '\0',
  's', 'e', 'l', 'e', 'c', 't', '\0',
  'c', 'r', 'e', 'a', 't', 'e', 'E', 'f', 'f', 'e', 'c', 't', '\0',
  'c', 'r', 'e', 'a', 't', 'e', 'R', 'e', 'n', 'd', 'e', 'r', 'E', 'f', 'f', 'e', 'c', 't', '\0',
  'c', 'r', 'e', 'a', 't', 'e', 'C', 'o', 'm', 'p', 'u', 't', 'e', 'd', '\0',
  'c', 'r', 'e', 'a', 't', 'e', 'R', 'o', 'o', 't', '\0',
  'o', 'n', 'C', 'l', 'e', 'a', 'n', 'u', 'p', '\0',
  'u', 'n', 't', 'r', 'a', 'c', 'k', '\0',
  'b', 'a', 't', 'c', 'h', '\0',
  'g', 'e', 't', 'O', 'w', 'n', 'e', 'r', '\0',
  'r', 'u', 'n', 'W', 'i', 't', 'h', 'O', 'w', 'n', 'e', 'r', '\0',
  'c', 'r', 'e', 'a', 't', 'e', 'C', 'o', 'n', 't', 'e', 'x', 't', '\0',
  'u', 's', 'e', 'C', 'o', 'n', 't', 'e', 'x', 't', '\0',
  's', 'e', 't', 'C', 'o', 'n', 't', 'e', 'x', 't', '\0',
  'o', 'n', '\0',
  'c', 'r', 'e', 'a', 't', 'e', 'S', 'e', 'l', 'e', 'c', 't', 'o', 'r', '\0',
  'c', 'h', 'i', 'l', 'd', 'r', 'e', 'n', '\0',
  'm', 'a', 'p', 'A', 'r', 'r', 'a', 'y', '\0',
  'i', 'n', 'd', 'e', 'x', 'A', 'r', 'r', 'a', 'y', '\0',
  'c', 'r', 'e', 'a', 't', 'e', 'C', 'o', 'm', 'p', 'o', 'n', 'e', 'n', 't', '\0',
  'm', 'e', 'r', 'g', 'e', 'P', 'r', 'o', 'p', 's', '\0',
  's', 'p', 'l', 'i', 't', 'P', 'r', 'o', 'p', 's', '\0',
  'F', 'o', 'r', '\0',
  'I', 'n', 'd', 'e', 'x', '\0',
  'S', 'h', 'o', 'w', '\0',
  'S', 'w', 'i', 't', 'c', 'h', '\0',
  'M', 'a', 't', 'c', 'h', '\0',
  'E', 'r', 'r', 'o', 'r', 'B', 'o', 'u', 'n', 'd', 'a', 'r', 'y', '\0',
  'D', 'y', 'n', 'a', 'm', 'i', 'c', '\0',
  '_', '_', 'l', 'i', 's', 't', 'e', 'n', 'i', 'n', 'g', '\0',
  '_', '_', 'r', 'u', 'n', 'a', 'w', 'a', 'y', '\0',
  '_', '_', 's', 'l', 'o', 't', 's', '\0',
  '_', '_', 'j', 's', 'S', 'l', 'o', 't', 's', '\0',
  '_', '_', 's', 't', 'a', 't', 's', '\0',
  'i', 'd', '\0',
  'v', 'a', 'l', '\0',
  's', 'u', 'b', 's', '\0',
  's', 'u', 'b', 'B', 'a', 'c', 'k', 'I', 'd', 'x', '\0',
  'p', 'r', 'o', 'j', 'S', 'u', 'b', 's', '\0',
  's', 'e', 'e', 'n', 'R', 'u', 'n', '\0',
  'g', 'e', 'n', '\0',
  'k', 'i', 'n', 'd', '\0',
  'd', 'i', 's', 'p', 'o', 's', 'e', 'd', '\0',
  'r', 'a', 'n', '\0',
  'r', 'u', 'n', 'n', 'i', 'n', 'g', '\0',
  'e', 'r', 'r', 'o', 'r', 'e', 'd', '\0',
  'd', 'i', 'r', 't', 'y', '\0',
  'f', 'n', '\0',
  'p', 'a', 'r', 'e', 'n', 't', '\0',
  'o', 'w', 'n', 'e', 'r', 'H', 'a', 'n', 'd', 'l', 'e', '\0',
  'c', 'l', 'e', 'a', 'n', 'u', 'p', 's', '\0',
  's', 'i', 'g', 'D', 'e', 'p', 's', '\0',
  's', 'i', 'g', 'D', 'e', 'p', 'S', 'l', 'o', 't', 's', '\0',
  's', 'i', 'g', 'C', 'u', 'r', 's', 'o', 'r', '\0',
  'm', 'e', 'm', 'o', 'D', 'e', 'p', 's', '\0',
  'm', 'e', 'm', 'o', 'D', 'e', 'p', 'S', 'l', 'o', 't', 's', '\0',
  'm', 'e', 'm', 'o', 'C', 'u', 'r', 's', 'o', 'r', '\0',
  'c', 't', 'x', 'K', 'e', 'y', 's', '\0',
  'c', 't', 'x', 'V', 'a', 'l', 's', '\0',
  'c', 'o', 'm', 'p', '\0',
  'd', 'i', 'f', 'f', 'e', 'r', 's', '\0',
  'd', 'e', 'p', 'I', 'd', 'x', '\0',
  'd', 'e', 'f', 'a', 'u', 'l', 't', 'V', 'a', 'l', 'u', 'e', '\0',
  'f', 'o', 'u', 'n', 'd', '\0',
  'v', 'a', 'l', 'u', 'e', '\0',
  'r', 'u', 'n', 's', '\0',
  'e', 'v', 'a', 'l', 'u', 'a', 't', 'i', 'o', 'n', 's', '\0',
  'c', 'a', 'c', 'h', 'e', 'H', 'i', 't', 's', '\0',
  'd', 'i', 'r', 't', 'y', 'i', 'n', 'g', 's', '\0',
  'c', 'l', 'e', 'a', 'n', 'i', 'n', 'g', 's', '\0',
  'p', 'r', 'o', 'j', 'e', 'c', 't', 'i', 'o', 'n', 'P', 'r', 'u', 'n', 'e', 's', '\0',
  'e', 'd', 'g', 'e', 'R', 'e', 'u', 's', 'e', 's', '\0',
  'e', 'd', 'g', 'e', 'A', 'l', 'l', 'o', 'c', 's', '\0',
  'd', 'i', 's', 'p', 'o', 's', 'a', 'l', 's', '\0',
  'a', 'c', 't', 'i', 'v', 'e', 'N', 'o', 'd', 'e', 's', '\0',
  'e', 'n', 'u', 'm', 'e', 'r', 'a', 'b', 'l', 'e', '\0',
  'c', 'o', 'n', 'f', 'i', 'g', 'u', 'r', 'a', 'b', 'l', 'e', '\0',
  'k', 'e', 'y', 's', '\0',
  'f', 'a', 'l', 'l', 'b', 'a', 'c', 'k', '\0',
  'k', 'e', 'y', '\0',
  's', 'i', 'g', '\0',
  'n', '\0',
  'i', 'd', 'x', '\0',
  'i', 'n', 'd', 'e', 'x', '\0',
  'c', 'o', 'n', 'd', 'i', 't', 'i', 'o', 'n', 'V', 'a', 'l', 'u', 'e', '\0',
  'm', 'p', '\0',
  '\0',
  'p', 'r', 'o', 't', 'o', 't', 'y', 'p', 'e', '\0',
  'c', 'o', 'm', 'p', 'o', 'n', 'e', 'n', 't', '\0',
  'g', 'l', 'o', 'b', 'a', 'l', 'T', 'h', 'i', 's', '\0',
  'W', 'e', 'a', 'k', 'M', 'a', 'p', '\0',
  'S', 'y', 'm', 'b', 'o', 'l', '\0',
  'f', 'o', 'r', '\0',
  'r', 'e', 'a', 'c', 't', 'i', 'v', 'e', '.', 's', 'o', 'l', 'i', 'd', '-', 'p', 'r', 'o', 'x', 'y', '\0',
  'r', 'e', 'a', 'c', 't', 'i', 'v', 'e', '.', 's', 'o', 'l', 'i', 'd', '-', 't', 'r', 'a', 'c', 'k', '\0',
  '_', '_', 'h', 'o', 's', 't', 'R', '\0',
  'B', 'o', 'o', 'l', 'e', 'a', 'n', '\0',
  'u', 'p', 'd', 'a', 't', 'e', '\0',
  'p', 'e', 'e', 'k', '\0',
  'A', 'r', 'r', 'a', 'y', '\0',
  'l', 'e', 'n', 'g', 't', 'h', '\0',
  'c', 'o', 'n', 't', 'e', 'x', 't', '\0',
  'c', 'a', 'l', 'l', '\0',
  'i', 's', 'A', 'r', 'r', 'a', 'y', '\0',
  'p', 'u', 's', 'h', '\0',
  't', 'o', 'A', 'r', 'r', 'a', 'y', '\0',
  'd', 'e', 'f', 'e', 'r', '\0',
  'M', 'a', 'p', '\0',
  'O', 'b', 'j', 'e', 'c', 't', '\0',
  'c', 'r', 'e', 'a', 't', 'e', '\0',
  'c', 'o', 'n', 's', 't', 'r', 'u', 'c', 't', 'o', 'r', '\0',
  '_', '_', 'p', 'r', 'o', 't', 'o', '_', '_', '\0',
  'g', 'e', 't', 'O', 'w', 'n', 'P', 'r', 'o', 'p', 'e', 'r', 't', 'y', 'N', 'a', 'm', 'e', 's', '\0',
  'd', 'e', 'f', 'i', 'n', 'e', 'P', 'r', 'o', 'p', 'e', 'r', 't', 'y', '\0',
  'P', 'r', 'o', 'x', 'y', '\0',
  'w', 'r', 'i', 't', 'a', 'b', 'l', 'e', '\0',
  'k', 'e', 'y', 'e', 'd', '\0',
  'S', 'e', 't', '\0',
  'a', 'd', 'd', '\0',
  'e', 'a', 'c', 'h', '\0',
  'w', 'h', 'e', 'n', '\0',
  'd', 'e', 'l', 'e', 't', 'e', '\0',
  'S', 't', 'a', 'l', 'e', ' ', 'r', 'e', 'a', 'd', ' ', 'f', 'r', 'o', 'm', ' ', '<', 'S', 'h', 'o', 'w', '>', '.', '\0',
  'S', 't', 'a', 'l', 'e', ' ', 'r', 'e', 'a', 'd', ' ', 'f', 'r', 'o', 'm', ' ', '<', 'M', 'a', 't', 'c', 'h', '>', '.', '\0',
  'g', 'l', 'o', 'b', 'a', 'l', '\0',
  'c', 't', 'r', 'l', 'T', 'r', 'u', 'e', 'F', 'n', '\0',
  'c', 't', 'r', 'l', 'B', 'o', 'o', 'l', 'E', 'q', 'u', 'a', 'l', 's', '\0',
  'c', 't', 'r', 'l', 'E', 'q', 'u', 'a', 'l', 'F', 'n', '\0',
  'c', 't', 'r', 'l', 'E', 'm', 'p', 't', 'y', 'S', 'w', 'i', 't', 'c', 'h', 'F', 'u', 'n', 'c', '\0',
  'r', 'e', 'c', 'o', 'r', 'd', 'E', 'r', 'r', 'o', 'r', '\0',
  'v', 'a', 'l', 'u', 'e', 's', 'E', 'q', 'u', 'a', 'l', '\0',
  't', 'r', 'u', 'n', 'c', 'a', 't', 'e', 'S', 'i', 'g', 'D', 'e', 'p', 's', '\0',
  't', 'r', 'u', 'n', 'c', 'a', 't', 'e', 'M', 'e', 'm', 'o', 'D', 'e', 'p', 's', '\0',
  'c', 'l', 'e', 'a', 'n', 'C', 'h', 'i', 'l', 'd', 'r', 'e', 'n', 'A', 'n', 'd', 'C', 'l', 'e', 'a', 'n', 'u', 'p', 's', '\0',
  'd', 'i', 's', 'p', 'o', 's', 'e', 'C', 'o', 'm', 'p', '\0',
  't', 'r', 'a', 'c', 'k', 'M', 'e', 'm', 'o', '\0',
  'e', 'n', 'q', 'u', 'e', 'u', 'e', 'M', 'a', 'r', 'k', 'T', 'a', 'r', 'g', 'e', 't', 's', '\0',
  'm', 'a', 'r', 'k', 'D', 'o', 'w', 'n', 's', 't', 'r', 'e', 'a', 'm', 'C', 'o', 'm', 'p', 's', '\0',
  'c', 'l', 'e', 'a', 'r', 'Q', 'u', 'e', 'u', 'e', 'D', 'i', 'r', 't', 'y', 'F', 'r', 'o', 'm', '\0',
  'e', 'v', 'a', 'l', 'C', 'o', 'm', 'p', '\0',
  'e', 'n', 's', 'u', 'r', 'e', 'M', 'e', 'm', 'o', 'F', 'r', 'e', 's', 'h', '\0',
  'f', 'l', 'u', 's', 'h', 'Q', 'u', 'e', 'u', 'e', 's', '\0',
  'f', 'i', 'n', 'i', 's', 'h', 'T', 'o', 'p', 'L', 'e', 'v', 'e', 'l', 'F', 'l', 'u', 's', 'h', '\0',
  'g', 'e', 't', 'S', 't', 'a', 't', 's', '\0',
  'i', 's', 'L', 'i', 's', 't', 'e', 'n', 'i', 'n', 'g', '\0',
  'S', 'e', 'l', 'e', 'c', 't', 'o', 'r', 'E', 'n', 't', 'r', 'y', '\0',
  'S', 'w', 'i', 't', 'c', 'h', 'S', 'e', 'l', 'e', 'c', 't', 'i', 'o', 'n', '\0',
  'P', 'r', 'o', 'j', 'S', 'u', 'b', '\0',
  'S', 'i', 'g', '\0',
  'C', 'o', 'm', 'p', '\0',
  'r', 'e', 's', 'o', 'l', 'v', 'e', 'C', 'h', 'i', 'l', 'd', 'r', 'e', 'n', '\0',
  's', 'p', 'l', 'i', 't', 'P', 'r', 'o', 'p', 's', 'L', 'i', 's', 't', '\0',
  'r', 'e', 'a', 'd', '\0',
  'd', 'i', 's', 'p', 'o', 's', 'e', '\0',
  'r', 'e', 's', 'e', 't', '\0',
};
static const char16_t s_u16_pool[] = {
};
static const uint32_t s_strings[] = {0,6,2393889730,7,3,3425294037,11,3,423443865,15,3,3139454919,19,14,3448399714,34,24,2794690239,59,7,1737291904,67,8,3547471515,76,6,3391913828,83,6,164321663,90,6,3873994958,97,12,3108398411,110,10,1310377829,121,14,3116496378,136,6,461056281,143,12,690498683,156,18,3942609460,175,14,2263948849,190,10,4001546627,201,9,2711363349,211,7,787923077,219,5,3978462668,225,8,536072231,234,12,2783308164,247,13,3325511384,261,10,2475582170,272,10,894652130,283,2,116808864,286,14,3117711766,301,8,1910929458,310,8,2115362771,319,10,2618876846,330,15,3591587225,346,10,4127766361,357,10,852491720,368,3,2373236720,372,5,3229340835,378,4,2037200859,383,6,991091787,390,5,2125776836,396,13,3607427670,410,7,3557716391,418,11,2393140375,430,9,3096771787,440,7,2001262333,448,9,4225319799,458,7,3152365825,466,2,110440209,469,3,2452336102,473,4,1100011057,478,10,461089886,489,8,3849790122,498,7,1560482668,506,3,3425254771,510,4,2973449445,515,8,3735691592,524,3,2082547648,528,7,3769847724,536,7,2622605904,544,5,3380362774,550,2,107126716,553,6,4187626928,560,11,3896489032,572,8,2587689674,581,7,3875126578,589,11,3126124810,601,9,911317980,611,8,3255850960,620,12,2639676695,633,10,4106273537,644,7,1251248718,652,7,101644859,660,4,2831612779,665,7,1197895389,673,6,617980307,680,12,868601510,693,5,3951607950,699,5,3746588989,705,4,919799796,710,11,3034523145,722,9,651042342,732,9,3480293880,742,9,3604947941,752,16,3258925490,769,10,2920428297,780,10,1290167662,791,9,2145755868,801,11,126712352,813,10,3747843760,824,12,2719569475,837,4,2536968949,842,8,3067557562,851,3,3564125220,855,3,3101689415,859,1,114319,861,3,1514020551,865,5,2760161633,871,14,478304717,886,2,114645664,889,0,0,890,9,2155634493,900,9,129693303,910,10,4077459857,921,7,1329531754,929,6,4220271922,936,3,2458938529,940,20,2863759571,961,20,3325546766,982,7,3783912806,990,7,3327810063,998,6,1614376779,1005,4,1782918614,1010,5,3111565995,1016,6,363462486,1023,7,1339575956,1031,4,2730800004,1036,7,1398931944,1044,4,1059174534,1049,7,2716620090,1057,5,969071143,1063,3,1559219837,1067,6,2518018554,1074,6,1359218182,1081,11,2127663999,1093,9,2610475812,1103,19,615010259,1123,14,4185130826,1138,5,2984463783,1144,8,926659704,1153,5,1996936186,1159,3,4222544791,1163,3,1492819387,1167,4,1192476705,1172,4,1992420184,1177,6,3695758819,1184,23,3197602744,1208,24,3952574704,1233,6,615793799,1240,10,397517148,1251,14,1401792286,1266,11,3041685993,1278,19,507641097,1298,11,1278904256,1310,11,4238315423,1322,15,2707871165,1338,16,2879819637,1355,24,491565019,1380,11,2115639855,1392,9,2569889643,1402,18,904792329,1421,19,3848525389,1441,19,3227014795,1461,8,3780565553,1470,15,3645437689,1486,11,881266068,1498,19,27313201,1518,8,2236619253,1527,11,140127637,1539,13,1017746221,1553,15,2260928478,1569,7,1840992203,1577,3,4218215169,1581,4,1728012396,1586,15,452722259,1602,14,371630611,1617,4,726821588,1622,7,2852975540,1630,5,2369675257,};
#define CREATE_THIS_UNIT sh_export_hermes_reactive_typed
static const unsigned char s_binary_data[1] = {0};
struct UnitData {
  SHUnit unit;
  SHSymbolID symbol_data[168];
  SHWritePropertyCacheEntry write_prop_cache_data[19];
  SHReadPropertyCacheEntry read_prop_cache_data[237];
  SHPrivateNameCacheEntry private_name_cache_data[0];
  SHCompressedPointer object_literal_class_cache[16];
};
SHUnit *CREATE_THIS_UNIT(void) {
  struct UnitData *unit_data = calloc(sizeof(struct UnitData), 1);
  *unit_data = (struct UnitData){.unit = {.index = &unit_index,.num_symbols =168, .num_write_prop_cache_entries = 19, .num_read_prop_cache_entries = 237, .ascii_pool = s_ascii_pool, .u16_pool = s_u16_pool,.strings = s_strings, .symbols = unit_data->symbol_data,.write_prop_cache = unit_data->write_prop_cache_data,.read_prop_cache = unit_data->read_prop_cache_data, .private_name_cache = unit_data->private_name_cache_data, .obj_key_buffer = s_obj_key_buffer, .obj_key_buffer_size = 256, .literal_val_buffer = s_literal_val_buffer, .literal_val_buffer_size = 218, .obj_shape_table = s_obj_shape_table, .obj_shape_table_count = 16, .object_literal_class_cache = unit_data->object_literal_class_cache, .source_locations = s_source_locations, .source_locations_size = 1, .unit_main = _0_global, .unit_main_info = &s_function_info_table[0], .unit_name = "sh_compiled", .binary_data = s_binary_data, .binary_data_size = 0 }};
  return (SHUnit *)unit_data;
}

SHSymbolID *get_symbols(SHUnit *unit) {
  return ((struct UnitData *)unit)->symbol_data;
}

SHWritePropertyCacheEntry *get_write_prop_cache(SHUnit *unit) {
  return ((struct UnitData *)unit)->write_prop_cache_data;
}
SHReadPropertyCacheEntry *get_read_prop_cache(SHUnit *unit) {
  return ((struct UnitData *)unit)->read_prop_cache_data;
}
SHPrivateNameCacheEntry *get_private_name_cache(SHUnit *unit) {
  return ((struct UnitData *)unit)->private_name_cache_data;
}
