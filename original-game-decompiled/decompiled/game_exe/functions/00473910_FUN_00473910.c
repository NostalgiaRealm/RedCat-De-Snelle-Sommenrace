
/* ==== FUN_00473910 @ 00473910 ==== 
 * signature: undefined4 __cdecl FUN_00473910(undefined4 param_1)
 * body: 00473910-0047392f
 */

undefined4 __cdecl FUN_00473910(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00515ca0 != (code *)0x0) {
    iVar1 = (*DAT_00515ca0)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


