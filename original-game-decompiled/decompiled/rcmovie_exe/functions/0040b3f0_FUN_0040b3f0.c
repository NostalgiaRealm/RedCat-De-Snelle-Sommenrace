
/* ==== FUN_0040b3f0 @ 0040b3f0 ==== 
 * signature: undefined4 __cdecl FUN_0040b3f0(int param_1)
 * body: 0040b3f0-0040b491
 */

undefined4 __cdecl FUN_0040b3f0(int param_1)

{
  undefined4 local_8;
  
  if (DAT_0043d57c != 0) {
    for (local_8 = 0; local_8 < DAT_0043d578; local_8 = local_8 + 1) {
      if (*(int *)(DAT_0043d574 + local_8 * 0xc) == param_1) {
        *(undefined4 *)(DAT_0043d574 + local_8 * 0xc) = 0xffffffff;
        *(undefined4 *)(DAT_0043d574 + 4 + local_8 * 0xc) = 0xffffffff;
        *(undefined4 *)(DAT_0043d574 + 8 + local_8 * 0xc) = 0;
        KillTimer(DAT_004383f4,*(UINT_PTR *)(DAT_0043d574 + local_8 * 0xc));
      }
    }
  }
  return 0;
}


