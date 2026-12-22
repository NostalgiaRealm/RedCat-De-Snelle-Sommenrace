
/* ==== FUN_00438e10 @ 00438e10 ==== 
 * signature: undefined __stdcall FUN_00438e10(void)
 * body: 00438e10-00439138
 */

void FUN_00438e10(void)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_005001c6 != 0) {
    DAT_00530aec = 1;
    iVar3 = (**(code **)(*DAT_00530acc + 0x5c))();
    if (iVar3 != 0) {
      FUN_0047e280(iVar3);
      FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
    }
    iVar3 = (**(code **)(*DAT_00530acc + 0x5c))();
    if (iVar3 != 0) {
      FUN_0047e280(iVar3);
      FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
    }
    iVar3 = (**(code **)(*DAT_00530acc + 100))();
    if (iVar3 != 0) {
      FUN_0047e280(iVar3);
      FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
    }
    iVar3 = (**(code **)(*DAT_00530acc + 100))();
    if (iVar3 != 0) {
      FUN_0047e280(iVar3);
      FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
    }
    iVar3 = (**(code **)(*DAT_00530acc + 100))();
    if (iVar3 != 0) {
      FUN_0047e280(iVar3);
      FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
    }
    iVar3 = (**(code **)(*DAT_00530acc + 100))(DAT_00530acc);
    if (iVar3 != 0) {
      FUN_0047e280(iVar3);
      FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
    }
    pvVar1 = *(void **)(DAT_00530b40 + DAT_004c3e1c * 4);
    FUN_004394b0(pvVar1,(undefined4 *)&stack0xffffffac);
    FUN_00439470(pvVar1,(undefined4 *)&stack0xffffffac);
    iVar2 = DAT_00530ba0;
    iVar3 = *(int *)(DAT_00530b40 + DAT_004c3e1c * 4);
    *(undefined4 *)(iVar3 + 0x4c) = 1;
    *(undefined4 *)(iVar3 + 0x58) = 1;
    FUN_00421bd0(iVar3);
    FUN_00439540(*(void **)(*DAT_00530b98 + iVar2 * 4),*(undefined4 *)(iVar3 + 0x50));
    DAT_00530af0 = 0xb4b4c8;
    if (DAT_00530aec != 0) {
      iVar3 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x22,0xb4b4c8);
      if (iVar3 != 0) {
        FUN_0047e280(iVar3);
        FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
      }
      pvVar1 = *(void **)(DAT_00530b40 + DAT_004c3e1c * 4);
      FUN_004394b0(pvVar1,(undefined4 *)&stack0xffffffac);
      FUN_00439470(pvVar1,(undefined4 *)&stack0xffffffac);
    }
    DAT_00530afc = 0x40600000;
    if (DAT_00530aec != 0) {
      iVar3 = (**(code **)(*DAT_00530acc + 100))(DAT_00530acc,5,0x40600000);
      if (iVar3 != 0) {
        FUN_0047e280(iVar3);
        FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
      }
    }
    FUN_004394f0(&DAT_00530870,0x447a0000);
  }
  return;
}


