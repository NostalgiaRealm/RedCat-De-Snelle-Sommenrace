
/* ==== FUN_004336cc @ 004336cc ==== 
 * signature: int __cdecl FUN_004336cc(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 004336cc-0043372f
 */

int __cdecl FUN_004336cc(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((param_3 < 0) || (DAT_0046f1e4 <= param_3)) {
    FUN_004265ba((byte *)s__s__d____illegal_mem_image_array_0046f3a4);
  }
  if (DAT_0047cb34 == 0) {
    FUN_004265ba((byte *)s__s__d____get_my_of_mem_image_whi_0046f3e0);
  }
  return DAT_0047cb28 + 0x14 + param_3 * 0x20;
}


