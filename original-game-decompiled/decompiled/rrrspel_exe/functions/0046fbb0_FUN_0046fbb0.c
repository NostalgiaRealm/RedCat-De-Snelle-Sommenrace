
/* ==== FUN_0046fbb0 @ 0046fbb0 ==== 
 * signature: undefined4 __cdecl FUN_0046fbb0(int param_1)
 * body: 0046fbb0-0046fc34
 */

undefined4 __cdecl FUN_0046fbb0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_00512cd8 != 0) {
    if ((param_1 < 0) || (DAT_00512cb0 < param_1)) {
      FUN_00465b80(s__s__d____illegal_sound_buffer_in_004a4320);
    }
    iVar2 = param_1 * 0x44;
    if (*(int *)(DAT_00512cbc + 0x30 + iVar2) != 0) {
      FUN_0046f9c0(param_1);
      piVar1 = *(int **)(DAT_00512cbc + 0x28 + iVar2);
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(DAT_00512cbc + 0x30 + iVar2) = 0;
      *(undefined4 *)(DAT_00512cbc + 0x38 + iVar2) = 0;
    }
  }
  return 0;
}


