
/* ==== FUN_00406d5e @ 00406d5e ==== 
 * signature: undefined4 __cdecl FUN_00406d5e(int param_1, int param_2)
 * body: 00406d5e-00407102
 */

undefined4 __cdecl FUN_00406d5e(int param_1,int param_2)

{
  int iVar1;
  int local_c;
  
  FUN_00405d6d();
  if (DAT_0043d404 != 0) {
    return 0;
  }
  if (DAT_0043d408 == 0) {
    if (DAT_0042ef40 == -1) {
      if (DAT_0042ef44 == -1) {
        FUN_004014f6((byte *)s_Using_default_driver_0042f8b8);
        iVar1 = DirectSoundCreate(0,&DAT_0043d3d8,0);
        if (iVar1 != 0) {
          FUN_00405a40(iVar1);
          FUN_004014f6((byte *)s__s__d____error_creating_sound_ob_0042f8dc);
          return 0x2af9;
        }
        DAT_0043d408 = 1;
        FUN_004014f6((byte *)s_Default_driver_init_failure___No_0042f908);
      }
      else {
        FUN_004014f6((byte *)s_Attempting_to_use_secondary_driv_0042f824);
        iVar1 = DirectSoundCreate(DAT_0043d3e4 + DAT_0042ef44 * 0xd8,&DAT_0043d3d8,0);
        if (iVar1 != 0) {
          FUN_00405a40(iVar1);
          FUN_004014f6((byte *)s__s__d____error_creating_sound_ob_0042f854);
          return 0x2af9;
        }
        DAT_0043d408 = 1;
        FUN_004014f6((byte *)s_Attempting_to_use_secondary__unk_0042f880);
      }
    }
    else {
      FUN_004014f6((byte *)s_Attempting_to_use_sb16_driver_0042f7a0);
      iVar1 = DirectSoundCreate(DAT_0043d3e4 + DAT_0042ef40 * 0xd8,&DAT_0043d3d8,0);
      if (iVar1 != 0) {
        FUN_00405a40(iVar1);
        FUN_004014f6((byte *)s__s__d____error_creating_sound_ob_0042f7cc);
        return 0x2af9;
      }
      DAT_0043d408 = 1;
      FUN_004014f6((byte *)s_Attempting_to_use_sb16_driver_su_0042f7f8);
    }
  }
  if (DAT_0043d40c == 0) {
    iVar1 = (**(code **)(*DAT_0043d3d8 + 0x18))(DAT_0043d3d8,DAT_004383f4,3);
    if ((iVar1 != 0) != 0) {
      FUN_00405a40((uint)(iVar1 != 0));
      FUN_004014f6((byte *)s__s__d____error_setting_the_coop_l_0042f93c);
      return 0x2af9;
    }
    DAT_0043d40c = 1;
  }
  if (DAT_0043d410 == 0) {
    DAT_0043d3e8 = LocalAlloc(0x40,param_1 * 0x44);
    if (DAT_0043d3e8 == (HLOCAL)0x0) {
      FUN_004017ca((byte *)s__s__d____not_enough_memory_to_cr_0042f978);
    }
    DAT_0043d410 = 1;
  }
  DAT_0043d3dc = param_1;
  for (local_c = 0; local_c < param_1; local_c = local_c + 1) {
    *(undefined4 *)((int)DAT_0043d3e8 + local_c * 0x44 + 0x30) = 0;
    *(undefined4 *)((int)DAT_0043d3e8 + local_c * 0x44 + 0x38) = 0;
    *(undefined4 *)((int)DAT_0043d3e8 + local_c * 0x44 + 0x34) = 0;
    *(undefined4 *)((int)DAT_0043d3e8 + local_c * 0x44 + 0x40) = 0xffffffff;
  }
  if ((param_2 < 0) || (0xd < param_2)) {
    FUN_004017ca((byte *)s__s__d____error_illegal_sound_mod_0042f9b0);
  }
  if ((param_2 != 0xe) && (DAT_0043d414 == 0)) {
    iVar1 = FUN_00405d9b(*(int *)(&DAT_0042ee60 + param_2 * 0x10),
                         (short)*(undefined4 *)(&DAT_0042ee64 + param_2 * 0x10),
                         *(int *)(&DAT_0042ee6c + param_2 * 0x10),
                         *(int *)(&DAT_0042ee68 + param_2 * 0x10));
    if (iVar1 != 0) {
      return 0x2afa;
    }
    FUN_004014f6((byte *)s_setting_sound_format__dHz__dbits_0042f9f0);
    DAT_0043d414 = 1;
  }
  DAT_0043d404 = 1;
  return 0;
}


