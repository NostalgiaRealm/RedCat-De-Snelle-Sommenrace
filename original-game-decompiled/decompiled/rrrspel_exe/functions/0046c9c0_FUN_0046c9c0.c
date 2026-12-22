
/* ==== FUN_0046c9c0 @ 0046c9c0 ==== 
 * signature: undefined4 __cdecl FUN_0046c9c0(int param_1)
 * body: 0046c9c0-0046ca1a
 */

undefined4 __cdecl FUN_0046c9c0(int param_1)

{
  if (DAT_00512a70 == 0) {
    DAT_00512a40 = LocalAlloc(0x40,param_1 * 0xd8);
    if (DAT_00512a40 == (HLOCAL)0x0) {
      FUN_00465b80(s__s__d____not_enough_memory_to_re_004a31c4);
      return 2000;
    }
    DAT_00512a68 = param_1;
    DAT_00512a6c = 0;
    DAT_00512a70 = 1;
  }
  return 0;
}


