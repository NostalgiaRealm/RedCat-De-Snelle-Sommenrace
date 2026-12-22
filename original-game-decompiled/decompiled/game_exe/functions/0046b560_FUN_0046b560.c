
/* ==== FUN_0046b560 @ 0046b560 ==== 
 * signature: undefined4 __cdecl FUN_0046b560(int param_1, int param_2)
 * body: 0046b560-0046b811
 */

undefined4 __cdecl FUN_0046b560(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  FUN_0046ac20();
  if (DAT_0050b360 == 0) {
    if (DAT_0050b364 == 0) {
      if (DAT_0049c8d8 == -1) {
        if (DAT_0049c8dc == -1) {
          FUN_00461040(s_Using_default_driver_0049ce40);
          iVar1 = DirectSoundCreate(0,&DAT_0050b334,0);
          if (iVar1 != 0) {
            FUN_0046a930(iVar1);
            goto LAB_0046b66d;
          }
          pcVar2 = s_Default_driver_init_failure___No_0049cdec;
        }
        else {
          FUN_00461040(s_Attempting_to_use_secondary_driv_0049ce90);
          iVar1 = DirectSoundCreate(DAT_0050b340 + DAT_0049c8dc * 0xd8,&DAT_0050b334,0);
          if (iVar1 != 0) {
            FUN_0046a930(iVar1);
LAB_0046b66d:
            FUN_00461040(s__s__d____error_creating_sound_ob_0049ce14);
            return 0x2af9;
          }
          pcVar2 = s_Attempting_to_use_secondary__unk_0049ce58;
        }
      }
      else {
        FUN_00461040(s_Attempting_to_use_sb16_driver_0049cee0);
        iVar1 = DirectSoundCreate(DAT_0050b340 + DAT_0049c8d8 * 0xd8,&DAT_0050b334,0);
        if (iVar1 != 0) {
          FUN_0046a930(iVar1);
          goto LAB_0046b66d;
        }
        pcVar2 = s_Attempting_to_use_sb16_driver_su_0049ceb4;
      }
      DAT_0050b364 = 1;
      FUN_00461040(pcVar2);
    }
    if (DAT_0050b368 == 0) {
      iVar1 = (**(code **)(*DAT_0050b334 + 0x18))(DAT_0050b334,DAT_00505cdc,3);
      if ((iVar1 != 0) != 0) {
        FUN_0046a930((uint)(iVar1 != 0));
        FUN_00461040(s__s__d____error_setting_the_coop_l_0049cdbc);
        return 0x2af9;
      }
      DAT_0050b368 = 1;
    }
    if (DAT_0050b36c == 0) {
      DAT_0050b344 = LocalAlloc(0x40,param_1 * 0x44);
      if (DAT_0050b344 == (HLOCAL)0x0) {
        FUN_004611f0(s__s__d____not_enough_memory_to_cr_0049cd84);
      }
      DAT_0050b36c = 1;
    }
    DAT_0050b338 = param_1;
    if (0 < param_1) {
      iVar1 = 0;
      do {
        param_1 = param_1 + -1;
        *(undefined4 *)((int)DAT_0050b344 + iVar1 + 0x30) = 0;
        *(undefined4 *)((int)DAT_0050b344 + iVar1 + 0x38) = 0;
        *(undefined4 *)((int)DAT_0050b344 + iVar1 + 0x34) = 0;
        *(undefined4 *)((int)DAT_0050b344 + iVar1 + 0x40) = 0xffffffff;
        iVar1 = iVar1 + 0x44;
      } while (param_1 != 0);
    }
    if ((((-1 < param_2) && (param_2 < 0xe)) ||
        (FUN_004611f0(s__s__d____error_illegal_sound_mod_0049cd54), param_2 != 0xe)) &&
       (DAT_0050b370 == 0)) {
      iVar1 = param_2 * 0x10;
      iVar1 = FUN_0046ac40(*(int *)(&DAT_0049c7f8 + iVar1),
                           (short)*(undefined4 *)(&DAT_0049c7fc + iVar1),
                           *(int *)(&DAT_0049c804 + iVar1),*(int *)(&DAT_0049c800 + iVar1));
      if (iVar1 != 0) {
        return 0x2afa;
      }
      FUN_00461040(s_setting_sound_format__dHz__dbits_0049cd1c);
      DAT_0050b370 = 1;
    }
    DAT_0050b360 = 1;
  }
  return 0;
}


