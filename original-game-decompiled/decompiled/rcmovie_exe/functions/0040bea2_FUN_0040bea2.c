
/* ==== FUN_0040bea2 @ 0040bea2 ==== 
 * signature: undefined4 __stdcall FUN_0040bea2(void)
 * body: 0040bea2-0040bf3b
 */

undefined4 FUN_0040bea2(void)

{
  void *local_8;
  
  if ((DAT_0043d6b8 != 0) && (DAT_0043d6bc != 0)) {
    for (local_8 = (void *)0x0; (int)local_8 < DAT_00431b34; local_8 = (void *)((int)local_8 + 1)) {
      FUN_0040c27a(local_8,(int)local_8);
    }
    if (DAT_0043d6b8 != 0) {
      if (DAT_0043d6b0 != (LPVOID)0x0) {
        FUN_0041fce3(DAT_0043d6b0);
      }
      DAT_0043d6b8 = 0;
    }
    DAT_00431b34 = -1;
    DAT_0043d6b0 = (LPVOID)0x0;
    DAT_0043d6bc = 0;
  }
  return 0;
}


