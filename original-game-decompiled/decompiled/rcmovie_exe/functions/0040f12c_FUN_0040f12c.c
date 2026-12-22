
/* ==== FUN_0040f12c @ 0040f12c ==== 
 * signature: undefined4 __cdecl FUN_0040f12c(int param_1)
 * body: 0040f12c-0040f190
 */

undefined4 __cdecl FUN_0040f12c(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_0043d7c0 == 0) {
    DAT_0043d790 = LocalAlloc(0x40,param_1 * 0xd8);
    if (DAT_0043d790 == (HLOCAL)0x0) {
      FUN_004017ca((byte *)s__s__d____not_enough_memory_to_re_00432f00);
      uVar1 = 2000;
    }
    else {
      DAT_0043d7b8 = param_1;
      DAT_0043d7bc = 0;
      DAT_0043d7c0 = 1;
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


