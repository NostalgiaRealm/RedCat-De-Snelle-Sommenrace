
/* ==== FUN_004088c3 @ 004088c3 ==== 
 * signature: undefined4 __thiscall FUN_004088c3(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004088c3-004089b0
 */

undefined4 __thiscall
FUN_004088c3(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (DAT_0043d404 != 0) {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_004306e0);
    }
    if (*(int *)(DAT_0043d3e8 + 0x34 + param_1 * 0x44) != 1) {
      FUN_004017ca((byte *)s__s__d____type_sound_buffer__d_in_00430718);
    }
    if ((*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) != 0) &&
       (iVar1 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x2c + param_1 * 0x44) + 0x50))
                          (*(undefined4 *)(DAT_0043d3e8 + 0x2c + param_1 * 0x44),param_2,param_3,
                           param_4,0,this), iVar1 != 0)) {
      FUN_00405a40(iVar1);
      FUN_004017ca((byte *)s__s__d____error_setting_sound_vel_00430760);
    }
  }
  return 0;
}


