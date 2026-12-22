
/* ==== FUN_0040c3fa @ 0040c3fa ==== 
 * signature: undefined4 __cdecl FUN_0040c3fa(int param_1, undefined4 * param_2)
 * body: 0040c3fa-0040c480
 */

undefined4 __cdecl FUN_0040c3fa(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if ((param_1 < 0) || (DAT_00431b34 <= param_1)) {
    FUN_004017ca((byte *)s__s__d____index_out_of_mem_image_a_004320a0);
  }
  if (*(int *)(DAT_0043d6b0 + 0x18 + param_1 * 0x20) == 2) {
    uVar1 = FUN_00402581(*(int **)(DAT_0043d6b0 + 4 + param_1 * 0x20),param_2);
    *(undefined4 *)(DAT_0043d6b0 + param_1 * 0x20) = uVar1;
  }
  else {
    *param_2 = *(undefined4 *)(DAT_0043d6b0 + 8 + param_1 * 0x20);
  }
  return 0;
}


