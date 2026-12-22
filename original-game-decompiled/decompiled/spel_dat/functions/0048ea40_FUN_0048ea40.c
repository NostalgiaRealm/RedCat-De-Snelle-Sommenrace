
/* ==== FUN_0048ea40 @ 0048ea40 ==== 
 * signature: undefined4 __cdecl FUN_0048ea40(int param_1, undefined4 param_2, int param_3)
 * body: 0048ea40-0048eaf6
 */

undefined4 __cdecl FUN_0048ea40(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_005404b4 != 0) {
    if ((param_1 < 0) || (DAT_0054048c < param_1)) {
      FUN_00483730((byte *)s__s__d____sound_buffer_index_ille_004c8688);
    }
    if (*(int *)(param_1 * 0x44 + 0x30 + DAT_00540498) != 0) {
      if (((param_3 < 100) || (100000 < param_3)) && (param_3 != 0)) {
        FUN_00483730((byte *)s__s__d____attempt_at_setting_buff_004c8640);
      }
      piVar1 = *(int **)(param_1 * 0x44 + 0x28 + DAT_00540498);
      iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_3);
      if (iVar2 != 0) {
        FUN_0048db90(iVar2);
        FUN_00483730((byte *)s__s__d____sound_buffer_index_ille_004c8610);
      }
    }
  }
  return 0;
}


