
/* ==== FUN_00468030 @ 00468030 ==== 
 * signature: undefined4 __cdecl FUN_00468030(int param_1)
 * body: 00468030-0046808a
 */

undefined4 __cdecl FUN_00468030(int param_1)

{
  if (DAT_0050b0f8 == 0) {
    DAT_0050b0c8 = LocalAlloc(0x40,param_1 * 0xd8);
    if (DAT_0050b0c8 == (HLOCAL)0x0) {
      FUN_004611f0(s__s__d____not_enough_memory_to_re_0049bb0c);
      return 2000;
    }
    DAT_0050b0f0 = param_1;
    DAT_0050b0f4 = 0;
    DAT_0050b0f8 = 1;
  }
  return 0;
}


