
/* ==== FUN_0043024e @ 0043024e ==== 
 * signature: undefined4 __cdecl FUN_0043024e(int param_1, int param_2)
 * body: 0043024e-004305f2
 */

undefined4 __cdecl FUN_0043024e(int param_1,int param_2)

{
  int iVar1;
  int local_c;
  
  FUN_0042f25d();
  if (DAT_0047c9c8 != 0) {
    return 0;
  }
  if (DAT_0047c9cc == 0) {
    if (DAT_0046cd28 == -1) {
      if (DAT_0046cd2c == -1) {
        FUN_004262e6((byte *)s_Using_default_driver_0046d6a0);
        iVar1 = DirectSoundCreate(0,&DAT_0047c99c,0);
        if (iVar1 != 0) {
          FUN_0042ef30(iVar1);
          FUN_004262e6((byte *)s__s__d____error_creating_sound_ob_0046d6c4);
          return 0x2af9;
        }
        DAT_0047c9cc = 1;
        FUN_004262e6((byte *)s_Default_driver_init_failure___No_0046d6f0);
      }
      else {
        FUN_004262e6((byte *)s_Attempting_to_use_secondary_driv_0046d60c);
        iVar1 = DirectSoundCreate(DAT_0047c9a8 + DAT_0046cd2c * 0xd8,&DAT_0047c99c,0);
        if (iVar1 != 0) {
          FUN_0042ef30(iVar1);
          FUN_004262e6((byte *)s__s__d____error_creating_sound_ob_0046d63c);
          return 0x2af9;
        }
        DAT_0047c9cc = 1;
        FUN_004262e6((byte *)s_Attempting_to_use_secondary__unk_0046d668);
      }
    }
    else {
      FUN_004262e6((byte *)s_Attempting_to_use_sb16_driver_0046d588);
      iVar1 = DirectSoundCreate(DAT_0047c9a8 + DAT_0046cd28 * 0xd8,&DAT_0047c99c,0);
      if (iVar1 != 0) {
        FUN_0042ef30(iVar1);
        FUN_004262e6((byte *)s__s__d____error_creating_sound_ob_0046d5b4);
        return 0x2af9;
      }
      DAT_0047c9cc = 1;
      FUN_004262e6((byte *)s_Attempting_to_use_sb16_driver_su_0046d5e0);
    }
  }
  if (DAT_0047c9d0 == 0) {
    iVar1 = (**(code **)(*DAT_0047c99c + 0x18))(DAT_0047c99c,DAT_0047789c,3);
    if ((iVar1 != 0) != 0) {
      FUN_0042ef30((uint)(iVar1 != 0));
      FUN_004262e6((byte *)s__s__d____error_setting_the_coop_l_0046d724);
      return 0x2af9;
    }
    DAT_0047c9d0 = 1;
  }
  if (DAT_0047c9d4 == 0) {
    DAT_0047c9ac = LocalAlloc(0x40,param_1 * 0x44);
    if (DAT_0047c9ac == (HLOCAL)0x0) {
      FUN_004265ba((byte *)s__s__d____not_enough_memory_to_cr_0046d760);
    }
    DAT_0047c9d4 = 1;
  }
  DAT_0047c9a0 = param_1;
  for (local_c = 0; local_c < param_1; local_c = local_c + 1) {
    *(undefined4 *)((int)DAT_0047c9ac + local_c * 0x44 + 0x30) = 0;
    *(undefined4 *)((int)DAT_0047c9ac + local_c * 0x44 + 0x38) = 0;
    *(undefined4 *)((int)DAT_0047c9ac + local_c * 0x44 + 0x34) = 0;
    *(undefined4 *)((int)DAT_0047c9ac + local_c * 0x44 + 0x40) = 0xffffffff;
  }
  if ((param_2 < 0) || (0xd < param_2)) {
    FUN_004265ba((byte *)s__s__d____error_illegal_sound_mod_0046d798);
  }
  if ((param_2 != 0xe) && (DAT_0047c9d8 == 0)) {
    iVar1 = FUN_0042f28b(*(int *)(&DAT_0046cc48 + param_2 * 0x10),
                         (short)*(undefined4 *)(&DAT_0046cc4c + param_2 * 0x10),
                         *(int *)(&DAT_0046cc54 + param_2 * 0x10),
                         *(int *)(&DAT_0046cc50 + param_2 * 0x10));
    if (iVar1 != 0) {
      return 0x2afa;
    }
    FUN_004262e6((byte *)s_setting_sound_format__dHz__dbits_0046d7d8);
    DAT_0047c9d8 = 1;
  }
  DAT_0047c9c8 = 1;
  return 0;
}


