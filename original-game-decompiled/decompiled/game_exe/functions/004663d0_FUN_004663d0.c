
/* ==== FUN_004663d0 @ 004663d0 ==== 
 * signature: undefined4 __cdecl FUN_004663d0(int param_1, undefined4 param_2)
 * body: 004663d0-00466489
 */

undefined4 __cdecl FUN_004663d0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (DAT_0050b034 == 0) {
    FUN_004611f0(s__s__d____current_ascii_set_not_d_0049b4f0);
  }
  if ((param_1 < 0) || (*(int *)(DAT_0050b038 + 100) <= param_1)) {
    FUN_004611f0(s__s__d____index_out_of_mem_image_a_0049b4bc);
  }
  puVar1 = (undefined4 *)(*(int *)(DAT_0050b038 + 0x68) + param_1 * 0xc);
  iVar2 = puVar1[2];
  if (iVar2 == 0) {
    FUN_004611f0(s__s__d____locking_ascii_char_that_0049b484);
  }
  else {
    if (iVar2 == 1) {
      uVar3 = FUN_004618a0(*(int **)*puVar1);
      return uVar3;
    }
    if (iVar2 == 2) {
      uVar3 = FUN_004618a0(*(int **)(puVar1[1] * 0x20 + 4 + DAT_0050b058));
      return uVar3;
    }
  }
  return param_2;
}


