
/* ==== FUN_0042fd40 @ 0042fd40 ==== 
 * signature: undefined __stdcall FUN_0042fd40(void)
 * body: 0042fd40-004300dd
 */

void FUN_0042fd40(void)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  float fStack_54;
  
  if (DAT_004d580c != 0) {
    DAT_00505ac4 = 1;
    iVar3 = (**(code **)(*DAT_00505aa4 + 0x5c))();
    if (iVar3 != 0) {
      FUN_004599b0(iVar3);
      FUN_004611f0(s__s__d_____FOG__error_setting_ren_004867c4);
    }
    iVar3 = (**(code **)(*DAT_00505aa4 + 0x5c))();
    if (iVar3 != 0) {
      FUN_004599b0(iVar3);
      FUN_004611f0(s__s__d_____FOG__error_setting_ren_004867c4);
    }
    iVar3 = (**(code **)(*DAT_00505aa4 + 100))();
    if (iVar3 != 0) {
      FUN_004599b0(iVar3);
      fStack_54 = 6.15226e-39;
      FUN_004611f0(s__s__d_____FOG__error_setting_ren_004867c4);
    }
    iVar3 = (**(code **)(*DAT_00505aa4 + 100))();
    if (iVar3 != 0) {
      fStack_54 = 6.152306e-39;
      FUN_004599b0(iVar3);
      fStack_54 = 3.48923e-43;
      FUN_004611f0(s__s__d_____FOG__error_setting_ren_004867c4);
    }
    fStack_54 = 8.40779e-45;
    iVar3 = (**(code **)(*DAT_00505aa4 + 100))(DAT_00505aa4);
    if (iVar3 != 0) {
      FUN_004599b0(iVar3);
      FUN_004611f0(s__s__d_____FOG__error_setting_ren_004867c4);
    }
    iVar3 = (**(code **)(*DAT_00505aa4 + 100))(DAT_00505aa4,4,DAT_00505acc);
    if (iVar3 != 0) {
      FUN_004599b0(iVar3);
      FUN_004611f0(s__s__d_____FOG__error_setting_ren_004867c4);
    }
    fStack_54 = (float)(DAT_00505ac8 >> 0x10) * 0.003921569;
    pvVar1 = *(void **)(DAT_00505b18 + DAT_00498044 * 4);
    FUN_00430480(pvVar1,&fStack_54);
    FUN_00430440(pvVar1,&fStack_54);
    iVar2 = DAT_00505b78;
    iVar3 = *(int *)(DAT_00505b18 + DAT_00498044 * 4);
    *(undefined4 *)(iVar3 + 0x4c) = 1;
    *(undefined4 *)(iVar3 + 0x58) = 1;
    FUN_00420cf0(iVar3);
    FUN_004304c0(*(void **)(*DAT_00505b70 + iVar2 * 4),*(undefined4 *)(iVar3 + 0x50));
    DAT_00505ac8 = 0xb4b4c8;
    if (DAT_00505ac4 != 0) {
      iVar3 = (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x22,0xb4b4c8);
      if (iVar3 != 0) {
        FUN_004599b0(iVar3);
        FUN_004611f0(s__s__d_____FOG__error_setting_ren_004867c4);
      }
      fStack_54 = (float)(DAT_00505ac8 >> 0x10) * 0.003921569;
      pvVar1 = *(void **)(DAT_00505b18 + DAT_00498044 * 4);
      FUN_00430480(pvVar1,&fStack_54);
      FUN_00430440(pvVar1,&fStack_54);
    }
    DAT_00505ad4 = 0x40600000;
    if (DAT_00505ac4 != 0) {
      iVar3 = (**(code **)(*DAT_00505aa4 + 100))(DAT_00505aa4,5,0x40600000);
      if (iVar3 != 0) {
        FUN_004599b0(iVar3);
        FUN_004611f0(s__s__d_____FOG__error_setting_ren_004867c4);
      }
    }
    DAT_00505ad8 = 0x447a0000;
    if (DAT_00505ac4 != 0) {
      iVar3 = (**(code **)(*DAT_00505aa4 + 100))(DAT_00505aa4,6,0x447a0000);
      if (iVar3 != 0) {
        FUN_004599b0(iVar3);
        FUN_004611f0(s__s__d_____FOG__error_setting_ren_004867c4);
      }
    }
  }
  return;
}


