
/* ==== FUN_00466490 @ 00466490 ==== 
 * signature: undefined4 __cdecl FUN_00466490(int param_1, undefined4 param_2)
 * body: 00466490-0046654b
 */

undefined4 __cdecl FUN_00466490(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_0050b034 == 0) {
    FUN_004611f0(s__s__d____current_ascii_set_not_d_0049b4f0);
  }
  if ((param_1 < 0) || (*(int *)(DAT_0050b038 + 100) <= param_1)) {
    FUN_004611f0(s__s__d____index_out_of_mem_image_a_0049b4bc);
  }
  puVar1 = (undefined4 *)(*(int *)(DAT_0050b038 + 0x68) + param_1 * 0xc);
  iVar2 = puVar1[2];
  if (iVar2 == 0) {
    FUN_004611f0(s__s__d____unlocking_ascii_char_th_0049b51c);
  }
  else {
    if (iVar2 == 1) {
      FUN_004619c0(*(int **)*puVar1,param_2);
      return 0;
    }
    if (iVar2 == 2) {
      FUN_004619c0(*(int **)(puVar1[1] * 0x20 + 4 + DAT_0050b058),param_2);
      return 0;
    }
  }
  return 0;
}


