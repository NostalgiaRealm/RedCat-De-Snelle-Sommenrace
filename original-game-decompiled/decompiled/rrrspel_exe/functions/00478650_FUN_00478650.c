
/* ==== FUN_00478650 @ 00478650 ==== 
 * signature: undefined4 __cdecl FUN_00478650(undefined4 param_1)
 * body: 00478650-0047866f
 */

undefined4 __cdecl FUN_00478650(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_0051d618 != (code *)0x0) {
    iVar1 = (*DAT_0051d618)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


