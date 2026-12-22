
/* ==== FUN_0048e790 @ 0048e790 ==== 
 * signature: undefined4 __cdecl FUN_0048e790(int param_1, int param_2)
 * body: 0048e790-0048ea35
 */

undefined4 __cdecl FUN_0048e790(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  FUN_0048de40();
  if (DAT_005404b4 == 0) {
    if (DAT_005404b8 == 0) {
      if (DAT_004c7f98 == -1) {
        if (DAT_004c7f9c == -1) {
          FUN_00483530((byte *)s_Using_default_driver_004c8550);
          iVar1 = DirectSoundCreate(0,&DAT_00540488,0);
          if (iVar1 != 0) {
            FUN_0048db90(iVar1);
            goto LAB_0048e894;
          }
          pcVar2 = s_Default_driver_init_failure___No_004c84fc;
        }
        else {
          FUN_00483530((byte *)s_Attempting_to_use_secondary_driv_004c85a0);
          iVar1 = DirectSoundCreate(DAT_00540494 + DAT_004c7f9c * 0xd8,&DAT_00540488,0);
          if (iVar1 != 0) {
            FUN_0048db90(iVar1);
LAB_0048e894:
            FUN_00483530((byte *)s__s__d____error_creating_sound_ob_004c8524);
            return 0x2af9;
          }
          pcVar2 = s_Attempting_to_use_secondary__unk_004c8568;
        }
      }
      else {
        FUN_00483530((byte *)s_Attempting_to_use_sb16_driver_004c85f0);
        iVar1 = DirectSoundCreate(DAT_00540494 + DAT_004c7f98 * 0xd8,&DAT_00540488,0);
        if (iVar1 != 0) {
          FUN_0048db90(iVar1);
          goto LAB_0048e894;
        }
        pcVar2 = s_Attempting_to_use_sb16_driver_su_004c85c4;
      }
      DAT_005404b8 = 1;
      FUN_00483530((byte *)pcVar2);
    }
    if (DAT_005404bc == 0) {
      iVar1 = (**(code **)(*DAT_00540488 + 0x18))(DAT_00540488,DAT_00530d64,3);
      if ((iVar1 != 0) != 0) {
        FUN_0048db90((uint)(iVar1 != 0));
        FUN_00483530((byte *)s__s__d____error_setting_the_coop_l_004c84cc);
        return 0x2af9;
      }
      DAT_005404bc = 1;
    }
    if (DAT_005404c0 == 0) {
      DAT_00540498 = LocalAlloc(0x40,param_1 * 0x44);
      if (DAT_00540498 == (HLOCAL)0x0) {
        FUN_00483730((byte *)s__s__d____not_enough_memory_to_cr_004c8494);
      }
      DAT_005404c0 = 1;
    }
    DAT_0054048c = param_1;
    if (0 < param_1) {
      iVar1 = 0;
      do {
        param_1 = param_1 + -1;
        *(undefined4 *)(iVar1 + 0x30 + (int)DAT_00540498) = 0;
        *(undefined4 *)(iVar1 + 0x38 + (int)DAT_00540498) = 0;
        *(undefined4 *)(iVar1 + 0x34 + (int)DAT_00540498) = 0;
        *(undefined4 *)(iVar1 + 0x40 + (int)DAT_00540498) = 0xffffffff;
        iVar1 = iVar1 + 0x44;
      } while (param_1 != 0);
    }
    if ((((-1 < param_2) && (param_2 < 0xe)) ||
        (FUN_00483730((byte *)s__s__d____error_illegal_sound_mod_004c8464), param_2 != 0xe)) &&
       (DAT_005404c4 == 0)) {
      iVar1 = param_2 * 0x10;
      iVar1 = FUN_0048de60(*(int *)(&DAT_004c7eb8 + iVar1),
                           (short)*(undefined4 *)(&DAT_004c7ebc + iVar1),
                           *(int *)(&DAT_004c7ec4 + iVar1),*(int *)(&DAT_004c7ec0 + iVar1));
      if (iVar1 != 0) {
        return 0x2afa;
      }
      FUN_00483530((byte *)s_setting_sound_format__dHz__dbits_004c842c);
      DAT_005404c4 = 1;
    }
    DAT_005404b4 = 1;
  }
  return 0;
}


