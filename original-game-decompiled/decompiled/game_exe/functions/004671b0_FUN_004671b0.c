
/* ==== FUN_004671b0 @ 004671b0 ==== 
 * signature: undefined4 __cdecl FUN_004671b0(int param_1, undefined4 * param_2)
 * body: 004671b0-00467214
 */

undefined4 __cdecl FUN_004671b0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_1 < 0) || (DAT_0049b5f0 <= param_1)) {
    FUN_004611f0(s__s__d____index_out_of_mem_image_a_0049b4bc);
  }
  iVar2 = param_1 * 0x20;
  if (*(int *)(DAT_0050b058 + 0x18 + iVar2) == 2) {
    uVar1 = FUN_004618a0(*(int **)(DAT_0050b058 + 4 + iVar2));
    *(undefined4 *)(DAT_0050b058 + iVar2) = uVar1;
    return 0;
  }
  *param_2 = *(undefined4 *)(DAT_0050b058 + 8 + iVar2);
  return 0;
}


