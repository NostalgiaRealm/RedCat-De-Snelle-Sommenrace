
/* ==== FUN_0046bb40 @ 0046bb40 ==== 
 * signature: undefined4 __cdecl FUN_0046bb40(int param_1, undefined4 * param_2)
 * body: 0046bb40-0046bba4
 */

undefined4 __cdecl FUN_0046bb40(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_1 < 0) || (DAT_004a2ca8 <= param_1)) {
    FUN_00465b80(s__s__d____index_out_of_mem_image_a_004a2b74);
  }
  iVar2 = param_1 * 0x20;
  if (*(int *)(DAT_005129d0 + 0x18 + iVar2) == 2) {
    uVar1 = FUN_00466230(*(int **)(DAT_005129d0 + 4 + iVar2));
    *(undefined4 *)(DAT_005129d0 + iVar2) = uVar1;
    return 0;
  }
  *param_2 = *(undefined4 *)(DAT_005129d0 + 8 + iVar2);
  return 0;
}


