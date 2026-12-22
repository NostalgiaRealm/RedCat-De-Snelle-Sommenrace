
/* ==== FUN_0046ba80 @ 0046ba80 ==== 
 * signature: undefined4 __cdecl FUN_0046ba80(int param_1)
 * body: 0046ba80-0046bb32
 */

undefined4 __cdecl FUN_0046ba80(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_1 < 0) || (DAT_004a2ca8 <= param_1)) {
    FUN_00465b80(s__s__d____index_out_of_mem_image_a_004a2b74);
  }
  iVar3 = param_1 * 0x20;
  iVar1 = *(int *)(DAT_005129d0 + 0x18 + iVar3);
  if (iVar1 == 2) {
    if (*(int *)(DAT_005129d0 + 0x1c + iVar3) != 0) {
      *(undefined4 *)(DAT_005129d0 + 0x1c + iVar3) = 0;
      piVar2 = *(int **)(DAT_005129d0 + 4 + iVar3);
      (**(code **)(*piVar2 + 8))(piVar2);
    }
  }
  else {
    if (iVar1 != 4) {
      FUN_00465b80(s__s__d____illegal_alloc_type__d_f_004a2d48);
      return 0;
    }
    if (*(int *)(DAT_005129d0 + 0x1c + iVar3) != 0) {
      *(undefined4 *)(DAT_005129d0 + 0x1c + iVar3) = 0;
      FUN_00473e50(*(undefined **)(DAT_005129d0 + iVar3));
      return 0;
    }
  }
  return 0;
}


