
/* ==== FUN_0046b220 @ 0046b220 ==== 
 * signature: undefined4 __cdecl FUN_0046b220(int param_1)
 * body: 0046b220-0046b2a4
 */

undefined4 __cdecl FUN_0046b220(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_0050b360 != 0) {
    if ((param_1 < 0) || (DAT_0050b338 < param_1)) {
      FUN_004611f0(s__s__d____illegal_sound_buffer_in_0049cc68);
    }
    iVar2 = param_1 * 0x44;
    if (*(int *)(DAT_0050b344 + 0x30 + iVar2) != 0) {
      FUN_0046b030(param_1);
      piVar1 = *(int **)(DAT_0050b344 + 0x28 + iVar2);
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(DAT_0050b344 + 0x30 + iVar2) = 0;
      *(undefined4 *)(DAT_0050b344 + 0x38 + iVar2) = 0;
    }
  }
  return 0;
}


