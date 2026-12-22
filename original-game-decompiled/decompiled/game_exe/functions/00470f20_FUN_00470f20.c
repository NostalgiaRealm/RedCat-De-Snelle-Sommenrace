
/* ==== FUN_00470f20 @ 00470f20 ==== 
 * signature: undefined __cdecl FUN_00470f20(undefined4 * param_1)
 * body: 00470f20-00470f52
 */

void __cdecl FUN_00470f20(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_0046f130((undefined *)param_1[2]);
    param_1[3] = param_1[3] & 0xfffffbf7;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}


