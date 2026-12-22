
/* ==== FUN_00443e20 @ 00443e20 ==== 
 * signature: undefined4 __cdecl FUN_00443e20(undefined4 param_1)
 * body: 00443e20-00443e3a
 */

undefined4 __cdecl FUN_00443e20(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00483444 != (code *)0x0) {
    iVar1 = (*DAT_00483444)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


