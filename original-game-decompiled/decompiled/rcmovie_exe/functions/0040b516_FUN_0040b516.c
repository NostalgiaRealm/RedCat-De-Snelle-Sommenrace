
/* ==== FUN_0040b516 @ 0040b516 ==== 
 * signature: undefined4 __cdecl FUN_0040b516(int param_1)
 * body: 0040b516-0040b593
 */

undefined4 __cdecl FUN_0040b516(int param_1)

{
  int local_8;
  
  if (DAT_0043d57c != 0) {
    for (local_8 = 0; local_8 < DAT_0043d578; local_8 = local_8 + 1) {
      if (((*(int *)(DAT_0043d574 + local_8 * 0xc) == param_1) &&
          (*(int *)(DAT_0043d574 + 4 + local_8 * 0xc) != -1)) &&
         (*(int *)(DAT_0043d574 + 8 + local_8 * 0xc) != 0)) {
        (**(code **)(DAT_0043d574 + 8 + local_8 * 0xc))();
      }
    }
  }
  return 0;
}


