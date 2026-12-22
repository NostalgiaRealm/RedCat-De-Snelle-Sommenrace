
/* ==== FUN_004899a0 @ 004899a0 ==== 
 * signature: undefined4 __cdecl FUN_004899a0(int param_1)
 * body: 004899a0-00489a52
 */

undefined4 __cdecl FUN_004899a0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_1 < 0) || (DAT_004c69bc <= param_1)) {
    FUN_00483730((byte *)s__s__d____index_out_of_mem_image_a_004c68ac);
  }
  iVar3 = param_1 * 0x20;
  iVar1 = *(int *)(iVar3 + 0x18 + DAT_005360e8);
  if (iVar1 == 2) {
    if (*(int *)(iVar3 + 0x1c + DAT_005360e8) != 0) {
      *(undefined4 *)(iVar3 + 0x1c + DAT_005360e8) = 0;
      piVar2 = *(int **)(iVar3 + 4 + DAT_005360e8);
      (**(code **)(*piVar2 + 8))(piVar2);
    }
  }
  else {
    if (iVar1 != 4) {
      FUN_00483730((byte *)s__s__d____illegal_alloc_type__d_f_004c6a44);
      return 0;
    }
    if (*(int *)(iVar3 + 0x1c + DAT_005360e8) != 0) {
      *(undefined4 *)(iVar3 + 0x1c + DAT_005360e8) = 0;
      FUN_00491545(*(LPVOID *)(iVar3 + DAT_005360e8));
      return 0;
    }
  }
  return 0;
}


