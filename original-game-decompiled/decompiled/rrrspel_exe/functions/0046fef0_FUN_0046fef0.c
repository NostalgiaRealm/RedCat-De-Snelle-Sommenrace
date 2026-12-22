
/* ==== FUN_0046fef0 @ 0046fef0 ==== 
 * signature: undefined4 __cdecl FUN_0046fef0(int param_1, int param_2)
 * body: 0046fef0-004701a1
 */

undefined4 __cdecl FUN_0046fef0(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  FUN_0046f5b0();
  if (DAT_00512cd8 == 0) {
    if (DAT_00512cdc == 0) {
      if (DAT_004a3f90 == -1) {
        if (DAT_004a3f94 == -1) {
          FUN_004659d0(s_Using_default_driver_004a44f8);
          iVar1 = DirectSoundCreate(0,&DAT_00512cac,0);
          if (iVar1 != 0) {
            FUN_0046f2c0(iVar1);
            goto LAB_0046fffd;
          }
          pcVar2 = s_Default_driver_init_failure___No_004a44a4;
        }
        else {
          FUN_004659d0(s_Attempting_to_use_secondary_driv_004a4548);
          iVar1 = DirectSoundCreate(DAT_00512cb8 + DAT_004a3f94 * 0xd8,&DAT_00512cac,0);
          if (iVar1 != 0) {
            FUN_0046f2c0(iVar1);
LAB_0046fffd:
            FUN_004659d0(s__s__d____error_creating_sound_ob_004a44cc);
            return 0x2af9;
          }
          pcVar2 = s_Attempting_to_use_secondary__unk_004a4510;
        }
      }
      else {
        FUN_004659d0(s_Attempting_to_use_sb16_driver_004a4598);
        iVar1 = DirectSoundCreate(DAT_00512cb8 + DAT_004a3f90 * 0xd8,&DAT_00512cac,0);
        if (iVar1 != 0) {
          FUN_0046f2c0(iVar1);
          goto LAB_0046fffd;
        }
        pcVar2 = s_Attempting_to_use_sb16_driver_su_004a456c;
      }
      DAT_00512cdc = 1;
      FUN_004659d0(pcVar2);
    }
    if (DAT_00512ce0 == 0) {
      iVar1 = (**(code **)(*DAT_00512cac + 0x18))(DAT_00512cac,DAT_0050d654,3);
      if ((iVar1 != 0) != 0) {
        FUN_0046f2c0((uint)(iVar1 != 0));
        FUN_004659d0(s__s__d____error_setting_the_coop_l_004a4474);
        return 0x2af9;
      }
      DAT_00512ce0 = 1;
    }
    if (DAT_00512ce4 == 0) {
      DAT_00512cbc = LocalAlloc(0x40,param_1 * 0x44);
      if (DAT_00512cbc == (HLOCAL)0x0) {
        FUN_00465b80(s__s__d____not_enough_memory_to_cr_004a443c);
      }
      DAT_00512ce4 = 1;
    }
    DAT_00512cb0 = param_1;
    if (0 < param_1) {
      iVar1 = 0;
      do {
        param_1 = param_1 + -1;
        *(undefined4 *)((int)DAT_00512cbc + iVar1 + 0x30) = 0;
        *(undefined4 *)((int)DAT_00512cbc + iVar1 + 0x38) = 0;
        *(undefined4 *)((int)DAT_00512cbc + iVar1 + 0x34) = 0;
        *(undefined4 *)((int)DAT_00512cbc + iVar1 + 0x40) = 0xffffffff;
        iVar1 = iVar1 + 0x44;
      } while (param_1 != 0);
    }
    if ((((-1 < param_2) && (param_2 < 0xe)) ||
        (FUN_00465b80(s__s__d____error_illegal_sound_mod_004a440c), param_2 != 0xe)) &&
       (DAT_00512ce8 == 0)) {
      iVar1 = param_2 * 0x10;
      iVar1 = FUN_0046f5d0(*(int *)(&DAT_004a3eb0 + iVar1),
                           (short)*(undefined4 *)(&DAT_004a3eb4 + iVar1),
                           *(int *)(&DAT_004a3ebc + iVar1),*(int *)(&DAT_004a3eb8 + iVar1));
      if (iVar1 != 0) {
        return 0x2afa;
      }
      FUN_004659d0(s_setting_sound_format__dHz__dbits_004a43d4);
      DAT_00512ce8 = 1;
    }
    DAT_00512cd8 = 1;
  }
  return 0;
}


