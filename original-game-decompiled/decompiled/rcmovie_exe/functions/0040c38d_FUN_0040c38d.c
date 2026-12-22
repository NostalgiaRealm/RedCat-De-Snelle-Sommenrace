
/* ==== FUN_0040c38d @ 0040c38d ==== 
 * signature: undefined4 __cdecl FUN_0040c38d(int param_1)
 * body: 0040c38d-0040c3f9
 */

undefined4 __cdecl FUN_0040c38d(int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 0) || (DAT_00431b34 <= param_1)) {
    FUN_004017ca((byte *)s__s__d____index_out_of_mem_image_a_00432060);
  }
  if (*(int *)(DAT_0043d6b0 + 0x18 + param_1 * 0x20) == 2) {
    uVar1 = FUN_004022ac(*(int **)(DAT_0043d6b0 + 4 + param_1 * 0x20));
    *(undefined4 *)(DAT_0043d6b0 + param_1 * 0x20) = uVar1;
  }
  return 0;
}


