
/* ==== FUN_0048e1b0 @ 0048e1b0 ==== 
 * signature: bool __cdecl FUN_0048e1b0(int param_1)
 * body: 0048e1b0-0048e242
 */

bool __cdecl FUN_0048e1b0(int param_1)

{
  int *piVar1;
  int iVar2;
  byte unaff_retaddr;
  
  if (DAT_005404b4 == 0) {
    return false;
  }
  if ((param_1 < 0) || (DAT_0054048c < param_1)) {
    FUN_00483730((byte *)s__s__d____illegal_sound_buffer_in_004c8314);
  }
  iVar2 = DAT_00540498 + param_1 * 0x44;
  if (*(int *)(iVar2 + 0x30) == 0) {
    return false;
  }
  piVar1 = *(int **)(iVar2 + 0x28);
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,&stack0x00000008);
  if (iVar2 != 0) {
    FUN_0048db90(iVar2);
    FUN_00483730((byte *)s__s__d____getting_sound_status_fa_004c82e4);
  }
  return (bool)('\x01' - ((unaff_retaddr & 1) != 1));
}


