
/* ==== FUN_0042a200 @ 0042a200 ==== 
 * signature: undefined4 __cdecl FUN_0042a200(int param_1)
 * body: 0042a200-0042a24b
 */

undefined4 __cdecl FUN_0042a200(int param_1)

{
  undefined4 *puVar1;
  
  if ((param_1 < 0) || (DAT_004660bc <= param_1)) {
    FUN_00423d00((byte *)s__s__d____index_out_of_mem_image_a_00464bfc);
  }
  puVar1 = (undefined4 *)(DAT_00473648 + param_1 * 0x20);
  if (puVar1[6] == 2) {
    FUN_00424570((int *)puVar1[1],*puVar1);
  }
  return 0;
}


