
/* ==== FUN_00407537 @ 00407537 ==== 
 * signature: undefined4 __thiscall FUN_00407537(void * this, int param_1, int param_2)
 * body: 00407537-00407624
 */

undefined4 __thiscall FUN_00407537(void *this,int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_0043d404 != 0) {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_0042fd28);
    }
    if (*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) != 0) {
      if (((param_2 < 100) || (100000 < param_2)) && (param_2 != 0)) {
        FUN_004017ca((byte *)s__s__d____attempt_at_setting_buff_0042fd60);
      }
      iVar1 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x44))
                        (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),param_2,this);
      if (iVar1 != 0) {
        FUN_00405a40(iVar1);
        FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_0042fdb4);
      }
    }
  }
  return 0;
}


