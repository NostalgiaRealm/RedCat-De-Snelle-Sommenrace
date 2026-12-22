
/* ==== FUN_004046b0 @ 004046b0 ==== 
 * signature: undefined __cdecl FUN_004046b0(undefined4 * param_1)
 * body: 004046b0-004046e2
 */

void __cdecl FUN_004046b0(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_00403750((undefined *)param_1[2]);
    param_1[3] = param_1[3] & 0xfffffbf7;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}


