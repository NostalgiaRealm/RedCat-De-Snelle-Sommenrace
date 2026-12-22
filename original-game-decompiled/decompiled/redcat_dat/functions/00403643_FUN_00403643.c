
/* ==== FUN_00403643 @ 00403643 ==== 
 * signature: undefined4 __cdecl FUN_00403643(undefined4 param_1)
 * body: 00403643-0040365d
 */

undefined4 __cdecl FUN_00403643(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00408cc0 != (code *)0x0) {
    iVar1 = (*DAT_00408cc0)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


