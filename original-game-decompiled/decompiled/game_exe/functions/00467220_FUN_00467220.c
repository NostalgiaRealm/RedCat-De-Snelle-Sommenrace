
/* ==== FUN_00467220 @ 00467220 ==== 
 * signature: undefined4 __cdecl FUN_00467220(int param_1)
 * body: 00467220-0046726b
 */

undefined4 __cdecl FUN_00467220(int param_1)

{
  undefined4 *puVar1;
  
  if ((param_1 < 0) || (DAT_0049b5f0 <= param_1)) {
    FUN_004611f0(s__s__d____index_out_of_mem_image_a_0049b4bc);
  }
  puVar1 = (undefined4 *)(DAT_0050b058 + param_1 * 0x20);
  if (puVar1[6] == 2) {
    FUN_004619c0((int *)puVar1[1],*puVar1);
  }
  return 0;
}


