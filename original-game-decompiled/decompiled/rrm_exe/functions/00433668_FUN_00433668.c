
/* ==== FUN_00433668 @ 00433668 ==== 
 * signature: int __cdecl FUN_00433668(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 00433668-004336cb
 */

int __cdecl FUN_00433668(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((param_3 < 0) || (DAT_0046f1e4 <= param_3)) {
    FUN_004265ba((byte *)s__s__d____illegal_mem_image_array_0046f330);
  }
  if (DAT_0047cb34 == 0) {
    FUN_004265ba((byte *)s__s__d____get_mx_of_mem_image_whi_0046f36c);
  }
  return DAT_0047cb28 + 0x10 + param_3 * 0x20;
}


