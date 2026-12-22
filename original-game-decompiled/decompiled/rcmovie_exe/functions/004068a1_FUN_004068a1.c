
/* ==== FUN_004068a1 @ 004068a1 ==== 
 * signature: undefined4 __cdecl FUN_004068a1(int param_1)
 * body: 004068a1-0040695a
 */

undefined4 __cdecl FUN_004068a1(int param_1)

{
  if (DAT_0043d404 != 0) {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____illegal_sound_buffer_in_0042f6d4);
    }
    if (*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) != 0) {
      FUN_004065f0(param_1);
      (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 8))
                (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44));
      *(undefined4 *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) = 0;
      *(undefined4 *)(DAT_0043d3e8 + 0x38 + param_1 * 0x44) = 0;
    }
  }
  return 0;
}


