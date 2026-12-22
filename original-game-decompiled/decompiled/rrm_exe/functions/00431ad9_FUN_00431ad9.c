
/* ==== FUN_00431ad9 @ 00431ad9 ==== 
 * signature: undefined4 __thiscall FUN_00431ad9(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00431ad9-00431bc6
 */

undefined4 __thiscall
FUN_00431ad9(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (DAT_0047c9c8 != 0) {
    if ((param_1 < 0) || (DAT_0047c9a0 < param_1)) {
      FUN_004265ba((byte *)s__s__d____sound_buffer_index_ille_0046e294);
    }
    if (*(int *)(DAT_0047c9ac + 0x34 + param_1 * 0x44) != 1) {
      FUN_004265ba((byte *)s__s__d____type_sound_buffer__d_in_0046e2cc);
    }
    if ((*(int *)(DAT_0047c9ac + 0x30 + param_1 * 0x44) != 0) &&
       (iVar1 = (**(code **)(**(int **)(DAT_0047c9ac + 0x2c + param_1 * 0x44) + 0x4c))
                          (*(undefined4 *)(DAT_0047c9ac + 0x2c + param_1 * 0x44),param_2,param_3,
                           param_4,0,this), iVar1 != 0)) {
      FUN_0042ef30(iVar1);
      FUN_004265ba((byte *)s__s__d____error_setting_sound_pos_0046e314);
    }
  }
  return 0;
}


