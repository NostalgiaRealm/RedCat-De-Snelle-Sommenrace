
/* ==== FUN_0043aa50 @ 0043aa50 ==== 
 * signature: undefined __thiscall FUN_0043aa50(void * this, int param_1)
 * body: 0043aa50-0043ab00
 */

void __thiscall FUN_0043aa50(void *this,int param_1)

{
  int iVar1;
  
  if (*(int *)((int)this + 0x4e) == -1) {
    FUN_00465b80(s__s__d____you_need_to_ADD_a_keybo_00498ef0);
  }
  iVar1 = *(int *)((int)this + 0x4e);
  if (*(int *)((int)this + 0x10) == 0) {
    FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
  }
  if ((iVar1 < 0) || (*(int *)((int)this + 8) <= iVar1)) {
    FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
  }
  if (*(char *)(*(int *)((int)this + 0x14) + iVar1) == '\0') {
    FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
  }
  FUN_0043fcc0(*(void **)(*(int *)((int)this + 4) + iVar1 * 4),param_1);
  return;
}


