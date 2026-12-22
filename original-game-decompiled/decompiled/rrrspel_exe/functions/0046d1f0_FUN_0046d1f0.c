
/* ==== FUN_0046d1f0 @ 0046d1f0 ==== 
 * signature: int __cdecl FUN_0046d1f0(int * param_1, int param_2, DWORD param_3)
 * body: 0046d1f0-0046d34b
 */

int __cdecl FUN_0046d1f0(int *param_1,int param_2,DWORD param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_00465b80(s__s__d____null_ptr_assignment___004a35f8);
  }
  if (DAT_00512a90 == 0) {
    iVar1 = FUN_00473fd0(param_1,param_2,param_3);
    return iVar1;
  }
  iVar1 = FUN_00481580((int)DAT_00512a80);
  iVar2 = FUN_00481580((int)param_1);
  if (iVar2 != iVar1) {
    iVar1 = FUN_00473fd0(param_1,param_2,param_3);
    return iVar1;
  }
  if (param_3 != 0) {
    if (param_3 == 1) {
      iVar1 = FUN_00473fd0(DAT_00512a80,param_2 + DAT_00512a8c,0);
      return iVar1;
    }
    if (param_3 != 2) {
      FUN_00465b80(s__s__d____illegal_fseek_cmd__004a35d8);
      return 0x3e9;
    }
    if (DAT_00512a78 < param_2 + DAT_00512a78) {
      FUN_00465b80(s__s__d____fseeking_past_end_file__004a35ac);
      return 0x3e9;
    }
    iVar1 = FUN_00473fd0(DAT_00512a80,param_2 + DAT_00512a78,0);
    return iVar1;
  }
  iVar1 = param_2 + DAT_00512a8c;
  if ((iVar1 <= DAT_00512a78) && (DAT_00512a8c <= iVar1)) {
    iVar1 = FUN_00473fd0(DAT_00512a80,iVar1,0);
    return iVar1;
  }
  FUN_00465b80(s__s__d____fseeking_past_end_or_be_004a357c);
  return 0x3e9;
}


