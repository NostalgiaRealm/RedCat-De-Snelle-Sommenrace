
/* ==== FUN_0043d830 @ 0043d830 ==== 
 * signature: undefined __thiscall FUN_0043d830(void * this, int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0043d830-0043d8ef
 */

void __thiscall FUN_0043d830(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == -1) {
    FUN_00465b80(s__s__d____you_need_to_ADD_a_joyst_00499668);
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
  FUN_00440110(*(void **)(*(int *)((int)this + 4) + param_1 * 4),param_2,param_3);
  return;
}


