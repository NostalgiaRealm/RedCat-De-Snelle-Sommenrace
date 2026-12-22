
/* ==== FUN_00433fbd @ 00433fbd ==== 
 * signature: undefined4 __cdecl FUN_00433fbd(int param_1)
 * body: 00433fbd-00434029
 */

undefined4 __cdecl FUN_00433fbd(int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 0) || (DAT_0046f1e4 <= param_1)) {
    FUN_004265ba((byte *)s__s__d____index_out_of_mem_image_a_0046f710);
  }
  if (*(int *)(DAT_0047cb28 + 0x18 + param_1 * 0x20) == 2) {
    uVar1 = FUN_0042709c(*(int **)(DAT_0047cb28 + 4 + param_1 * 0x20));
    *(undefined4 *)(DAT_0047cb28 + param_1 * 0x20) = uVar1;
  }
  return 0;
}


