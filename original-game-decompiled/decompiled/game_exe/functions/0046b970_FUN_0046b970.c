
/* ==== FUN_0046b970 @ 0046b970 ==== 
 * signature: undefined4 __cdecl FUN_0046b970(int param_1, int param_2)
 * body: 0046b970-0046ba25
 */

undefined4 __cdecl FUN_0046b970(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_0050b360 != 0) {
    if ((param_1 < 0) || (DAT_0050b338 < param_1)) {
      FUN_004611f0(s__s__d____sound_buffer_index_ille_0049cf78);
    }
    if (*(int *)(DAT_0050b344 + 0x30 + param_1 * 0x44) != 0) {
      if ((param_2 < -10000) || (-100 < param_2)) {
        FUN_004611f0(s__s__d____attempt_at_setting_buff_0049cfa4);
      }
      piVar1 = *(int **)(DAT_0050b344 + 0x28 + param_1 * 0x44);
      iVar2 = (**(code **)(*piVar1 + 0x3c))(piVar1,param_2);
      if (iVar2 != 0) {
        FUN_0046a930(iVar2);
        FUN_004611f0(s__s__d____sound_buffer_index_ille_0049cf00);
      }
    }
  }
  return 0;
}


