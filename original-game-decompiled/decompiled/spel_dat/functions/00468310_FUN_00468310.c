
/* ==== FUN_00468310 @ 00468310 ==== 
 * signature: uint __cdecl FUN_00468310(uint param_1)
 * body: 00468310-0046832d
 */

uint __cdecl FUN_00468310(uint param_1)

{
  if (DAT_0050b42c <= (int)param_1) {
    param_1 = param_1 - DAT_0050b42c;
  }
  if ((int)param_1 < 0) {
    param_1 = DAT_0050b42c - ((param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f));
  }
  return param_1;
}


