
/* ==== FUN_00495d50 @ 00495d50 ==== 
 * signature: undefined4 __cdecl FUN_00495d50(undefined4 param_1)
 * body: 00495d50-00495d6a
 */

undefined4 __cdecl FUN_00495d50(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00540bd8 != (code *)0x0) {
    iVar1 = (*DAT_00540bd8)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


