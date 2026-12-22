
/* ==== FUN_0042fb80 @ 0042fb80 ==== 
 * signature: undefined4 __cdecl FUN_0042fb80(int param_1)
 * body: 0042fb80-0042fbda
 */

undefined4 __cdecl FUN_0042fb80(int param_1)

{
  if (DAT_00482fd4 == 0) {
    DAT_00482fa4 = LocalAlloc(0x40,param_1 * 0xd8);
    if (DAT_00482fa4 == (HLOCAL)0x0) {
      FUN_00423d00((byte *)s__s__d____not_enough_memory_to_re_00465a3c);
      return 2000;
    }
    DAT_00482fcc = param_1;
    DAT_00482fd0 = 0;
    DAT_00482fd4 = 1;
  }
  return 0;
}


