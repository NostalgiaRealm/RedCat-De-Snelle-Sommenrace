
/* ==== FUN_0040787d @ 0040787d ==== 
 * signature: undefined4 __thiscall FUN_0040787d(void * this, int param_1, int param_2)
 * body: 0040787d-00407994
 */

undefined4 __thiscall FUN_0040787d(void *this,int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_0043d404 != 0) {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_0042ff98);
    }
    if (*(int *)(DAT_0043d3e8 + 0x34 + param_1 * 0x44) == 1) {
      FUN_004017ca((byte *)s__s__d____type_sound_buffer__d_in_0042ffd0);
    }
    if (*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) != 0) {
      if ((param_2 < -10000) || (10000 < param_2)) {
        FUN_004017ca((byte *)s__s__d____attempt_at_setting_buff_00430018);
      }
      iVar1 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x40))
                        (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),param_2,this);
      if (iVar1 != 0) {
        FUN_00405a40(iVar1);
        FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_00430058);
      }
    }
  }
  return 0;
}


