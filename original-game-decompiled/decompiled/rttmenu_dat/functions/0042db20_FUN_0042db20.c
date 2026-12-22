
/* ==== FUN_0042db20 @ 0042db20 ==== 
 * signature: int __cdecl FUN_0042db20(int * param_1, undefined4 param_2, int param_3, DWORD param_4)
 * body: 0042db20-0042dc71
 */

int __cdecl FUN_0042db20(int *param_1,undefined4 param_2,int param_3,DWORD param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_00423d00((byte *)s__s__d____null_ptr_assignment___00467304);
  }
  if (DAT_0048296c == 0) {
    iVar1 = FUN_00440c1f(param_1,param_3,param_4);
    return iVar1;
  }
  iVar1 = FUN_00449ac7((int)DAT_0048295c);
  iVar2 = FUN_00449ac7((int)param_1);
  if (iVar2 != iVar1) {
    iVar1 = FUN_00440c1f(param_1,param_3,param_4);
    return iVar1;
  }
  if (param_4 != 0) {
    if (param_4 == 1) {
      iVar1 = FUN_00440c1f(DAT_0048295c,DAT_00482968 + param_3,0);
      return iVar1;
    }
    if (param_4 != 2) {
      FUN_00423d00((byte *)s__s__d____illegal_fseek_cmd__004672e4);
      return 0x3e9;
    }
    if (DAT_00482954 < DAT_00482954 + param_3) {
      FUN_00423d00((byte *)s__s__d____fseeking_past_end_file__004672b8);
      return 0x3e9;
    }
    iVar1 = FUN_00440c1f(DAT_0048295c,DAT_00482954 + param_3,0);
    return iVar1;
  }
  iVar1 = DAT_00482968 + param_3;
  if ((iVar1 <= DAT_00482954) && (DAT_00482968 <= iVar1)) {
    iVar1 = FUN_00440c1f(DAT_0048295c,iVar1,0);
    return iVar1;
  }
  FUN_00423d00((byte *)s__s__d____fseeking_past_end_or_be_00467288);
  return 0x3e9;
}


