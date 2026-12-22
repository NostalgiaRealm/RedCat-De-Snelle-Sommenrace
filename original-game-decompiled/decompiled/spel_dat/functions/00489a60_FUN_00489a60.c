
/* ==== FUN_00489a60 @ 00489a60 ==== 
 * signature: undefined4 __cdecl FUN_00489a60(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 00489a60-00489ac4
 */

undefined4 __cdecl FUN_00489a60(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_1 < 0) || (DAT_004c69bc <= param_1)) {
    FUN_00483730((byte *)s__s__d____index_out_of_mem_image_a_004c68ac);
  }
  iVar2 = param_1 * 0x20;
  if (*(int *)(iVar2 + 0x18 + DAT_005360e8) == 2) {
    uVar1 = FUN_00483f60(*(int **)(iVar2 + 4 + DAT_005360e8));
    *(undefined4 *)(iVar2 + DAT_005360e8) = uVar1;
    return 0;
  }
  *param_3 = *(undefined4 *)(iVar2 + 8 + DAT_005360e8);
  return 0;
}


