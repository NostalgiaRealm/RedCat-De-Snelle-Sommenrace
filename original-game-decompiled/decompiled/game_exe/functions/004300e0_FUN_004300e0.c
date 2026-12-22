
/* ==== FUN_004300e0 @ 004300e0 ==== 
 * signature: undefined __stdcall FUN_004300e0(void)
 * body: 004300e0-004303d8
 */

void FUN_004300e0(void)

{
  void *this;
  int iVar1;
  int *piStack_54;
  float fStack_50;
  
  if (DAT_004d580c != 0) {
    DAT_00505ac4 = 0;
    iVar1 = (**(code **)(*DAT_00505aa4 + 0x5c))();
    if (iVar1 != 0) {
      FUN_004599b0(iVar1);
      FUN_004611f0(s__s__d_____FOG__error_setting_ren_004867c4);
    }
    iVar1 = (**(code **)(*DAT_00505aa4 + 0x5c))();
    if (iVar1 != 0) {
      FUN_004599b0(iVar1);
      FUN_004611f0(s__s__d_____FOG__error_setting_ren_004867c4);
    }
    iVar1 = (**(code **)(*DAT_00505aa4 + 100))();
    if (iVar1 != 0) {
      FUN_004599b0(iVar1);
      fStack_50 = 6.153558e-39;
      FUN_004611f0(s__s__d_____FOG__error_setting_ren_004867c4);
    }
    iVar1 = (**(code **)(*DAT_00505aa4 + 100))();
    if (iVar1 != 0) {
      fStack_50 = 6.153605e-39;
      FUN_004599b0(iVar1);
      fStack_50 = 3.48923e-43;
      piStack_54 = (int *)s_______Libs_Win3DLib_Include_d3de_00485cf0;
      FUN_004611f0(s__s__d_____FOG__error_setting_ren_004867c4);
    }
    fStack_50 = 8.40779e-45;
    piStack_54 = DAT_00505aa4;
    iVar1 = (**(code **)(*DAT_00505aa4 + 100))();
    if (iVar1 != 0) {
      FUN_004599b0(iVar1);
      FUN_004611f0(s__s__d_____FOG__error_setting_ren_004867c4);
    }
    iVar1 = (**(code **)(*DAT_00505aa4 + 100))(DAT_00505aa4,4,DAT_00505acc);
    if (iVar1 != 0) {
      FUN_004599b0(iVar1);
      FUN_004611f0(s__s__d_____FOG__error_setting_ren_004867c4);
    }
    if (DAT_00498758 != -1) {
      FUN_004303e0(*(int *)(DAT_00505b18 + DAT_00498758 * 4));
    }
    DAT_00505ac8 = 0xb4b4c8;
    if (DAT_00505ac4 != 0) {
      iVar1 = (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x22,0xb4b4c8);
      if (iVar1 != 0) {
        FUN_004599b0(iVar1);
        FUN_004611f0(s__s__d_____FOG__error_setting_ren_004867c4);
      }
      piStack_54 = (int *)((float)(DAT_00505ac8 >> 0x10) * 0.003921569);
      fStack_50 = (float)(DAT_00505ac8 >> 8 & 0xff) * 0.003921569;
      this = *(void **)(DAT_00505b18 + DAT_00498044 * 4);
      FUN_00430480(this,&piStack_54);
      FUN_00430440(this,&piStack_54);
    }
    DAT_00505ad4 = 0x40600000;
    if (DAT_00505ac4 != 0) {
      iVar1 = (**(code **)(*DAT_00505aa4 + 100))(DAT_00505aa4,5,0x40600000);
      if (iVar1 != 0) {
        FUN_004599b0(iVar1);
        FUN_004611f0(s__s__d_____FOG__error_setting_ren_004867c4);
      }
    }
    DAT_00505ad8 = 0x447a0000;
    if (DAT_00505ac4 != 0) {
      iVar1 = (**(code **)(*DAT_00505aa4 + 100))(DAT_00505aa4,6,0x447a0000);
      if (iVar1 != 0) {
        FUN_004599b0(iVar1);
        FUN_004611f0(s__s__d_____FOG__error_setting_ren_004867c4);
      }
    }
  }
  return;
}


