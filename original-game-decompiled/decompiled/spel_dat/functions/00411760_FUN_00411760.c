
/* ==== FUN_00411760 @ 00411760 ==== 
 * signature: undefined4 __cdecl FUN_00411760(int param_1)
 * body: 00411760-0041177b
 */

undefined4 __cdecl FUN_00411760(int param_1)

{
  if ((7 < param_1) && (param_1 < 0)) {
    return 0xffffffff;
  }
  return (&DAT_004cb720)[param_1 * 6];
}


