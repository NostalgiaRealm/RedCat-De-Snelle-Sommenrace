
/* ==== FUN_00477fe0 @ 00477fe0 ==== 
 * signature: uint __cdecl FUN_00477fe0(int param_1)
 * body: 00477fe0-00478009
 */

uint __cdecl FUN_00477fe0(int param_1)

{
  uint uVar1;
  
  if (1 < DAT_0049fd2c) {
    uVar1 = FUN_004760e0(param_1,8);
    return uVar1;
  }
  return (byte)PTR_DAT_0049fb20[param_1 * 2] & 8;
}


