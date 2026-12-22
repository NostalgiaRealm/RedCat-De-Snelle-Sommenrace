
/* ==== FUN_00439111 @ 00439111 ==== 
 * signature: undefined __stdcall FUN_00439111(void)
 * body: 00439111-00439205
 */

void FUN_00439111(void)

{
  int local_8;
  
  local_8 = 0;
  if (DAT_0047cf28 != 0) {
    for (; *(int *)(DAT_0047cf28 + 8 + local_8 * 0x1c) != -1; local_8 = local_8 + 1) {
      if ((*(int *)(DAT_0047cf28 + 8 + local_8 * 0x1c) == -1) ||
         ((&DAT_0047d0a8)[*(int *)(DAT_0047cf28 + 8 + local_8 * 0x1c) * 0x1c] == '\0')) {
        FUN_004265ba((byte *)s__s__d_____destroy_form__Unused_c_00471624);
      }
      else if (*(int *)(&DAT_0047d0b0 + *(int *)(DAT_0047cf28 + 8 + local_8 * 0x1c) * 0x1c) != 0) {
        (**(code **)(&DAT_0047d0b0 + *(int *)(DAT_0047cf28 + 8 + local_8 * 0x1c) * 0x1c))
                  (DAT_0047cf28 + local_8 * 0x1c);
      }
    }
    DAT_0047cf28 = 0;
    DAT_0047cf24 = 0;
  }
  return;
}


