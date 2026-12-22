
/* ==== FUN_00428df0 @ 00428df0 ==== 
 * signature: bool __cdecl FUN_00428df0(int param_1)
 * body: 00428df0-00428e82
 */

bool __cdecl FUN_00428df0(int param_1)

{
  int *piVar1;
  int iVar2;
  byte unaff_retaddr;
  
  if (DAT_00473620 == 0) {
    return false;
  }
  if ((param_1 < 0) || (DAT_004735f8 < param_1)) {
    FUN_00423d00((byte *)s__s__d____illegal_sound_buffer_in_00465bf8);
  }
  iVar2 = DAT_00473604 + param_1 * 0x44;
  if (*(int *)(iVar2 + 0x30) == 0) {
    return false;
  }
  piVar1 = *(int **)(iVar2 + 0x28);
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,&stack0x00000008);
  if (iVar2 != 0) {
    FUN_004287d0(iVar2);
    FUN_00423d00((byte *)s__s__d____getting_sound_status_fa_00465bc8);
  }
  return (bool)('\x01' - ((unaff_retaddr & 1) != 1));
}


