
/* ==== FUN_0046ae20 @ 0046ae20 ==== 
 * signature: undefined4 __cdecl FUN_0046ae20(int param_1, undefined4 param_2)
 * body: 0046ae20-0046aedb
 */

undefined4 __cdecl FUN_0046ae20(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_005129ac == 0) {
    FUN_00465b80(s__s__d____current_ascii_set_not_d_004a2ba8);
  }
  if ((param_1 < 0) || (*(int *)(DAT_005129b0 + 100) <= param_1)) {
    FUN_00465b80(s__s__d____index_out_of_mem_image_a_004a2b74);
  }
  puVar1 = (undefined4 *)(*(int *)(DAT_005129b0 + 0x68) + param_1 * 0xc);
  iVar2 = puVar1[2];
  if (iVar2 == 0) {
    FUN_00465b80(s__s__d____unlocking_ascii_char_th_004a2bd4);
  }
  else {
    if (iVar2 == 1) {
      FUN_00466350(*(int **)*puVar1,param_2);
      return 0;
    }
    if (iVar2 == 2) {
      FUN_00466350(*(int **)(puVar1[1] * 0x20 + 4 + DAT_005129d0),param_2);
      return 0;
    }
  }
  return 0;
}


