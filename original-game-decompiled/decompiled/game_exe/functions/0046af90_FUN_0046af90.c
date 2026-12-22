
/* ==== FUN_0046af90 @ 0046af90 ==== 
 * signature: bool __cdecl FUN_0046af90(int param_1)
 * body: 0046af90-0046b025
 */

bool __cdecl FUN_0046af90(int param_1)

{
  int *piVar1;
  int iVar2;
  byte unaff_SI;
  
  iVar2 = param_1;
  if (DAT_0050b360 == 0) {
    return false;
  }
  if ((param_1 < 0) || (DAT_0050b338 < param_1)) {
    FUN_004611f0(s__s__d____illegal_sound_buffer_in_0049cc68);
  }
  iVar2 = DAT_0050b344 + iVar2 * 0x44;
  if (*(int *)(iVar2 + 0x30) == 0) {
    return false;
  }
  piVar1 = *(int **)(iVar2 + 0x28);
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,&param_1);
  if (iVar2 != 0) {
    FUN_0046a930(iVar2);
    FUN_004611f0(s__s__d____getting_sound_status_fa_0049cc38);
  }
  return (bool)('\x01' - ((unaff_SI & 1) != 1));
}


