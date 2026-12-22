
/* ==== FUN_00430bcd @ 00430bcd ==== 
 * signature: undefined4 __thiscall FUN_00430bcd(void * this, int param_1, int param_2)
 * body: 00430bcd-00430cb4
 */

undefined4 __thiscall FUN_00430bcd(void *this,int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_0047c9c8 != 0) {
    if ((param_1 < 0) || (DAT_0047c9a0 < param_1)) {
      FUN_004265ba((byte *)s__s__d____sound_buffer_index_ille_0046dc4c);
    }
    if (*(int *)(DAT_0047c9ac + 0x30 + param_1 * 0x44) != 0) {
      if ((param_2 < -10000) || (-100 < param_2)) {
        FUN_004265ba((byte *)s__s__d____attempt_at_setting_buff_0046dc84);
      }
      iVar1 = (**(code **)(**(int **)(DAT_0047c9ac + 0x28 + param_1 * 0x44) + 0x3c))
                        (*(undefined4 *)(DAT_0047c9ac + 0x28 + param_1 * 0x44),param_2,this);
      if (iVar1 != 0) {
        FUN_0042ef30(iVar1);
        FUN_004265ba((byte *)s__s__d____sound_buffer_index_ille_0046dcd0);
      }
    }
  }
  return 0;
}


