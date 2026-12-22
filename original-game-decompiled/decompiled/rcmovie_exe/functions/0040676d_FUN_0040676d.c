
/* ==== FUN_0040676d @ 0040676d ==== 
 * signature: undefined4 __stdcall FUN_0040676d(void)
 * body: 0040676d-004067c2
 */

undefined4 FUN_0040676d(void)

{
  undefined4 local_8;
  
  if (DAT_0043d404 != 0) {
    for (local_8 = 0; local_8 < DAT_0043d3dc; local_8 = local_8 + 1) {
      if (*(int *)(DAT_0043d3e8 + 0x30 + local_8 * 0x44) != 0) {
        FUN_004065f0(local_8);
      }
    }
  }
  return 0;
}


