
/* ==== FUN_00488cf0 @ 00488cf0 ==== 
 * signature: undefined4 __cdecl FUN_00488cf0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00488cf0-00488da9
 */

undefined4 __cdecl FUN_00488cf0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (DAT_005360c4 == 0) {
    FUN_00483730((byte *)s__s__d____current_ascii_set_not_d_004c68e0);
  }
  if ((param_1 < 0) || (*(int *)(DAT_005360c8 + 100) <= param_1)) {
    FUN_00483730((byte *)s__s__d____index_out_of_mem_image_a_004c68ac);
  }
  puVar1 = (undefined4 *)(*(int *)(DAT_005360c8 + 0x68) + param_1 * 0xc);
  iVar2 = puVar1[2];
  if (iVar2 == 0) {
    FUN_00483730((byte *)s__s__d____locking_ascii_char_that_004c6874);
  }
  else {
    if (iVar2 == 1) {
      uVar3 = FUN_00483f60(*(int **)*puVar1);
      return uVar3;
    }
    if (iVar2 == 2) {
      uVar3 = FUN_00483f60(*(int **)(puVar1[1] * 0x20 + 4 + DAT_005360e8));
      return uVar3;
    }
  }
  return param_3;
}


