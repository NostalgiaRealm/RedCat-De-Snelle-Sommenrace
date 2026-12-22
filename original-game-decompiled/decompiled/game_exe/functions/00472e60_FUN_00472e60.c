
/* ==== FUN_00472e60 @ 00472e60 ==== 
 * signature: uint __cdecl FUN_00472e60(uint param_1)
 * body: 00472e60-00472e98
 */

uint __cdecl FUN_00472e60(uint param_1)

{
  uint uVar1;
  
  if (DAT_0049fd2c < 2) {
    uVar1 = (byte)PTR_DAT_0049fb20[param_1 * 2] & 4;
  }
  else {
    uVar1 = FUN_004760e0(param_1,4);
  }
  if (uVar1 == 0) {
    param_1 = (param_1 & 0xffffffdf) - 7;
  }
  return param_1;
}


