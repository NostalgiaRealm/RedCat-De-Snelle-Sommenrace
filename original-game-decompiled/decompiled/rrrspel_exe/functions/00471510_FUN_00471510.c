
/* ==== FUN_00471510 @ 00471510 ==== 
 * signature: undefined4 __cdecl FUN_00471510(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00471510-0047157a
 */

undefined4 __cdecl
FUN_00471510(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00471590(param_1);
  iVar1 = *(int *)(DAT_0051d058 + 8 + iVar1 * 0x1c);
  if ((iVar1 == -1) || (iVar1 = iVar1 * 0x19, (&DAT_0051d060)[iVar1] == '\0')) {
    FUN_00465b80(s__s__d_____dispatch_form_message__004a4be8);
  }
  else if (*(code **)(&DAT_0051d075 + iVar1) != (code *)0x0) {
    uVar2 = (**(code **)(&DAT_0051d075 + iVar1))(param_1,param_2,param_3,param_4);
    return uVar2;
  }
  return 0;
}


