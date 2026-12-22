
/* ==== FUN_0040b542 @ 0040b542 ==== 
 * signature: undefined4 __stdcall FUN_0040b542(void)
 * body: 0040b542-0040b5c5
 */

undefined4 FUN_0040b542(void)

{
  int local_8;
  
  if (DAT_0043d5b4 != 0) {
    for (local_8 = 0; local_8 < DAT_0043d5b0; local_8 = local_8 + 1) {
      if (((*(int *)(DAT_0043d5ac + local_8 * 0xc) != -1) &&
          (*(int *)(DAT_0043d5ac + 4 + local_8 * 0xc) != -1)) &&
         (*(int *)(DAT_0043d5ac + 8 + local_8 * 0xc) != 0)) {
        FUN_0040b4a0(*(int *)(DAT_0043d5ac + local_8 * 0xc));
      }
    }
  }
  return 0;
}


