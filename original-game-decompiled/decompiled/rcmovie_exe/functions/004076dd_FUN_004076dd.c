
/* ==== FUN_004076dd @ 004076dd ==== 
 * signature: undefined4 __thiscall FUN_004076dd(void * this, int param_1, int param_2)
 * body: 004076dd-004077c4
 */

undefined4 __thiscall FUN_004076dd(void *this,int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_0043d404 != 0) {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_0042fe64);
    }
    if (*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) != 0) {
      if ((param_2 < -10000) || (-100 < param_2)) {
        FUN_004017ca((byte *)s__s__d____attempt_at_setting_buff_0042fe9c);
      }
      iVar1 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x3c))
                        (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),param_2,this);
      if (iVar1 != 0) {
        FUN_00405a40(iVar1);
        FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_0042fee8);
      }
    }
  }
  return 0;
}


