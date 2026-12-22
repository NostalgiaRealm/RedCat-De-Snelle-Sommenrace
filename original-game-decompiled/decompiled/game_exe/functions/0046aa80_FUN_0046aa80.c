
/* ==== FUN_0046aa80 @ 0046aa80 ==== 
 * signature: undefined4 __cdecl FUN_0046aa80(int param_1)
 * body: 0046aa80-0046aada
 */

undefined4 __cdecl FUN_0046aa80(int param_1)

{
  if (DAT_0050b35c == 0) {
    DAT_0050b340 = LocalAlloc(0x40,param_1 * 0xd8);
    if (DAT_0050b340 == (HLOCAL)0x0) {
      FUN_004611f0(s__s__d____not_enough_memory_to_re_0049bb0c);
      return 2000;
    }
    DAT_0050b354 = param_1;
    DAT_0050b358 = 0;
    DAT_0050b35c = 1;
  }
  return 0;
}


