
/* ==== FUN_0040b492 @ 0040b492 ==== 
 * signature: undefined4 __stdcall FUN_0040b492(void)
 * body: 0040b492-0040b515
 */

undefined4 FUN_0040b492(void)

{
  int local_8;
  
  if (DAT_0043d57c != 0) {
    for (local_8 = 0; local_8 < DAT_0043d578; local_8 = local_8 + 1) {
      if (((*(int *)(DAT_0043d574 + local_8 * 0xc) != -1) &&
          (*(int *)(DAT_0043d574 + 4 + local_8 * 0xc) != -1)) &&
         (*(int *)(DAT_0043d574 + 8 + local_8 * 0xc) != 0)) {
        FUN_0040b3f0(*(int *)(DAT_0043d574 + local_8 * 0xc));
      }
    }
  }
  return 0;
}


