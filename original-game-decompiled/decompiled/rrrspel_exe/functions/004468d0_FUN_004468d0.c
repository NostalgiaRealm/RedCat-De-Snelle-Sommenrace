
/* ==== FUN_004468d0 @ 004468d0 ==== 
 * signature: uint __cdecl FUN_004468d0(uint param_1)
 * body: 004468d0-004468ed
 */

uint __cdecl FUN_004468d0(uint param_1)

{
  if (DAT_004e7d34 <= (int)param_1) {
    param_1 = param_1 - DAT_004e7d34;
  }
  if ((int)param_1 < 0) {
    param_1 = DAT_004e7d34 - ((param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f));
  }
  return param_1;
}


