
/* ==== FUN_004292e0 @ 004292e0 ==== 
 * signature: undefined4 __cdecl FUN_004292e0(int param_1, int param_2)
 * body: 004292e0-00429585
 */

undefined4 __cdecl FUN_004292e0(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  FUN_00428a80();
  if (DAT_00473620 == 0) {
    if (DAT_00473624 == 0) {
      if (DAT_00465818 == -1) {
        if (DAT_0046581c == -1) {
          FUN_00423b10((byte *)s_Using_default_driver_00465e00);
          iVar1 = DirectSoundCreate(0,&DAT_004735f4,0);
          if (iVar1 != 0) {
            FUN_004287d0(iVar1);
            goto LAB_004293e4;
          }
          pcVar2 = s_Default_driver_init_failure___No_00465dac;
        }
        else {
          FUN_00423b10((byte *)s_Attempting_to_use_secondary_driv_00465e50);
          iVar1 = DirectSoundCreate(DAT_00473600 + DAT_0046581c * 0xd8,&DAT_004735f4,0);
          if (iVar1 != 0) {
            FUN_004287d0(iVar1);
LAB_004293e4:
            FUN_00423b10((byte *)s__s__d____error_creating_sound_ob_00465dd4);
            return 0x2af9;
          }
          pcVar2 = s_Attempting_to_use_secondary__unk_00465e18;
        }
      }
      else {
        FUN_00423b10((byte *)s_Attempting_to_use_sb16_driver_00465ea0);
        iVar1 = DirectSoundCreate(DAT_00473600 + DAT_00465818 * 0xd8,&DAT_004735f4,0);
        if (iVar1 != 0) {
          FUN_004287d0(iVar1);
          goto LAB_004293e4;
        }
        pcVar2 = s_Attempting_to_use_sb16_driver_su_00465e74;
      }
      DAT_00473624 = 1;
      FUN_00423b10((byte *)pcVar2);
    }
    if (DAT_00473628 == 0) {
      iVar1 = (**(code **)(*DAT_004735f4 + 0x18))(DAT_004735f4,DAT_004734a4,3);
      if ((iVar1 != 0) != 0) {
        FUN_004287d0((uint)(iVar1 != 0));
        FUN_00423b10((byte *)s__s__d____error_setting_the_coop_l_00465d7c);
        return 0x2af9;
      }
      DAT_00473628 = 1;
    }
    if (DAT_0047362c == 0) {
      DAT_00473604 = LocalAlloc(0x40,param_1 * 0x44);
      if (DAT_00473604 == (HLOCAL)0x0) {
        FUN_00423d00((byte *)s__s__d____not_enough_memory_to_cr_00465d44);
      }
      DAT_0047362c = 1;
    }
    DAT_004735f8 = param_1;
    if (0 < param_1) {
      iVar1 = 0;
      do {
        param_1 = param_1 + -1;
        *(undefined4 *)(iVar1 + 0x30 + (int)DAT_00473604) = 0;
        *(undefined4 *)(iVar1 + 0x38 + (int)DAT_00473604) = 0;
        *(undefined4 *)(iVar1 + 0x34 + (int)DAT_00473604) = 0;
        *(undefined4 *)(iVar1 + 0x40 + (int)DAT_00473604) = 0xffffffff;
        iVar1 = iVar1 + 0x44;
      } while (param_1 != 0);
    }
    if ((((-1 < param_2) && (param_2 < 0xe)) ||
        (FUN_00423d00((byte *)s__s__d____error_illegal_sound_mod_00465d14), param_2 != 0xe)) &&
       (DAT_00473630 == 0)) {
      iVar1 = param_2 * 0x10;
      iVar1 = FUN_00428aa0(*(int *)(&DAT_00465738 + iVar1),
                           (short)*(undefined4 *)(&DAT_0046573c + iVar1),
                           *(int *)(&DAT_00465744 + iVar1),*(int *)(&DAT_00465740 + iVar1));
      if (iVar1 != 0) {
        return 0x2afa;
      }
      FUN_00423b10((byte *)s_setting_sound_format__dHz__dbits_00465cdc);
      DAT_00473630 = 1;
    }
    DAT_00473620 = 1;
  }
  return 0;
}


