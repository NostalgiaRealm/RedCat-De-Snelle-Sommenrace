
/* ==== FUN_0048ec50 @ 0048ec50 ==== 
 * signature: undefined4 __cdecl FUN_0048ec50(int param_1, undefined4 param_2, int param_3)
 * body: 0048ec50-0048ed2a
 */

undefined4 __cdecl FUN_0048ec50(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_005404b4 != 0) {
    if ((param_1 < 0) || (DAT_0054048c < param_1)) {
      FUN_00483730((byte *)s__s__d____sound_buffer_index_ille_004c8688);
    }
    iVar2 = param_1 * 0x44;
    if (*(int *)(iVar2 + 0x34 + DAT_00540498) == 1) {
      FUN_00483730((byte *)s__s__d____type_sound_buffer__d_in_004c8728);
    }
    if (*(int *)(iVar2 + 0x30 + DAT_00540498) != 0) {
      if ((param_3 < -10000) || (10000 < param_3)) {
        FUN_00483730((byte *)s__s__d____attempt_at_setting_buff_004c86f4);
      }
      piVar1 = *(int **)(iVar2 + 0x28 + DAT_00540498);
      iVar2 = (**(code **)(*piVar1 + 0x40))(piVar1,param_3);
      if (iVar2 != 0) {
        FUN_0048db90(iVar2);
        FUN_00483730((byte *)s__s__d____sound_buffer_index_ille_004c8610);
      }
    }
  }
  return 0;
}


