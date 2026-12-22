
/* ==== FUN_0043d8f0 @ 0043d8f0 ==== 
 * signature: undefined __thiscall FUN_0043d8f0(void * this, int param_1, undefined4 param_2)
 * body: 0043d8f0-0043d9a0
 */

void __thiscall FUN_0043d8f0(void *this,int param_1,undefined4 param_2)

{
  if (param_1 == -1) {
    FUN_00465b80(s__s__d____you_need_to_ADD_a_joyst_004996ac);
  }
  if (*(int *)((int)this + 0x10) == 0) {
    FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
  }
  if ((param_1 < 0) || (*(int *)((int)this + 8) <= param_1)) {
    FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
  }
  if (*(char *)(*(int *)((int)this + 0x14) + param_1) == '\0') {
    FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
  }
  FUN_004401e0(*(void **)(*(int *)((int)this + 4) + param_1 * 4),param_2);
  return;
}


