
/* ==== FUN_0046f9c0 @ 0046f9c0 ==== 
 * signature: undefined4 __cdecl FUN_0046f9c0(int param_1)
 * body: 0046f9c0-0046facd
 */

undefined4 __cdecl FUN_0046f9c0(int param_1)

{
  int *piVar1;
  int iVar2;
  byte unaff_SI;
  int iVar3;
  
  iVar3 = param_1;
  if (DAT_00512cd8 == 0) {
    return 0;
  }
  if ((param_1 < 0) || (DAT_00512cb0 < param_1)) {
    FUN_00465b80(s__s__d____illegal_sound_buffer_in_004a4320);
  }
  iVar3 = iVar3 * 0x44;
  if (*(int *)(DAT_00512cbc + 0x30 + iVar3) == 0) {
    return 0;
  }
  piVar1 = *(int **)(DAT_00512cbc + 0x28 + iVar3);
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,&param_1);
  if (iVar2 != 0) {
    FUN_0046f2c0(iVar2);
    FUN_00465b80(s__s__d____getting_sound_status_fa_004a42f0);
  }
  if ((unaff_SI & 1) != 1) {
    return 0;
  }
  piVar1 = *(int **)(DAT_00512cbc + 0x28 + iVar3);
  iVar2 = (**(code **)(*piVar1 + 0x48))(piVar1);
  if (iVar2 != 0) {
    FUN_0046f2c0(iVar2);
    FUN_00465b80(s__s__d____error_releasing_sound_b_004a4354);
  }
  piVar1 = *(int **)(DAT_00512cbc + 0x28 + iVar3);
  iVar3 = (**(code **)(*piVar1 + 0x34))(piVar1,0);
  if (iVar3 != 0) {
    FUN_0046f2c0(iVar3);
    FUN_00465b80(s__s__d____error_releasing_sound_b_004a4354);
  }
  return 1;
}


