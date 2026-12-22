
/* ==== FUN_00468860 @ 00468860 ==== 
 * signature: int __cdecl FUN_00468860(int * param_1, int param_2, DWORD param_3)
 * body: 00468860-004689bb
 */

int __cdecl FUN_00468860(int *param_1,int param_2,DWORD param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_004611f0(s__s__d____null_ptr_assignment___0049bf40);
  }
  if (DAT_0050b118 == 0) {
    iVar1 = FUN_0046f2b0(param_1,param_2,param_3);
    return iVar1;
  }
  iVar1 = FUN_0047c310((int)DAT_0050b108);
  iVar2 = FUN_0047c310((int)param_1);
  if (iVar2 != iVar1) {
    iVar1 = FUN_0046f2b0(param_1,param_2,param_3);
    return iVar1;
  }
  if (param_3 != 0) {
    if (param_3 == 1) {
      iVar1 = FUN_0046f2b0(DAT_0050b108,param_2 + DAT_0050b114,0);
      return iVar1;
    }
    if (param_3 != 2) {
      FUN_004611f0(s__s__d____illegal_fseek_cmd__0049bf20);
      return 0x3e9;
    }
    if (DAT_0050b100 < param_2 + DAT_0050b100) {
      FUN_004611f0(s__s__d____fseeking_past_end_file__0049bef4);
      return 0x3e9;
    }
    iVar1 = FUN_0046f2b0(DAT_0050b108,param_2 + DAT_0050b100,0);
    return iVar1;
  }
  iVar1 = param_2 + DAT_0050b114;
  if ((iVar1 <= DAT_0050b100) && (DAT_0050b114 <= iVar1)) {
    iVar1 = FUN_0046f2b0(DAT_0050b108,iVar1,0);
    return iVar1;
  }
  FUN_004611f0(s__s__d____fseeking_past_end_or_be_0049bec4);
  return 0x3e9;
}


