
/* ==== FUN_00439ed0 @ 00439ed0 ==== 
 * signature: char * __thiscall FUN_00439ed0(void * this, int param_1, char * param_2)
 * body: 00439ed0-0043a01d
 */

char * __thiscall FUN_00439ed0(void *this,int param_1,char *param_2)

{
  uint uVar1;
  char *pcVar2;
  
  if (param_1 == -1) {
    FUN_004611f0(s__s__d____you_need_to_ADD_a_joyst_004921e4);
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
  uVar1 = FUN_0043be50(*(int *)(*(int *)((int)this + 4) + param_1 * 4));
  if (uVar1 != 0) {
    if (*(int *)((int)this + 0x10) == 0) {
      FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
    }
    if ((param_1 < 0) || (*(int *)((int)this + 8) <= param_1)) {
      FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
    }
    if (*(char *)(*(int *)((int)this + 0x14) + param_1) == '\0') {
      FUN_004611f0(s__s__d____array_element_not_regis_00491710);
    }
    pcVar2 = FUN_0043c7e0(*(void **)(*(int *)((int)this + 4) + param_1 * 4),param_2);
    return pcVar2;
  }
  return (char *)0xffffffff;
}


