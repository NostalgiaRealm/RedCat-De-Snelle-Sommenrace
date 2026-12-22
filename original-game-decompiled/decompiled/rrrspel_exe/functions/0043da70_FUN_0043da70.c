
/* ==== FUN_0043da70 @ 0043da70 ==== 
 * signature: char * __thiscall FUN_0043da70(void * this, int param_1, char * param_2)
 * body: 0043da70-0043dbbd
 */

char * __thiscall FUN_0043da70(void *this,int param_1,char *param_2)

{
  uint uVar1;
  char *pcVar2;
  
  if (param_1 == -1) {
    FUN_00465b80(s__s__d____you_need_to_ADD_a_joyst_00499734);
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
  uVar1 = FUN_0043f9f0(*(int *)(*(int *)((int)this + 4) + param_1 * 4));
  if (uVar1 != 0) {
    if (*(int *)((int)this + 0x10) == 0) {
      FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
    }
    if ((param_1 < 0) || (*(int *)((int)this + 8) <= param_1)) {
      FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
    }
    if (*(char *)(*(int *)((int)this + 0x14) + param_1) == '\0') {
      FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
    }
    pcVar2 = FUN_00440380(*(void **)(*(int *)((int)this + 4) + param_1 * 4),param_2);
    return pcVar2;
  }
  return (char *)0xffffffff;
}


