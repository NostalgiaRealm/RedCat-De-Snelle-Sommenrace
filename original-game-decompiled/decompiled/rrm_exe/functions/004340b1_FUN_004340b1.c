
/* ==== FUN_004340b1 @ 004340b1 ==== 
 * signature: undefined4 __cdecl FUN_004340b1(int param_1)
 * body: 004340b1-0043411e
 */

undefined4 __cdecl FUN_004340b1(int param_1)

{
  if ((param_1 < 0) || (DAT_0046f1e4 <= param_1)) {
    FUN_004265ba((byte *)s__s__d____index_out_of_mem_image_a_0046f790);
  }
  if (*(int *)(DAT_0047cb28 + 0x18 + param_1 * 0x20) == 2) {
    FUN_00427539(*(int **)(DAT_0047cb28 + 4 + param_1 * 0x20),
                 *(undefined4 *)(DAT_0047cb28 + param_1 * 0x20));
  }
  return 0;
}


