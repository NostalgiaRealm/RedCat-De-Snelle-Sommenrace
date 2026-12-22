
/* ==== FUN_0046cb80 @ 0046cb80 ==== 
 * signature: undefined4 __cdecl FUN_0046cb80(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0046cb80-0046cbea
 */

undefined4 __cdecl
FUN_0046cb80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0046cc00(param_1);
  iVar1 = *(int *)(DAT_005156e0 + 8 + iVar1 * 0x1c);
  if ((iVar1 == -1) || (iVar1 = iVar1 * 0x19, (&DAT_005156e8)[iVar1] == '\0')) {
    FUN_004611f0(s__s__d_____dispatch_form_message__0049d530);
  }
  else if (*(code **)(&DAT_005156fd + iVar1) != (code *)0x0) {
    uVar2 = (**(code **)(&DAT_005156fd + iVar1))(param_1,param_2,param_3,param_4);
    return uVar2;
  }
  return 0;
}


