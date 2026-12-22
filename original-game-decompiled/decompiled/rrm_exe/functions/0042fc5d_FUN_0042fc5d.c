
/* ==== FUN_0042fc5d @ 0042fc5d ==== 
 * signature: undefined4 __stdcall FUN_0042fc5d(void)
 * body: 0042fc5d-0042fcb2
 */

undefined4 FUN_0042fc5d(void)

{
  undefined4 local_8;
  
  if (DAT_0047c9c8 != 0) {
    for (local_8 = 0; local_8 < DAT_0047c9a0; local_8 = local_8 + 1) {
      if (*(int *)(DAT_0047c9ac + 0x30 + local_8 * 0x44) != 0) {
        FUN_0042fae0(local_8);
      }
    }
  }
  return 0;
}


