
/* ==== FUN_00411c10 @ 00411c10 ==== 
 * signature: undefined4 __cdecl FUN_00411c10(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00411c10-00411c9b
 */

undefined4 __cdecl
FUN_00411c10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004129ed(param_1);
  iVar1 = *(int *)(DAT_0043d818 + 8 + iVar1 * 0x1c);
  if ((iVar1 == -1) || ((&DAT_0043db58)[iVar1 * 0x1c] == '\0')) {
    FUN_004017ca((byte *)s__s__d_____dispatch_form_message__00433fec);
  }
  else if (*(int *)(&DAT_0043db70 + iVar1 * 0x1c) != 0) {
    uVar2 = (**(code **)(&DAT_0043db70 + iVar1 * 0x1c))(param_1,param_2,param_3,param_4);
    return uVar2;
  }
  return 0;
}


