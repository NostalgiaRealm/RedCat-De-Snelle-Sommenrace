
/* ==== FUN_004288e0 @ 004288e0 ==== 
 * signature: undefined4 __cdecl FUN_004288e0(int param_1)
 * body: 004288e0-0042893a
 */

undefined4 __cdecl FUN_004288e0(int param_1)

{
  if (DAT_0047361c == 0) {
    DAT_00473600 = LocalAlloc(0x40,param_1 * 0xd8);
    if (DAT_00473600 == (HLOCAL)0x0) {
      FUN_00423d00((byte *)s__s__d____not_enough_memory_to_re_00465a3c);
      return 2000;
    }
    DAT_00473614 = param_1;
    DAT_00473618 = 0;
    DAT_0047361c = 1;
  }
  return 0;
}


