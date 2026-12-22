
/* ==== FUN_00405bbe @ 00405bbe ==== 
 * signature: undefined4 __cdecl FUN_00405bbe(int param_1)
 * body: 00405bbe-00405c22
 */

undefined4 __cdecl FUN_00405bbe(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_0043d400 == 0) {
    DAT_0043d3e4 = LocalAlloc(0x40,param_1 * 0xd8);
    if (DAT_0043d3e4 == (HLOCAL)0x0) {
      FUN_004017ca((byte *)s__s__d____not_enough_memory_to_re_0042f164);
      uVar1 = 2000;
    }
    else {
      DAT_0043d3f8 = param_1;
      DAT_0043d3fc = 0;
      DAT_0043d400 = 1;
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


