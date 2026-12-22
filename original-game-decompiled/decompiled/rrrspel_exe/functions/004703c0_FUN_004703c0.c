
/* ==== FUN_004703c0 @ 004703c0 ==== 
 * signature: undefined4 __cdecl FUN_004703c0(int param_1, int param_2)
 * body: 004703c0-0047049d
 */

undefined4 __cdecl FUN_004703c0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_00512cd8 != 0) {
    if ((param_1 < 0) || (DAT_00512cb0 < param_1)) {
      FUN_00465b80(s__s__d____sound_buffer_index_ille_004a4630);
    }
    iVar2 = param_1 * 0x44;
    if (*(int *)(DAT_00512cbc + 0x34 + iVar2) == 1) {
      FUN_00465b80(s__s__d____type_sound_buffer__d_in_004a46d0);
    }
    if (*(int *)(DAT_00512cbc + 0x30 + iVar2) != 0) {
      if ((param_2 < -10000) || (10000 < param_2)) {
        FUN_00465b80(s__s__d____attempt_at_setting_buff_004a469c);
      }
      piVar1 = *(int **)(DAT_00512cbc + 0x28 + iVar2);
      iVar2 = (**(code **)(*piVar1 + 0x40))(piVar1,param_2);
      if (iVar2 != 0) {
        FUN_0046f2c0(iVar2);
        FUN_00465b80(s__s__d____sound_buffer_index_ille_004a45b8);
      }
    }
  }
  return 0;
}


