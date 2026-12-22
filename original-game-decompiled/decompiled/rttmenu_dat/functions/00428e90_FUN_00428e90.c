
/* ==== FUN_00428e90 @ 00428e90 ==== 
 * signature: undefined4 __cdecl FUN_00428e90(int param_1)
 * body: 00428e90-00428f94
 */

undefined4 __cdecl FUN_00428e90(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte unaff_retaddr;
  
  if (DAT_00473620 == 0) {
    return 0;
  }
  if ((param_1 < 0) || (DAT_004735f8 < param_1)) {
    FUN_00423d00((byte *)s__s__d____illegal_sound_buffer_in_00465bf8);
  }
  iVar3 = param_1 * 0x44;
  if (*(int *)(iVar3 + 0x30 + DAT_00473604) == 0) {
    return 0;
  }
  piVar1 = *(int **)(iVar3 + 0x28 + DAT_00473604);
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,&stack0x00000008);
  if (iVar2 != 0) {
    FUN_004287d0(iVar2);
    FUN_00423d00((byte *)s__s__d____getting_sound_status_fa_00465bc8);
  }
  if ((unaff_retaddr & 1) != 1) {
    return 0;
  }
  piVar1 = *(int **)(iVar3 + 0x28 + DAT_00473604);
  iVar2 = (**(code **)(*piVar1 + 0x48))(piVar1);
  if (iVar2 != 0) {
    FUN_004287d0(iVar2);
    FUN_00423d00((byte *)s__s__d____error_releasing_sound_b_00465c2c);
  }
  piVar1 = *(int **)(iVar3 + 0x28 + DAT_00473604);
  iVar3 = (**(code **)(*piVar1 + 0x34))(piVar1,0);
  if (iVar3 != 0) {
    FUN_004287d0(iVar3);
    FUN_00423d00((byte *)s__s__d____error_releasing_sound_b_00465c2c);
  }
  return 1;
}


