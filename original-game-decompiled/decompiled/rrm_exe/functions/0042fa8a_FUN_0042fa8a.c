
/* ==== FUN_0042fa8a @ 0042fa8a ==== 
 * signature: undefined4 __stdcall FUN_0042fa8a(void)
 * body: 0042fa8a-0042fadf
 */

undefined4 FUN_0042fa8a(void)

{
  undefined4 local_8;
  
  if (DAT_0047c9c8 != 0) {
    for (local_8 = 0; local_8 < DAT_0047c9a0; local_8 = local_8 + 1) {
      if (*(int *)(DAT_0047c9ac + 0x30 + local_8 * 0x44) != 0) {
        FUN_0042f83a(local_8);
      }
    }
  }
  return 0;
}


