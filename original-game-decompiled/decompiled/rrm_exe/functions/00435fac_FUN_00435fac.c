
/* ==== FUN_00435fac @ 00435fac ==== 
 * signature: undefined4 __cdecl FUN_00435fac(int param_1)
 * body: 00435fac-00436010
 */

undefined4 __cdecl FUN_00435fac(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_0047cbd8 == 0) {
    DAT_0047cba8 = LocalAlloc(0x40,param_1 * 0xd8);
    if (DAT_0047cba8 == (HLOCAL)0x0) {
      FUN_004265ba((byte *)s__s__d____not_enough_memory_to_re_0047029c);
      uVar1 = 2000;
    }
    else {
      DAT_0047cbd0 = param_1;
      DAT_0047cbd4 = 0;
      DAT_0047cbd8 = 1;
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


