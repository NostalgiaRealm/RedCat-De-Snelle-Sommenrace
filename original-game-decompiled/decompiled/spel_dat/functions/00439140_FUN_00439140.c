
/* ==== FUN_00439140 @ 00439140 ==== 
 * signature: undefined __stdcall FUN_00439140(void)
 * body: 00439140-004393d3
 */

void FUN_00439140(void)

{
  void *this;
  int iVar1;
  
  if (DAT_005001c6 != 0) {
    DAT_00530aec = 0;
    iVar1 = (**(code **)(*DAT_00530acc + 0x5c))();
    if (iVar1 != 0) {
      FUN_0047e280(iVar1);
      FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
    }
    iVar1 = (**(code **)(*DAT_00530acc + 0x5c))();
    if (iVar1 != 0) {
      FUN_0047e280(iVar1);
      FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
    }
    iVar1 = (**(code **)(*DAT_00530acc + 100))();
    if (iVar1 != 0) {
      FUN_0047e280(iVar1);
      FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
    }
    iVar1 = (**(code **)(*DAT_00530acc + 100))();
    if (iVar1 != 0) {
      FUN_0047e280(iVar1);
      FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
    }
    iVar1 = (**(code **)(*DAT_00530acc + 100))();
    if (iVar1 != 0) {
      FUN_0047e280(iVar1);
      FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
    }
    iVar1 = (**(code **)(*DAT_00530acc + 100))(DAT_00530acc);
    if (iVar1 != 0) {
      FUN_0047e280(iVar1);
      FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
    }
    if (DAT_004c430c != -1) {
      FUN_00439410(*(int *)(DAT_00530b40 + DAT_004c430c * 4));
    }
    DAT_00530af0 = 0xb4b4c8;
    if (DAT_00530aec != 0) {
      iVar1 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x22,0xb4b4c8);
      if (iVar1 != 0) {
        FUN_0047e280(iVar1);
        FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
      }
      this = *(void **)(DAT_00530b40 + DAT_004c3e1c * 4);
      FUN_004394b0(this,(undefined4 *)&stack0xffffffac);
      FUN_00439470(this,(undefined4 *)&stack0xffffffac);
    }
    DAT_00530afc = 0x40600000;
    if (DAT_00530aec != 0) {
      iVar1 = (**(code **)(*DAT_00530acc + 100))(DAT_00530acc,5,0x40600000);
      if (iVar1 != 0) {
        FUN_0047e280(iVar1);
        FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
      }
    }
    FUN_004394f0(&DAT_00530870,0x447a0000);
  }
  return;
}


