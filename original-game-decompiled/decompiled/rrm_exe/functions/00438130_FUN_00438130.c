
/* ==== FUN_00438130 @ 00438130 ==== 
 * signature: undefined4 __cdecl FUN_00438130(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00438130-004381bb
 */

undefined4 __cdecl
FUN_00438130(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00438f0d(param_1);
  iVar1 = *(int *)(DAT_0047cf28 + 8 + iVar1 * 0x1c);
  if ((iVar1 == -1) || ((&DAT_0047d0a8)[iVar1 * 0x1c] == '\0')) {
    FUN_004265ba((byte *)s__s__d_____dispatch_form_message__00470b38);
  }
  else if (*(int *)(&DAT_0047d0c0 + iVar1 * 0x1c) != 0) {
    uVar2 = (**(code **)(&DAT_0047d0c0 + iVar1 * 0x1c))(param_1,param_2,param_3,param_4);
    return uVar2;
  }
  return 0;
}


