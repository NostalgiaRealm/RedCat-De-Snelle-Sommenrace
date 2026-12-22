
/* ==== FUN_0042aba0 @ 0042aba0 ==== 
 * signature: undefined4 __cdecl FUN_0042aba0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0042aba0-0042ac0b
 */

undefined4 __cdecl
FUN_0042aba0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0042b6d0(param_1);
  iVar1 = *(int *)(DAT_004736a0 + 8 + iVar1 * 0x1c);
  if ((iVar1 == -1) || ((&DAT_00482978)[iVar1 * 0x19] == '\0')) {
    FUN_00423d00((byte *)s__s__d_____dispatch_form_message__004662e4);
  }
  else if (*(code **)(&DAT_0048298d + iVar1 * 0x19) != (code *)0x0) {
    uVar2 = (**(code **)(&DAT_0048298d + iVar1 * 0x19))(param_1,param_2,param_3,param_4);
    return uVar2;
  }
  return 0;
}


