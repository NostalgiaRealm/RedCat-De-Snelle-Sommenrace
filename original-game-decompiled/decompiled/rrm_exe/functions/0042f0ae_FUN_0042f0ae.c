
/* ==== FUN_0042f0ae @ 0042f0ae ==== 
 * signature: undefined4 __cdecl FUN_0042f0ae(int param_1)
 * body: 0042f0ae-0042f112
 */

undefined4 __cdecl FUN_0042f0ae(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_0047c9c4 == 0) {
    DAT_0047c9a8 = LocalAlloc(0x40,param_1 * 0xd8);
    if (DAT_0047c9a8 == (HLOCAL)0x0) {
      FUN_004265ba((byte *)s__s__d____not_enough_memory_to_re_0046cf4c);
      uVar1 = 2000;
    }
    else {
      DAT_0047c9bc = param_1;
      DAT_0047c9c0 = 0;
      DAT_0047c9c4 = 1;
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


