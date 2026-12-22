
/* ==== FUN_0048d450 @ 0048d450 ==== 
 * signature: undefined4 __cdecl FUN_0048d450(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0048d450-0048d4bb
 */

undefined4 __cdecl
FUN_0048d450(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0048d800(param_1);
  iVar1 = *(int *)(DAT_00540478 + 8 + iVar1 * 0x1c);
  if ((iVar1 == -1) || ((&DAT_005405f8)[iVar1 * 0x19] == '\0')) {
    FUN_00483730((byte *)s__s__d_____dispatch_form_message__004c7bbc);
  }
  else if (*(code **)(&DAT_0054060d + iVar1 * 0x19) != (code *)0x0) {
    uVar2 = (**(code **)(&DAT_0054060d + iVar1 * 0x19))(param_1,param_2,param_3,param_4);
    return uVar2;
  }
  return 0;
}


