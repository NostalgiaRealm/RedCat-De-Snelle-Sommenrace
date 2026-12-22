
/* ==== FUN_0048b090 @ 0048b090 ==== 
 * signature: int __cdecl FUN_0048b090(int * param_1, undefined4 param_2, int param_3, DWORD param_4)
 * body: 0048b090-0048b1e1
 */

int __cdecl FUN_0048b090(int *param_1,undefined4 param_2,int param_3,DWORD param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_00483730((byte *)s__s__d____null_ptr_assignment___004c72c4);
  }
  if (DAT_005361a4 == 0) {
    iVar1 = FUN_004918ab(param_1,param_3,param_4);
    return iVar1;
  }
  iVar1 = FUN_0049d319((int)DAT_00536194);
  iVar2 = FUN_0049d319((int)param_1);
  if (iVar2 != iVar1) {
    iVar1 = FUN_004918ab(param_1,param_3,param_4);
    return iVar1;
  }
  if (param_4 != 0) {
    if (param_4 == 1) {
      iVar1 = FUN_004918ab(DAT_00536194,DAT_005361a0 + param_3,0);
      return iVar1;
    }
    if (param_4 != 2) {
      FUN_00483730((byte *)s__s__d____illegal_fseek_cmd__004c72a4);
      return 0x3e9;
    }
    if (DAT_0053618c < DAT_0053618c + param_3) {
      FUN_00483730((byte *)s__s__d____fseeking_past_end_file__004c7278);
      return 0x3e9;
    }
    iVar1 = FUN_004918ab(DAT_00536194,DAT_0053618c + param_3,0);
    return iVar1;
  }
  iVar1 = DAT_005361a0 + param_3;
  if ((iVar1 <= DAT_0053618c) && (DAT_005361a0 <= iVar1)) {
    iVar1 = FUN_004918ab(DAT_00536194,iVar1,0);
    return iVar1;
  }
  FUN_00483730((byte *)s__s__d____fseeking_past_end_or_be_004c7248);
  return 0x3e9;
}


