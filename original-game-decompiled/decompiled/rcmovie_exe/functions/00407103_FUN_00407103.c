
/* ==== FUN_00407103 @ 00407103 ==== 
 * signature: undefined4 __cdecl FUN_00407103(int param_1, int param_2, int param_3)
 * body: 00407103-00407536
 */

undefined4 __cdecl FUN_00407103(int param_1,int param_2,int param_3)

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
        FUN_004014f6((byte *)s_Using_default_driver_0042fb30);
        iVar1 = DirectSoundCreate(0,&DAT_0043d3d8,0);
        if (iVar1 != 0) {
          FUN_00405a40(iVar1);
          FUN_004014f6((byte *)s__s__d____error_creating_sound_ob_0042fb54);
          return 0x2af9;
        }
        DAT_0043d408 = 1;
        FUN_004014f6((byte *)s_Default_driver_init_failure___No_0042fb80);
      }
      else {
        FUN_004014f6((byte *)s_Attempting_to_use_secondary_driv_0042fa9c);
        iVar1 = DirectSoundCreate(DAT_0043d3e4 + DAT_0042ef44 * 0xd8,&DAT_0043d3d8,0);
        if (iVar1 != 0) {
          FUN_00405a40(iVar1);
          FUN_004014f6((byte *)s__s__d____error_creating_sound_ob_0042facc);
          return 0x2af9;
        }
        DAT_0043d408 = 1;
        FUN_004014f6((byte *)s_Attempting_to_use_secondary__unk_0042faf8);
      }
    }
    else {
      FUN_004014f6((byte *)s_Attempting_to_use_sb16_driver_0042fa18);
      iVar1 = DirectSoundCreate(DAT_0043d3e4 + DAT_0042ef40 * 0xd8,&DAT_0043d3d8,0);
      if (iVar1 != 0) {
        FUN_00405a40(iVar1);
        FUN_004014f6((byte *)s__s__d____error_creating_sound_ob_0042fa44);
        return 0x2af9;
      }
      DAT_0043d408 = 1;
      FUN_004014f6((byte *)s_Attempting_to_use_sb16_driver_su_0042fa70);
    }
  }
  if (DAT_0043d40c == 0) {
    iVar1 = (**(code **)(*DAT_0043d3d8 + 0x18))(DAT_0043d3d8,DAT_004383f4,3);
    if ((iVar1 != 0) != 0) {
      FUN_00405a40((uint)(iVar1 != 0));
      FUN_004014f6((byte *)s__s__d____error_setting_the_coop_l_0042fbb4);
      return 0x2af9;
    }
    DAT_0043d40c = 1;
  }
  if (DAT_0043d410 == 0) {
    DAT_0043d3dc = param_1 + param_2;
    DAT_0043d3e8 = LocalAlloc(0x40,DAT_0043d3dc * 0x44);
    if (DAT_0043d3e8 == (HLOCAL)0x0) {
      FUN_004017ca((byte *)s__s__d____not_enough_memory_to_cr_0042fbf0);
    }
    DAT_0043d410 = 1;
  }
  FUN_004014f6((byte *)s_sound_init_0042fc28);
  for (local_c = 0; local_c < DAT_0043d3dc; local_c = local_c + 1) {
    if (local_c < param_2) {
      *(undefined4 *)((int)DAT_0043d3e8 + local_c * 0x44 + 0x34) = 1;
    }
    else {
      *(undefined4 *)((int)DAT_0043d3e8 + local_c * 0x44 + 0x34) = 0;
    }
    *(undefined4 *)((int)DAT_0043d3e8 + local_c * 0x44 + 0x30) = 0;
    *(undefined4 *)((int)DAT_0043d3e8 + local_c * 0x44 + 0x38) = 0;
  }
  if ((param_3 < 0) || (0xd < param_3)) {
    FUN_004017ca((byte *)s__s__d____error_illegal_sound_mod_0042fc34);
  }
  if ((param_3 != 0xe) &&
     (FUN_004014f6((byte *)s_setting_3d_output_format_0042fc64), DAT_0043d414 == 0)) {
    iVar1 = FUN_00405ef9(*(int *)(&DAT_0042ee60 + param_3 * 0x10),
                         (short)*(undefined4 *)(&DAT_0042ee64 + param_3 * 0x10),
                         *(int *)(&DAT_0042ee6c + param_3 * 0x10),
                         *(int *)(&DAT_0042ee68 + param_3 * 0x10));
    if (iVar1 != 0) {
      return 0x2afa;
    }
    FUN_004014f6((byte *)s_setting_sound_format__dHz__dbits_0042fc90);
    DAT_0043d414 = 1;
  }
  FUN_004014f6((byte *)s_query_interface_0042fcb8);
  iVar1 = (**(code **)*DAT_0043d3e0)(DAT_0043d3e0,&DAT_004298b0,&DAT_0043d3d0);
  if (iVar1 != 0) {
    FUN_00405a40(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_query_interfa_0042fcd8);
  }
  FUN_004014f6((byte *)s_done_0042fd14);
  DAT_0043d404 = 1;
  return 0;
}


