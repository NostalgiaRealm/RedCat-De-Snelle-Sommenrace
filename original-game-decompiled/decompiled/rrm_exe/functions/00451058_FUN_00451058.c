
/* ==== FUN_00451058 @ 00451058 ==== 
 * signature: undefined4 __cdecl FUN_00451058(undefined4 param_1)
 * body: 00451058-00451072
 */

undefined4 __cdecl FUN_00451058(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_0047d778 != (code *)0x0) {
    iVar1 = (*DAT_0047d778)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


