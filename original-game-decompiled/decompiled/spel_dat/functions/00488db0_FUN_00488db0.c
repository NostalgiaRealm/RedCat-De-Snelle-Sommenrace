
/* ==== FUN_00488db0 @ 00488db0 ==== 
 * signature: undefined4 __cdecl FUN_00488db0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00488db0-00488e6b
 */

undefined4 __cdecl FUN_00488db0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_005360c4 == 0) {
    FUN_00483730((byte *)s__s__d____current_ascii_set_not_d_004c68e0);
  }
  if ((param_1 < 0) || (*(int *)(DAT_005360c8 + 100) <= param_1)) {
    FUN_00483730((byte *)s__s__d____index_out_of_mem_image_a_004c68ac);
  }
  puVar1 = (undefined4 *)(*(int *)(DAT_005360c8 + 0x68) + param_1 * 0xc);
  iVar2 = puVar1[2];
  if (iVar2 == 0) {
    FUN_00483730((byte *)s__s__d____unlocking_ascii_char_th_004c690c);
  }
  else {
    if (iVar2 == 1) {
      FUN_00484090(*(int **)*puVar1,param_3);
      return 0;
    }
    if (iVar2 == 2) {
      FUN_00484090(*(int **)(puVar1[1] * 0x20 + 4 + DAT_005360e8),param_3);
      return 0;
    }
  }
  return 0;
}


