
/* ==== FUN_00439950 @ 00439950 ==== 
 * signature: undefined __thiscall FUN_00439950(void * this, int param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 00439950-00439ba2
 */

void __thiscall
FUN_00439950(void *this,int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  
  if (param_1 == -1) {
    FUN_004611f0(s__s__d____you_need_to_ADD_a_joyst_00492050);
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
  iVar1 = param_1 * 4;
  FUN_0043c680(*(int **)(*(int *)((int)this + 4) + iVar1));
  if (*(int *)((int)this + 0x10) == 0) {
    FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
  }
  if ((param_1 < 0) || (*(int *)((int)this + 8) <= param_1)) {
    FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
  }
  if (*(char *)(*(int *)((int)this + 0x14) + param_1) == '\0') {
    FUN_004611f0(s__s__d____array_element_not_regis_00491710);
  }
  *param_2 = *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + iVar1) + 0xca);
  if (*(int *)((int)this + 0x10) == 0) {
    FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
  }
  if ((param_1 < 0) || (*(int *)((int)this + 8) <= param_1)) {
    FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
  }
  if (*(char *)(*(int *)((int)this + 0x14) + param_1) == '\0') {
    FUN_004611f0(s__s__d____array_element_not_regis_00491710);
  }
  *param_3 = *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + iVar1) + 0xce);
  if (*(int *)((int)this + 0x10) == 0) {
    FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
  }
  if ((param_1 < 0) || (*(int *)((int)this + 8) <= param_1)) {
    FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
  }
  if (*(char *)(*(int *)((int)this + 0x14) + param_1) == '\0') {
    FUN_004611f0(s__s__d____array_element_not_regis_00491710);
  }
  *param_4 = *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + iVar1) + 0xd2);
  return;
}


