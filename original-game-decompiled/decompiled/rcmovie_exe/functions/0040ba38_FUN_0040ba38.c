
/* ==== FUN_0040ba38 @ 0040ba38 ==== 
 * signature: int __cdecl FUN_0040ba38(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 0040ba38-0040ba9b
 */

int __cdecl FUN_0040ba38(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((param_3 < 0) || (DAT_00431b34 <= param_3)) {
    FUN_004017ca((byte *)s__s__d____illegal_mem_image_array_00431c80);
  }
  if (DAT_0043d6bc == 0) {
    FUN_004017ca((byte *)s__s__d____get_mx_of_mem_image_whi_00431cbc);
  }
  return DAT_0043d6b0 + 0x10 + param_3 * 0x20;
}


