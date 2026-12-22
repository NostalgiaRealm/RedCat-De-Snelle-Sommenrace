
/* ==== FUN_0046b030 @ 0046b030 ==== 
 * signature: undefined4 __cdecl FUN_0046b030(int param_1)
 * body: 0046b030-0046b13d
 */

undefined4 __cdecl FUN_0046b030(int param_1)

{
  int *piVar1;
  int iVar2;
  byte unaff_SI;
  int iVar3;
  
  iVar3 = param_1;
  if (DAT_0050b360 == 0) {
    return 0;
  }
  if ((param_1 < 0) || (DAT_0050b338 < param_1)) {
    FUN_004611f0(s__s__d____illegal_sound_buffer_in_0049cc68);
  }
  iVar3 = iVar3 * 0x44;
  if (*(int *)(DAT_0050b344 + 0x30 + iVar3) == 0) {
    return 0;
  }
  piVar1 = *(int **)(DAT_0050b344 + 0x28 + iVar3);
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,&param_1);
  if (iVar2 != 0) {
    FUN_0046a930(iVar2);
    FUN_004611f0(s__s__d____getting_sound_status_fa_0049cc38);
  }
  if ((unaff_SI & 1) != 1) {
    return 0;
  }
  piVar1 = *(int **)(DAT_0050b344 + 0x28 + iVar3);
  iVar2 = (**(code **)(*piVar1 + 0x48))(piVar1);
  if (iVar2 != 0) {
    FUN_0046a930(iVar2);
    FUN_004611f0(s__s__d____error_releasing_sound_b_0049cc9c);
  }
  piVar1 = *(int **)(DAT_0050b344 + 0x28 + iVar3);
  iVar3 = (**(code **)(*piVar1 + 0x34))(piVar1,0);
  if (iVar3 != 0) {
    FUN_0046a930(iVar3);
    FUN_004611f0(s__s__d____error_releasing_sound_b_0049cc9c);
  }
  return 1;
}


