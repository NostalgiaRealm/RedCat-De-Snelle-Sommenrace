
/* ==== FUN_0042fcb3 @ 0042fcb3 ==== 
 * signature: undefined4 __stdcall FUN_0042fcb3(void)
 * body: 0042fcb3-0042fd90
 */

undefined4 FUN_0042fcb3(void)

{
  undefined4 local_8;
  
  if (DAT_0047c9c8 != 0) {
    FUN_0042fc5d();
    for (local_8 = 0; local_8 < DAT_0047c9a0; local_8 = local_8 + 1) {
      if (*(int *)(DAT_0047c9ac + 0x30 + local_8 * 0x44) != 0) {
        if (*(int *)(DAT_0047c9ac + 0x34 + local_8 * 0x44) == 1) {
          (**(code **)(**(int **)(DAT_0047c9ac + 0x2c + local_8 * 0x44) + 8))
                    (*(undefined4 *)(DAT_0047c9ac + 0x2c + local_8 * 0x44));
        }
        (**(code **)(**(int **)(DAT_0047c9ac + 0x28 + local_8 * 0x44) + 8))
                  (*(undefined4 *)(DAT_0047c9ac + 0x28 + local_8 * 0x44));
        *(undefined4 *)(DAT_0047c9ac + 0x30 + local_8 * 0x44) = 0;
        *(undefined4 *)(DAT_0047c9ac + 0x38 + local_8 * 0x44) = 0;
      }
    }
  }
  return 0;
}


