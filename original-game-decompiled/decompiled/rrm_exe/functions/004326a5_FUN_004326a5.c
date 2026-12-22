
/* ==== FUN_004326a5 @ 004326a5 ==== 
 * signature: int __cdecl FUN_004326a5(uint * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 004326a5-00432974
 */

int __cdecl
FUN_004326a5(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  if (DAT_0047c9c8 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0042ff28(1);
    if (iVar1 == -1) {
      iVar1 = -1;
    }
    else {
      FUN_004262e6((byte *)s_new_3d_buffer_used__d_0046e9e0);
      iVar2 = FUN_004310c5((LPCSTR)param_1,iVar1);
      if (iVar2 == 0) {
        *(undefined4 *)(DAT_0047c9ac + 0x30 + iVar1 * 0x44) = 1;
        FUN_0044efc0((uint *)(DAT_0047c9ac + iVar1 * 0x44),param_1);
        *(int *)(DAT_0047c9ac + 0x38 + iVar1 * 0x44) =
             *(int *)(DAT_0047c9ac + 0x38 + iVar1 * 0x44) + 1;
        iVar2 = FUN_0042f767(iVar1);
        if (iVar2 == 0) {
          iVar2 = (**(code **)(**(int **)(DAT_0047c9ac + 0x28 + iVar1 * 0x44) + 0x30))
                            (*(undefined4 *)(DAT_0047c9ac + 0x28 + iVar1 * 0x44),0,0,param_2);
          if (iVar2 != 0) {
            FUN_0042ef30(iVar2);
            FUN_004265ba((byte *)s__s__d____error_playing_sound__d___0046ea04);
          }
          iVar2 = (**(code **)(**(int **)(DAT_0047c9ac + 0x2c + iVar1 * 0x44) + 0x4c))
                            (*(undefined4 *)(DAT_0047c9ac + 0x2c + iVar1 * 0x44),param_3,param_4,
                             param_5,0);
          if (iVar2 != 0) {
            FUN_0042ef30(iVar2);
            FUN_004265ba((byte *)s__s__d____error_setting_position___0046ea38);
          }
          iVar2 = (**(code **)(**(int **)(DAT_0047c9ac + 0x2c + iVar1 * 0x44) + 0x44))
                            (*(undefined4 *)(DAT_0047c9ac + 0x2c + iVar1 * 0x44),0x41200000,0);
          if (iVar2 != 0) {
            FUN_0042ef30(iVar2);
            FUN_004265ba((byte *)s__s__d____error_setting_position___0046ea70);
          }
          iVar2 = (**(code **)(**(int **)(DAT_0047c9ac + 0x2c + iVar1 * 0x44) + 0x40))
                            (*(undefined4 *)(DAT_0047c9ac + 0x2c + iVar1 * 0x44),0x461c4000,0);
          if (iVar2 != 0) {
            FUN_0042ef30(iVar2);
            FUN_004265ba((byte *)s__s__d____error_setting_position___0046eaa8);
          }
          iVar2 = (**(code **)(**(int **)(DAT_0047c9ac + 0x2c + iVar1 * 0x44) + 0x48))
                            (*(undefined4 *)(DAT_0047c9ac + 0x2c + iVar1 * 0x44),1,0);
          if (iVar2 != 0) {
            FUN_0042ef30(iVar2);
            FUN_004265ba((byte *)s__s__d____error_setting_position___0046eae0);
          }
        }
        else {
          FUN_004265ba((byte *)s__s__d____sound_buffer__d_type__d_0046eb18);
        }
      }
      else {
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}


