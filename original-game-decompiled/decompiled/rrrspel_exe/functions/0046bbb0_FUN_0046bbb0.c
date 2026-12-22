
/* ==== FUN_0046bbb0 @ 0046bbb0 ==== 
 * signature: undefined4 __cdecl FUN_0046bbb0(int param_1)
 * body: 0046bbb0-0046bbfb
 */

undefined4 __cdecl FUN_0046bbb0(int param_1)

{
  undefined4 *puVar1;
  
  if ((param_1 < 0) || (DAT_004a2ca8 <= param_1)) {
    FUN_00465b80(s__s__d____index_out_of_mem_image_a_004a2b74);
  }
  puVar1 = (undefined4 *)(DAT_005129d0 + param_1 * 0x20);
  if (puVar1[6] == 2) {
    FUN_00466350((int *)puVar1[1],*puVar1);
  }
  return 0;
}


