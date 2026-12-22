
/* ==== FUN_0040ba9c @ 0040ba9c ==== 
 * signature: int __cdecl FUN_0040ba9c(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 0040ba9c-0040baff
 */

int __cdecl FUN_0040ba9c(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((param_3 < 0) || (DAT_00431b34 <= param_3)) {
    FUN_004017ca((byte *)s__s__d____illegal_mem_image_array_00431cf4);
  }
  if (DAT_0043d6bc == 0) {
    FUN_004017ca((byte *)s__s__d____get_my_of_mem_image_whi_00431d30);
  }
  return DAT_0043d6b0 + 0x14 + param_3 * 0x20;
}


