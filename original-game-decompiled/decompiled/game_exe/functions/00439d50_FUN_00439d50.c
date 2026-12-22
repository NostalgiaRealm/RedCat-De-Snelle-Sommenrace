
/* ==== FUN_00439d50 @ 00439d50 ==== 
 * signature: undefined __thiscall FUN_00439d50(void * this, int param_1, undefined4 param_2)
 * body: 00439d50-00439e00
 */

void __thiscall FUN_00439d50(void *this,int param_1,undefined4 param_2)

{
  if (param_1 == -1) {
    FUN_004611f0(s__s__d____you_need_to_ADD_a_joyst_0049215c);
  }
  if (*(int *)((int)this + 0x10) == 0) {
    FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
  }
  if ((param_1 < 0) || (*(int *)((int)this + 8) <= param_1)) {
    FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
  }
  if (*(char *)(*(int *)((int)this + 0x14) + param_1) == '\0') {
    FUN_004611f0(s__s__d____array_element_not_regis_00491710);
  }
  FUN_0043c640(*(void **)(*(int *)((int)this + 4) + param_1 * 4),param_2);
  return;
}


