
/* ==== FUN_0040b900 @ 0040b900 ==== 
 * signature: int __cdecl FUN_0040b900(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 0040b900-0040b99b
 */

int __cdecl FUN_0040b900(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((param_3 < 0) || (DAT_00431b34 <= param_3)) {
    FUN_004017ca((byte *)s__s__d____illegal_mem_image_array_00431b38);
  }
  if (DAT_0043d6bc == 0) {
    FUN_004017ca((byte *)s__s__d____get_xsize_of_mem_image_w_00431b78);
  }
  if (*(int *)(DAT_0043d6b0 + 8 + param_3 * 0x20) < 1) {
    FUN_004017ca((byte *)s__s__d____suspect_illegal_image_x_00431bb0);
  }
  return DAT_0043d6b0 + 8 + param_3 * 0x20;
}


