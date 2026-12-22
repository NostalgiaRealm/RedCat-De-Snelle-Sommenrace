
/* ==== FUN_004701b0 @ 004701b0 ==== 
 * signature: undefined4 __cdecl FUN_004701b0(int param_1, int param_2)
 * body: 004701b0-00470269
 */

undefined4 __cdecl FUN_004701b0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_00512cd8 != 0) {
    if ((param_1 < 0) || (DAT_00512cb0 < param_1)) {
      FUN_00465b80(s__s__d____sound_buffer_index_ille_004a4630);
    }
    if (*(int *)(DAT_00512cbc + 0x30 + param_1 * 0x44) != 0) {
      if (((param_2 < 100) || (100000 < param_2)) && (param_2 != 0)) {
        FUN_00465b80(s__s__d____attempt_at_setting_buff_004a45e8);
      }
      piVar1 = *(int **)(DAT_00512cbc + 0x28 + param_1 * 0x44);
      iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_2);
      if (iVar2 != 0) {
        FUN_0046f2c0(iVar2);
        FUN_00465b80(s__s__d____sound_buffer_index_ille_004a45b8);
      }
    }
  }
  return 0;
}


