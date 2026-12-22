
/* ==== FUN_004067c3 @ 004067c3 ==== 
 * signature: undefined4 __stdcall FUN_004067c3(void)
 * body: 004067c3-004068a0
 */

undefined4 FUN_004067c3(void)

{
  undefined4 local_8;
  
  if (DAT_0043d404 != 0) {
    FUN_0040676d();
    for (local_8 = 0; local_8 < DAT_0043d3dc; local_8 = local_8 + 1) {
      if (*(int *)(DAT_0043d3e8 + 0x30 + local_8 * 0x44) != 0) {
        if (*(int *)(DAT_0043d3e8 + 0x34 + local_8 * 0x44) == 1) {
          (**(code **)(**(int **)(DAT_0043d3e8 + 0x2c + local_8 * 0x44) + 8))
                    (*(undefined4 *)(DAT_0043d3e8 + 0x2c + local_8 * 0x44));
        }
        (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + local_8 * 0x44) + 8))
                  (*(undefined4 *)(DAT_0043d3e8 + 0x28 + local_8 * 0x44));
        *(undefined4 *)(DAT_0043d3e8 + 0x30 + local_8 * 0x44) = 0;
        *(undefined4 *)(DAT_0043d3e8 + 0x38 + local_8 * 0x44) = 0;
      }
    }
  }
  return 0;
}


