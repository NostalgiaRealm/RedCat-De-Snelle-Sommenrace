
/* ==== FUN_0043402a @ 0043402a ==== 
 * signature: undefined4 __cdecl FUN_0043402a(int param_1, undefined4 * param_2)
 * body: 0043402a-004340b0
 */

undefined4 __cdecl FUN_0043402a(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if ((param_1 < 0) || (DAT_0046f1e4 <= param_1)) {
    FUN_004265ba((byte *)s__s__d____index_out_of_mem_image_a_0046f750);
  }
  if (*(int *)(DAT_0047cb28 + 0x18 + param_1 * 0x20) == 2) {
    uVar1 = FUN_00427371(*(int **)(DAT_0047cb28 + 4 + param_1 * 0x20),param_2);
    *(undefined4 *)(DAT_0047cb28 + param_1 * 0x20) = uVar1;
  }
  else {
    *param_2 = *(undefined4 *)(DAT_0047cb28 + 8 + param_1 * 0x20);
  }
  return 0;
}


