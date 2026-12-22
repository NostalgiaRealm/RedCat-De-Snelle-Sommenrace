
/* ==== FUN_00442c30 @ 00442c30 ==== 
 * signature: uint __cdecl FUN_00442c30(uint param_1)
 * body: 00442c30-00442c4d
 */

uint __cdecl FUN_00442c30(uint param_1)

{
  if (DAT_004e03cc <= (int)param_1) {
    param_1 = param_1 - DAT_004e03cc;
  }
  if ((int)param_1 < 0) {
    param_1 = DAT_004e03cc - ((param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f));
  }
  return param_1;
}


