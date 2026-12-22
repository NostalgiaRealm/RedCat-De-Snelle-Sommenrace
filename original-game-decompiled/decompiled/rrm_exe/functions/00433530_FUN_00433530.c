
/* ==== FUN_00433530 @ 00433530 ==== 
 * signature: int __cdecl FUN_00433530(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 00433530-004335cb
 */

int __cdecl FUN_00433530(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((param_3 < 0) || (DAT_0046f1e4 <= param_3)) {
    FUN_004265ba((byte *)s__s__d____illegal_mem_image_array_0046f1e8);
  }
  if (DAT_0047cb34 == 0) {
    FUN_004265ba((byte *)s__s__d____get_xsize_of_mem_image_w_0046f228);
  }
  if (*(int *)(DAT_0047cb28 + 8 + param_3 * 0x20) < 1) {
    FUN_004265ba((byte *)s__s__d____suspect_illegal_image_x_0046f260);
  }
  return DAT_0047cb28 + 8 + param_3 * 0x20;
}


