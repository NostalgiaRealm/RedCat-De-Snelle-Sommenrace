
/* ==== FUN_004330c2 @ 004330c2 ==== 
 * signature: undefined4 __stdcall FUN_004330c2(void)
 * body: 004330c2-00433145
 */

undefined4 FUN_004330c2(void)

{
  int local_8;
  
  if (DAT_0047c9f4 != 0) {
    for (local_8 = 0; local_8 < DAT_0047c9f0; local_8 = local_8 + 1) {
      if (((*(int *)(DAT_0047c9ec + local_8 * 0xc) != -1) &&
          (*(int *)(DAT_0047c9ec + 4 + local_8 * 0xc) != -1)) &&
         (*(int *)(DAT_0047c9ec + 8 + local_8 * 0xc) != 0)) {
        FUN_00433020(*(int *)(DAT_0047c9ec + local_8 * 0xc));
      }
    }
  }
  return 0;
}


