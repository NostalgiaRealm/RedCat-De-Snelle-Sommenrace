
/* ==== FUN_0048dca0 @ 0048dca0 ==== 
 * signature: undefined4 __cdecl FUN_0048dca0(int param_1)
 * body: 0048dca0-0048dcfa
 */

undefined4 __cdecl FUN_0048dca0(int param_1)

{
  if (DAT_005404b0 == 0) {
    DAT_00540494 = LocalAlloc(0x40,param_1 * 0xd8);
    if (DAT_00540494 == (HLOCAL)0x0) {
      FUN_00483730((byte *)s__s__d____not_enough_memory_to_re_004c6ea8);
      return 2000;
    }
    DAT_005404a8 = param_1;
    DAT_005404ac = 0;
    DAT_005404b0 = 1;
  }
  return 0;
}


