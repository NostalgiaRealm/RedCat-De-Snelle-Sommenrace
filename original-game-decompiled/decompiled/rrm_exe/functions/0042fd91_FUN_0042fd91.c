
/* ==== FUN_0042fd91 @ 0042fd91 ==== 
 * signature: undefined4 __cdecl FUN_0042fd91(int param_1)
 * body: 0042fd91-0042fe4a
 */

undefined4 __cdecl FUN_0042fd91(int param_1)

{
  if (DAT_0047c9c8 != 0) {
    if ((param_1 < 0) || (DAT_0047c9a0 < param_1)) {
      FUN_004265ba((byte *)s__s__d____illegal_sound_buffer_in_0046d4bc);
    }
    if (*(int *)(DAT_0047c9ac + 0x30 + param_1 * 0x44) != 0) {
      FUN_0042fae0(param_1);
      (**(code **)(**(int **)(DAT_0047c9ac + 0x28 + param_1 * 0x44) + 8))
                (*(undefined4 *)(DAT_0047c9ac + 0x28 + param_1 * 0x44));
      *(undefined4 *)(DAT_0047c9ac + 0x30 + param_1 * 0x44) = 0;
      *(undefined4 *)(DAT_0047c9ac + 0x38 + param_1 * 0x44) = 0;
    }
  }
  return 0;
}


