
/* ==== FUN_0043b0d0 @ 0043b0d0 ==== 
 * signature: undefined __thiscall FUN_0043b0d0(void * this, undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 0043b0d0-0043b322
 */

void __thiscall FUN_0043b0d0(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (*(int *)((int)this + 0x52) == -1) {
    FUN_00465b80(s__s__d____you_need_to_ADD_a_mouse_00499018);
  }
  iVar1 = *(int *)((int)this + 0x52);
  if (*(int *)((int)this + 0x10) == 0) {
    FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
  }
  if ((iVar1 < 0) || (*(int *)((int)this + 8) <= iVar1)) {
    FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
  }
  if (*(char *)(*(int *)((int)this + 0x14) + iVar1) == '\0') {
    FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
  }
  FUN_0043fe30(*(int **)(*(int *)((int)this + 4) + iVar1 * 4));
  iVar1 = *(int *)((int)this + 0x52);
  if (*(int *)((int)this + 0x10) == 0) {
    FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
  }
  if ((iVar1 < 0) || (*(int *)((int)this + 8) <= iVar1)) {
    FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
  }
  if (*(char *)(*(int *)((int)this + 0x14) + iVar1) == '\0') {
    FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
  }
  *param_1 = *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + iVar1 * 4) + 0xbe);
  iVar1 = *(int *)((int)this + 0x52);
  if (*(int *)((int)this + 0x10) == 0) {
    FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
  }
  if ((iVar1 < 0) || (*(int *)((int)this + 8) <= iVar1)) {
    FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
  }
  if (*(char *)(*(int *)((int)this + 0x14) + iVar1) == '\0') {
    FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
  }
  *param_2 = *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + iVar1 * 4) + 0xc2);
  iVar1 = *(int *)((int)this + 0x52);
  if (*(int *)((int)this + 0x10) == 0) {
    FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
  }
  if ((iVar1 < 0) || (*(int *)((int)this + 8) <= iVar1)) {
    FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
  }
  if (*(char *)(*(int *)((int)this + 0x14) + iVar1) == '\0') {
    FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
  }
  *param_3 = *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + iVar1 * 4) + 0xc6);
  return;
}


