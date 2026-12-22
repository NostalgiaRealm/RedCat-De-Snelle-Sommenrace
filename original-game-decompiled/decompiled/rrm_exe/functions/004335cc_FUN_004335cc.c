
/* ==== FUN_004335cc @ 004335cc ==== 
 * signature: int __cdecl FUN_004335cc(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 004335cc-00433667
 */

int __cdecl FUN_004335cc(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((param_3 < 0) || (DAT_0046f1e4 <= param_3)) {
    FUN_004265ba((byte *)s__s__d____illegal_mem_image_array_0046f28c);
  }
  if (DAT_0047cb34 == 0) {
    FUN_004265ba((byte *)s__s__d____get_ysize_of_mem_image_w_0046f2cc);
  }
  if (*(int *)(DAT_0047cb28 + 0xc + param_3 * 0x20) < 1) {
    FUN_004265ba((byte *)s__s__d____suspect_illegal_image_y_0046f304);
  }
  return DAT_0047cb28 + 0xc + param_3 * 0x20;
}


