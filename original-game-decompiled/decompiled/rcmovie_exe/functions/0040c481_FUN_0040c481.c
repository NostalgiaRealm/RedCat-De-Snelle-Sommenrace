
/* ==== FUN_0040c481 @ 0040c481 ==== 
 * signature: undefined4 __cdecl FUN_0040c481(int param_1)
 * body: 0040c481-0040c4ee
 */

undefined4 __cdecl FUN_0040c481(int param_1)

{
  if ((param_1 < 0) || (DAT_00431b34 <= param_1)) {
    FUN_004017ca((byte *)s__s__d____index_out_of_mem_image_a_004320e0);
  }
  if (*(int *)(DAT_0043d6b0 + 0x18 + param_1 * 0x20) == 2) {
    FUN_00402749(*(int **)(DAT_0043d6b0 + 4 + param_1 * 0x20),
                 *(undefined4 *)(DAT_0043d6b0 + param_1 * 0x20));
  }
  return 0;
}


