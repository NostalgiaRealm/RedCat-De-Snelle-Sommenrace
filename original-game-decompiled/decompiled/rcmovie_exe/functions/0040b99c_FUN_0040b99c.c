
/* ==== FUN_0040b99c @ 0040b99c ==== 
 * signature: int __cdecl FUN_0040b99c(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 0040b99c-0040ba37
 */

int __cdecl FUN_0040b99c(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((param_3 < 0) || (DAT_00431b34 <= param_3)) {
    FUN_004017ca((byte *)s__s__d____illegal_mem_image_array_00431bdc);
  }
  if (DAT_0043d6bc == 0) {
    FUN_004017ca((byte *)s__s__d____get_ysize_of_mem_image_w_00431c1c);
  }
  if (*(int *)(DAT_0043d6b0 + 0xc + param_3 * 0x20) < 1) {
    FUN_004017ca((byte *)s__s__d____suspect_illegal_image_y_00431c54);
  }
  return DAT_0043d6b0 + 0xc + param_3 * 0x20;
}


