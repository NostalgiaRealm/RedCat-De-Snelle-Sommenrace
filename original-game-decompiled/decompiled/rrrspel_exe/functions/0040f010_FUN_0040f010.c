
/* ==== FUN_0040f010 @ 0040f010 ==== 
 * signature: undefined4 __cdecl FUN_0040f010(int param_1)
 * body: 0040f010-0040f02b
 */

undefined4 __cdecl FUN_0040f010(int param_1)

{
  if ((7 < param_1) && (param_1 < 0)) {
    return 0xffffffff;
  }
  return (&DAT_004a90b8)[param_1 * 6];
}


