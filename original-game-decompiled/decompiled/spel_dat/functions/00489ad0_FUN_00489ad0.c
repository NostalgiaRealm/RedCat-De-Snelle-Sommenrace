
/* ==== FUN_00489ad0 @ 00489ad0 ==== 
 * signature: undefined4 __cdecl FUN_00489ad0(int param_1)
 * body: 00489ad0-00489b1b
 */

undefined4 __cdecl FUN_00489ad0(int param_1)

{
  undefined4 *puVar1;
  
  if ((param_1 < 0) || (DAT_004c69bc <= param_1)) {
    FUN_00483730((byte *)s__s__d____index_out_of_mem_image_a_004c68ac);
  }
  puVar1 = (undefined4 *)(DAT_005360e8 + param_1 * 0x20);
  if (puVar1[6] == 2) {
    FUN_00484090((int *)puVar1[1],*puVar1);
  }
  return 0;
}


