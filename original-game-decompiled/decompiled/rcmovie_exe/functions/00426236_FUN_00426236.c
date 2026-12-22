
/* ==== FUN_00426236 @ 00426236 ==== 
 * signature: undefined4 __cdecl FUN_00426236(undefined4 param_1)
 * body: 00426236-00426250
 */

undefined4 __cdecl FUN_00426236(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_0043e544 != (code *)0x0) {
    iVar1 = (*DAT_0043e544)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


