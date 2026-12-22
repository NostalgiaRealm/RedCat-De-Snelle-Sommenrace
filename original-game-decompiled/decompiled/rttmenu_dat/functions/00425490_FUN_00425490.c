
/* ==== FUN_00425490 @ 00425490 ==== 
 * signature: undefined4 __cdecl FUN_00425490(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00425490-00425549
 */

undefined4 __cdecl FUN_00425490(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (DAT_00473510 == 0) {
    FUN_00423d00((byte *)s__s__d____current_ascii_set_not_d_00464c30);
  }
  if ((param_1 < 0) || (*(int *)(DAT_00473514 + 100) <= param_1)) {
    FUN_00423d00((byte *)s__s__d____index_out_of_mem_image_a_00464bfc);
  }
  puVar1 = (undefined4 *)(*(int *)(DAT_00473514 + 0x68) + param_1 * 0xc);
  iVar2 = puVar1[2];
  if (iVar2 == 0) {
    FUN_00423d00((byte *)s__s__d____locking_ascii_char_that_00464bc4);
  }
  else {
    if (iVar2 == 1) {
      uVar3 = FUN_00424440(*(int **)*puVar1);
      return uVar3;
    }
    if (iVar2 == 2) {
      uVar3 = FUN_00424440(*(int **)(puVar1[1] * 0x20 + 4 + DAT_00473648));
      return uVar3;
    }
  }
  return param_3;
}


