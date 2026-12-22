
/* ==== FUN_0043a020 @ 0043a020 ==== 
 * signature: undefined __thiscall FUN_0043a020(void * this, int param_1)
 * body: 0043a020-0043a0cb
 */

void __thiscall FUN_0043a020(void *this,int param_1)

{
  if (param_1 == -1) {
    FUN_004611f0(s__s__d____you_need_to_ADD_a_joyst_00492228);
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
  FUN_0043be50(*(int *)(*(int *)((int)this + 4) + param_1 * 4));
  return;
}


