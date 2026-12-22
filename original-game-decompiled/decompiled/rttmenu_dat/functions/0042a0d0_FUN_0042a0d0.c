
/* ==== FUN_0042a0d0 @ 0042a0d0 ==== 
 * signature: undefined4 __cdecl FUN_0042a0d0(int param_1)
 * body: 0042a0d0-0042a182
 */

undefined4 __cdecl FUN_0042a0d0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_1 < 0) || (DAT_004660bc <= param_1)) {
    FUN_00423d00((byte *)s__s__d____index_out_of_mem_image_a_00464bfc);
  }
  iVar3 = param_1 * 0x20;
  iVar1 = *(int *)(iVar3 + 0x18 + DAT_00473648);
  if (iVar1 == 2) {
    if (*(int *)(iVar3 + 0x1c + DAT_00473648) != 0) {
      *(undefined4 *)(iVar3 + 0x1c + DAT_00473648) = 0;
      piVar2 = *(int **)(iVar3 + 4 + DAT_00473648);
      (**(code **)(*piVar2 + 8))(piVar2);
    }
  }
  else {
    if (iVar1 != 4) {
      FUN_00423d00((byte *)s__s__d____illegal_alloc_type__d_f_00466144);
      return 0;
    }
    if (*(int *)(iVar3 + 0x1c + DAT_00473648) != 0) {
      *(undefined4 *)(iVar3 + 0x1c + DAT_00473648) = 0;
      FUN_00440b62(*(LPVOID *)(iVar3 + DAT_00473648));
      return 0;
    }
  }
  return 0;
}


