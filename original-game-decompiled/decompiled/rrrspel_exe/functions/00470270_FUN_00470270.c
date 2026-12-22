
/* ==== FUN_00470270 @ 00470270 ==== 
 * signature: undefined4 __cdecl FUN_00470270(int param_1)
 * body: 00470270-004702fa
 */

undefined4 __cdecl FUN_00470270(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_ESI;
  
  iVar2 = param_1;
  if (DAT_00512cd8 == 0) {
    return 0;
  }
  if ((param_1 < 0) || (DAT_00512cb0 < param_1)) {
    FUN_00465b80(s__s__d____sound_buffer_index_ille_004a4630);
  }
  iVar2 = DAT_00512cbc + iVar2 * 0x44;
  if (*(int *)(iVar2 + 0x30) == 0) {
    return 0;
  }
  piVar1 = *(int **)(iVar2 + 0x28);
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,&param_1);
  if (iVar2 != 0) {
    FUN_0046f2c0(iVar2);
    FUN_00465b80(s__s__d____sound_buffer_index_ille_004a45b8);
  }
  return unaff_ESI;
}


