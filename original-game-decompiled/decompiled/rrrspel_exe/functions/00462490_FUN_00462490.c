
/* ==== FUN_00462490 @ 00462490 ==== 
 * signature: undefined __thiscall FUN_00462490(void * this, int param_1, undefined * param_2)
 * body: 00462490-00462530
 */

void __thiscall FUN_00462490(void *this,int param_1,undefined *param_2)

{
  int local_c;
  uint local_8;
  
  local_8 = 0;
  if (*(int *)((int)this + 0xc) == 0) {
    FUN_00465b80(s__s__d____T_ARRAY__sort__s__d__of_004a0540);
  }
  for (local_c = param_1;
      (local_c < *(int *)((int)this + 4) &&
      (*(char *)(*(int *)((int)this + 0x10) + local_c) == '\x01')); local_c = local_c + 1) {
    local_8 = local_8 + 1;
  }
  FUN_004724a0(*(undefined1 **)this,local_8,0xc,param_2);
  return;
}


