
/* ==== FUN_004670f0 @ 004670f0 ==== 
 * signature: undefined4 __cdecl FUN_004670f0(int param_1)
 * body: 004670f0-004671a2
 */

undefined4 __cdecl FUN_004670f0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_1 < 0) || (DAT_0049b5f0 <= param_1)) {
    FUN_004611f0(s__s__d____index_out_of_mem_image_a_0049b4bc);
  }
  iVar3 = param_1 * 0x20;
  iVar1 = *(int *)(DAT_0050b058 + 0x18 + iVar3);
  if (iVar1 == 2) {
    if (*(int *)(DAT_0050b058 + 0x1c + iVar3) != 0) {
      *(undefined4 *)(DAT_0050b058 + 0x1c + iVar3) = 0;
      piVar2 = *(int **)(DAT_0050b058 + 4 + iVar3);
      (**(code **)(*piVar2 + 8))(piVar2);
    }
  }
  else {
    if (iVar1 != 4) {
      FUN_004611f0(s__s__d____illegal_alloc_type__d_f_0049b690);
      return 0;
    }
    if (*(int *)(DAT_0050b058 + 0x1c + iVar3) != 0) {
      *(undefined4 *)(DAT_0050b058 + 0x1c + iVar3) = 0;
      FUN_0046f130(*(undefined **)(DAT_0050b058 + iVar3));
      return 0;
    }
  }
  return 0;
}


