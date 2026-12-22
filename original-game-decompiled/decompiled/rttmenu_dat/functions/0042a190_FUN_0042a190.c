
/* ==== FUN_0042a190 @ 0042a190 ==== 
 * signature: undefined4 __cdecl FUN_0042a190(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 0042a190-0042a1f4
 */

undefined4 __cdecl FUN_0042a190(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_1 < 0) || (DAT_004660bc <= param_1)) {
    FUN_00423d00((byte *)s__s__d____index_out_of_mem_image_a_00464bfc);
  }
  iVar2 = param_1 * 0x20;
  if (*(int *)(iVar2 + 0x18 + DAT_00473648) == 2) {
    uVar1 = FUN_00424440(*(int **)(iVar2 + 4 + DAT_00473648));
    *(undefined4 *)(iVar2 + DAT_00473648) = uVar1;
    return 0;
  }
  *param_3 = *(undefined4 *)(iVar2 + 8 + DAT_00473648);
  return 0;
}


