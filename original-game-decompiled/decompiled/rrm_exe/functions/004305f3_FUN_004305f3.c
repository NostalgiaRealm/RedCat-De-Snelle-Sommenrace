
/* ==== FUN_004305f3 @ 004305f3 ==== 
 * signature: undefined4 __cdecl FUN_004305f3(int param_1, int param_2, int param_3)
 * body: 004305f3-00430a26
 */

undefined4 __cdecl FUN_004305f3(int param_1,int param_2,int param_3)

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
        FUN_004262e6((byte *)s_Using_default_driver_0046d918);
        iVar1 = DirectSoundCreate(0,&DAT_0047c99c,0);
        if (iVar1 != 0) {
          FUN_0042ef30(iVar1);
          FUN_004262e6((byte *)s__s__d____error_creating_sound_ob_0046d93c);
          return 0x2af9;
        }
        DAT_0047c9cc = 1;
        FUN_004262e6((byte *)s_Default_driver_init_failure___No_0046d968);
      }
      else {
        FUN_004262e6((byte *)s_Attempting_to_use_secondary_driv_0046d884);
        iVar1 = DirectSoundCreate(DAT_0047c9a8 + DAT_0046cd2c * 0xd8,&DAT_0047c99c,0);
        if (iVar1 != 0) {
          FUN_0042ef30(iVar1);
          FUN_004262e6((byte *)s__s__d____error_creating_sound_ob_0046d8b4);
          return 0x2af9;
        }
        DAT_0047c9cc = 1;
        FUN_004262e6((byte *)s_Attempting_to_use_secondary__unk_0046d8e0);
      }
    }
    else {
      FUN_004262e6((byte *)s_Attempting_to_use_sb16_driver_0046d800);
      iVar1 = DirectSoundCreate(DAT_0047c9a8 + DAT_0046cd28 * 0xd8,&DAT_0047c99c,0);
      if (iVar1 != 0) {
        FUN_0042ef30(iVar1);
        FUN_004262e6((byte *)s__s__d____error_creating_sound_ob_0046d82c);
        return 0x2af9;
      }
      DAT_0047c9cc = 1;
      FUN_004262e6((byte *)s_Attempting_to_use_sb16_driver_su_0046d858);
    }
  }
  if (DAT_0047c9d0 == 0) {
    iVar1 = (**(code **)(*DAT_0047c99c + 0x18))(DAT_0047c99c,DAT_0047789c,3);
    if ((iVar1 != 0) != 0) {
      FUN_0042ef30((uint)(iVar1 != 0));
      FUN_004262e6((byte *)s__s__d____error_setting_the_coop_l_0046d99c);
      return 0x2af9;
    }
    DAT_0047c9d0 = 1;
  }
  if (DAT_0047c9d4 == 0) {
    DAT_0047c9a0 = param_1 + param_2;
    DAT_0047c9ac = LocalAlloc(0x40,DAT_0047c9a0 * 0x44);
    if (DAT_0047c9ac == (HLOCAL)0x0) {
      FUN_004265ba((byte *)s__s__d____not_enough_memory_to_cr_0046d9d8);
    }
    DAT_0047c9d4 = 1;
  }
  FUN_004262e6((byte *)s_sound_init_0046da10);
  for (local_c = 0; local_c < DAT_0047c9a0; local_c = local_c + 1) {
    if (local_c < param_2) {
      *(undefined4 *)((int)DAT_0047c9ac + local_c * 0x44 + 0x34) = 1;
    }
    else {
      *(undefined4 *)((int)DAT_0047c9ac + local_c * 0x44 + 0x34) = 0;
    }
    *(undefined4 *)((int)DAT_0047c9ac + local_c * 0x44 + 0x30) = 0;
    *(undefined4 *)((int)DAT_0047c9ac + local_c * 0x44 + 0x38) = 0;
  }
  if ((param_3 < 0) || (0xd < param_3)) {
    FUN_004265ba((byte *)s__s__d____error_illegal_sound_mod_0046da1c);
  }
  if ((param_3 != 0xe) &&
     (FUN_004262e6((byte *)s_setting_3d_output_format_0046da4c), DAT_0047c9d8 == 0)) {
    iVar1 = FUN_0042f3e9(*(int *)(&DAT_0046cc48 + param_3 * 0x10),
                         (short)*(undefined4 *)(&DAT_0046cc4c + param_3 * 0x10),
                         *(int *)(&DAT_0046cc54 + param_3 * 0x10),
                         *(int *)(&DAT_0046cc50 + param_3 * 0x10));
    if (iVar1 != 0) {
      return 0x2afa;
    }
    FUN_004262e6((byte *)s_setting_sound_format__dHz__dbits_0046da78);
    DAT_0047c9d8 = 1;
  }
  FUN_004262e6((byte *)s_query_interface_0046daa0);
  iVar1 = (**(code **)*DAT_0047c9a4)(DAT_0047c9a4,&DAT_0045d2f8,&DAT_0047c994);
  if (iVar1 != 0) {
    FUN_0042ef30(iVar1);
    FUN_004265ba((byte *)s__s__d____could_not_query_interfa_0046dac0);
  }
  FUN_004262e6((byte *)s_done_0046dafc);
  DAT_0047c9c8 = 1;
  return 0;
}


