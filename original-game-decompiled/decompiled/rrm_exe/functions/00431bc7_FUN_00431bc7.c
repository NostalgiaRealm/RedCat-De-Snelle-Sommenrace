
/* ==== FUN_00431bc7 @ 00431bc7 ==== 
 * signature: undefined4 __thiscall FUN_00431bc7(void * this, int param_1, undefined4 * param_2)
 * body: 00431bc7-00431cbc
 */

undefined4 __thiscall FUN_00431bc7(void *this,int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (DAT_0047c9c8 != 0) {
    if ((param_1 < 0) || (DAT_0047c9a0 < param_1)) {
      FUN_004265ba((byte *)s__s__d____sound_buffer_index_ille_0046e350);
    }
    if (*(int *)(DAT_0047c9ac + 0x34 + param_1 * 0x44) != 1) {
      FUN_004265ba((byte *)s__s__d____type_sound_buffer__d_in_0046e388);
    }
    if ((*(int *)(DAT_0047c9ac + 0x30 + param_1 * 0x44) != 0) &&
       (iVar1 = (**(code **)(**(int **)(DAT_0047c9ac + 0x2c + param_1 * 0x44) + 0x4c))
                          (*(undefined4 *)(DAT_0047c9ac + 0x2c + param_1 * 0x44),*param_2,param_2[1]
                           ,param_2[2],0,this), iVar1 != 0)) {
      FUN_0042ef30(iVar1);
      FUN_004265ba((byte *)s__s__d____error_setting_sound_pos_0046e3d0);
    }
  }
  return 0;
}


