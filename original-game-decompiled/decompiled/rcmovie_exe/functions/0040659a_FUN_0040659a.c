
/* ==== FUN_0040659a @ 0040659a ==== 
 * signature: undefined4 __stdcall FUN_0040659a(void)
 * body: 0040659a-004065ef
 */

undefined4 FUN_0040659a(void)

{
  undefined4 local_8;
  
  if (DAT_0043d404 != 0) {
    for (local_8 = 0; local_8 < DAT_0043d3dc; local_8 = local_8 + 1) {
      if (*(int *)(DAT_0043d3e8 + 0x30 + local_8 * 0x44) != 0) {
        FUN_0040634a(local_8);
      }
    }
  }
  return 0;
}


