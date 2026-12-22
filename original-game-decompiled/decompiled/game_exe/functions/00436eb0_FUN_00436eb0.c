
/* ==== FUN_00436eb0 @ 00436eb0 ==== 
 * signature: undefined __thiscall FUN_00436eb0(void * this, int param_1)
 * body: 00436eb0-00436f60
 */

void __thiscall FUN_00436eb0(void *this,int param_1)

{
  int iVar1;
  
  if (*(int *)((int)this + 0x4e) == -1) {
    FUN_004611f0(s__s__d____you_need_to_ADD_a_keybo_004919a0);
  }
  iVar1 = *(int *)((int)this + 0x4e);
  if (*(int *)((int)this + 0x10) == 0) {
    FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
  }
  if ((iVar1 < 0) || (*(int *)((int)this + 8) <= iVar1)) {
    FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
  }
  if (*(char *)(*(int *)((int)this + 0x14) + iVar1) == '\0') {
    FUN_004611f0(s__s__d____array_element_not_regis_00491710);
  }
  FUN_0043c120(*(void **)(*(int *)((int)this + 4) + iVar1 * 4),param_1);
  return;
}


