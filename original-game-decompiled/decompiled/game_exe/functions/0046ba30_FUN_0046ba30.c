
/* ==== FUN_0046ba30 @ 0046ba30 ==== 
 * signature: undefined4 __cdecl FUN_0046ba30(int param_1, int param_2)
 * body: 0046ba30-0046bb0d
 */

undefined4 __cdecl FUN_0046ba30(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_0050b360 != 0) {
    if ((param_1 < 0) || (DAT_0050b338 < param_1)) {
      FUN_004611f0(s__s__d____sound_buffer_index_ille_0049cf78);
    }
    iVar2 = param_1 * 0x44;
    if (*(int *)(DAT_0050b344 + 0x34 + iVar2) == 1) {
      FUN_004611f0(s__s__d____type_sound_buffer__d_in_0049d018);
    }
    if (*(int *)(DAT_0050b344 + 0x30 + iVar2) != 0) {
      if ((param_2 < -10000) || (10000 < param_2)) {
        FUN_004611f0(s__s__d____attempt_at_setting_buff_0049cfe4);
      }
      piVar1 = *(int **)(DAT_0050b344 + 0x28 + iVar2);
      iVar2 = (**(code **)(*piVar1 + 0x40))(piVar1,param_2);
      if (iVar2 != 0) {
        FUN_0046a930(iVar2);
        FUN_004611f0(s__s__d____sound_buffer_index_ille_0049cf00);
      }
    }
  }
  return 0;
}


