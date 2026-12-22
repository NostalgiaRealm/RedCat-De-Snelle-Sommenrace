
/* ==== FUN_00429590 @ 00429590 ==== 
 * signature: undefined4 __cdecl FUN_00429590(int param_1, undefined4 param_2, int param_3)
 * body: 00429590-00429642
 */

undefined4 __cdecl FUN_00429590(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_00473620 != 0) {
    if ((param_1 < 0) || (DAT_004735f8 < param_1)) {
      FUN_00423d00((byte *)s__s__d____sound_buffer_index_ille_00465ef0);
    }
    if (*(int *)(param_1 * 0x44 + 0x30 + DAT_00473604) != 0) {
      if ((param_3 < -10000) || (-100 < param_3)) {
        FUN_00423d00((byte *)s__s__d____attempt_at_setting_buff_00465f1c);
      }
      piVar1 = *(int **)(param_1 * 0x44 + 0x28 + DAT_00473604);
      iVar2 = (**(code **)(*piVar1 + 0x3c))(piVar1,param_3);
      if (iVar2 != 0) {
        FUN_004287d0(iVar2);
        FUN_00423d00((byte *)s__s__d____sound_buffer_index_ille_00465ec0);
      }
    }
  }
  return 0;
}


