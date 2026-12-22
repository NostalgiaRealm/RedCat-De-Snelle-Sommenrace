
/* ==== FUN_0046f920 @ 0046f920 ==== 
 * signature: bool __cdecl FUN_0046f920(int param_1)
 * body: 0046f920-0046f9b5
 */

bool __cdecl FUN_0046f920(int param_1)

{
  int *piVar1;
  int iVar2;
  byte unaff_SI;
  
  iVar2 = param_1;
  if (DAT_00512cd8 == 0) {
    return false;
  }
  if ((param_1 < 0) || (DAT_00512cb0 < param_1)) {
    FUN_00465b80(s__s__d____illegal_sound_buffer_in_004a4320);
  }
  iVar2 = DAT_00512cbc + iVar2 * 0x44;
  if (*(int *)(iVar2 + 0x30) == 0) {
    return false;
  }
  piVar1 = *(int **)(iVar2 + 0x28);
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,&param_1);
  if (iVar2 != 0) {
    FUN_0046f2c0(iVar2);
    FUN_00465b80(s__s__d____getting_sound_status_fa_004a42f0);
  }
  return (bool)('\x01' - ((unaff_SI & 1) != 1));
}


