
/* ==== FUN_0043b330 @ 0043b330 ==== 
 * signature: undefined4 __thiscall FUN_0043b330(void * this, int param_1)
 * body: 0043b330-0043b403
 */

undefined4 __thiscall FUN_0043b330(void *this,int param_1)

{
  int iVar1;
  
  if (*(int *)((int)this + 0x52) == -1) {
    FUN_00465b80(s__s__d____you_need_to_ADD_a_mouse_00499058);
  }
  if ((param_1 < 0) || (0x1f < param_1)) {
    FUN_00465b80(s__s__d____illegal_mouse_button_re_00499098);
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
  return *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + iVar1 * 4) + 0xca + param_1 * 4);
}


