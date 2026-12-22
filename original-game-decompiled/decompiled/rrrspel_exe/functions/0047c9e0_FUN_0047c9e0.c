
/* ==== FUN_0047c9e0 @ 0047c9e0 ==== 
 * signature: uint __cdecl FUN_0047c9e0(int param_1)
 * body: 0047c9e0-0047ca09
 */

uint __cdecl FUN_0047c9e0(int param_1)

{
  uint uVar1;
  
  if (1 < DAT_004a73dc) {
    uVar1 = FUN_0047ae20(param_1,8);
    return uVar1;
  }
  return (byte)PTR_DAT_004a71d0[param_1 * 2] & 8;
}


