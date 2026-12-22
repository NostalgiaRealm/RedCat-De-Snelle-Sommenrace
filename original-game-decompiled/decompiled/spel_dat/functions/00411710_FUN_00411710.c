
/* ==== FUN_00411710 @ 00411710 ==== 
 * signature: undefined4 __cdecl FUN_00411710(int param_1)
 * body: 00411710-00411754
 */

undefined4 __cdecl FUN_00411710(int param_1)

{
  if ((param_1 < 8) && (-1 < param_1)) {
    (&DAT_004cb718)[param_1 * 6] = 0xffffffff;
    (&DAT_004cb720)[param_1 * 6] = 0xffffffff;
    (&DAT_004cb728)[param_1 * 6] = 0;
    (&DAT_004cb71c)[param_1 * 6] = 0xffffffff;
    *(undefined4 *)(&DAT_004cb724 + param_1 * 0x18) = 0xffffffff;
    (&DAT_004cb72c)[param_1 * 6] = 0;
    return 1;
  }
  return 0;
}


