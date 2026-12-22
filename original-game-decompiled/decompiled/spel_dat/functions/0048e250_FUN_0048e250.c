
/* ==== FUN_0048e250 @ 0048e250 ==== 
 * signature: undefined4 __cdecl FUN_0048e250(int param_1)
 * body: 0048e250-0048e354
 */

undefined4 __cdecl FUN_0048e250(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte unaff_retaddr;
  
  if (DAT_005404b4 == 0) {
    return 0;
  }
  if ((param_1 < 0) || (DAT_0054048c < param_1)) {
    FUN_00483730((byte *)s__s__d____illegal_sound_buffer_in_004c8314);
  }
  iVar3 = param_1 * 0x44;
  if (*(int *)(iVar3 + 0x30 + DAT_00540498) == 0) {
    return 0;
  }
  piVar1 = *(int **)(iVar3 + 0x28 + DAT_00540498);
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,&stack0x00000008);
  if (iVar2 != 0) {
    FUN_0048db90(iVar2);
    FUN_00483730((byte *)s__s__d____getting_sound_status_fa_004c82e4);
  }
  if ((unaff_retaddr & 1) != 1) {
    return 0;
  }
  piVar1 = *(int **)(iVar3 + 0x28 + DAT_00540498);
  iVar2 = (**(code **)(*piVar1 + 0x48))(piVar1);
  if (iVar2 != 0) {
    FUN_0048db90(iVar2);
    FUN_00483730((byte *)s__s__d____error_releasing_sound_b_004c8348);
  }
  piVar1 = *(int **)(iVar3 + 0x28 + DAT_00540498);
  iVar3 = (**(code **)(*piVar1 + 0x34))(piVar1,0);
  if (iVar3 != 0) {
    FUN_0048db90(iVar3);
    FUN_00483730((byte *)s__s__d____error_releasing_sound_b_004c8348);
  }
  return 1;
}


