
/* ==== FUN_00477ba0 @ 00477ba0 ==== 
 * signature: uint __cdecl FUN_00477ba0(uint param_1)
 * body: 00477ba0-00477bd8
 */

uint __cdecl FUN_00477ba0(uint param_1)

{
  uint uVar1;
  
  if (DAT_004a73dc < 2) {
    uVar1 = (byte)PTR_DAT_004a71d0[param_1 * 2] & 4;
  }
  else {
    uVar1 = FUN_0047ae20(param_1,4);
  }
  if (uVar1 == 0) {
    param_1 = (param_1 & 0xffffffdf) - 7;
  }
  return param_1;
}


