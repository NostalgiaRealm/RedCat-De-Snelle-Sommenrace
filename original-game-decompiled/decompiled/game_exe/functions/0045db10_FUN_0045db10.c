
/* ==== FUN_0045db10 @ 0045db10 ==== 
 * signature: undefined __thiscall FUN_0045db10(void * this, int param_1, undefined * param_2)
 * body: 0045db10-0045dbb0
 */

void __thiscall FUN_0045db10(void *this,int param_1,undefined *param_2)

{
  int local_c;
  uint local_8;
  
  local_8 = 0;
  if (*(int *)((int)this + 0xc) == 0) {
    FUN_004611f0(s__s__d____T_ARRAY__sort__s__d__of_00498e88);
  }
  for (local_c = param_1;
      (local_c < *(int *)((int)this + 4) &&
      (*(char *)(*(int *)((int)this + 0x10) + local_c) == '\x01')); local_c = local_c + 1) {
    local_8 = local_8 + 1;
  }
  FUN_0046db30(*(undefined1 **)this,local_8,0xc,param_2);
  return;
}


