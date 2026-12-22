
/* ==== FUN_004086d7 @ 004086d7 ==== 
 * signature: undefined4 __thiscall FUN_004086d7(void * this, int param_1, undefined4 * param_2)
 * body: 004086d7-004087cc
 */

undefined4 __thiscall FUN_004086d7(void *this,int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (DAT_0043d404 != 0) {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_00430568);
    }
    if (*(int *)(DAT_0043d3e8 + 0x34 + param_1 * 0x44) != 1) {
      FUN_004017ca((byte *)s__s__d____type_sound_buffer__d_in_004305a0);
    }
    if ((*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) != 0) &&
       (iVar1 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x2c + param_1 * 0x44) + 0x4c))
                          (*(undefined4 *)(DAT_0043d3e8 + 0x2c + param_1 * 0x44),*param_2,param_2[1]
                           ,param_2[2],0,this), iVar1 != 0)) {
      FUN_00405a40(iVar1);
      FUN_004017ca((byte *)s__s__d____error_setting_sound_pos_004305e8);
    }
  }
  return 0;
}


