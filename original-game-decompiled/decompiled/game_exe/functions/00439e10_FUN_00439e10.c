
/* ==== FUN_00439e10 @ 00439e10 ==== 
 * signature: undefined __thiscall FUN_00439e10(void * this, int param_1, int param_2)
 * body: 00439e10-00439ec0
 */

void __thiscall FUN_00439e10(void *this,int param_1,int param_2)

{
  if (param_1 == -1) {
    FUN_004611f0(s__s__d____you_need_to_ADD_a_joyst_004921a0);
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
  FUN_0043c610(*(void **)(*(int *)((int)this + 4) + param_1 * 4),param_2);
  return;
}


