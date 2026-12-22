
/* ==== FUN_00430670 @ 00430670 ==== 
 * signature: undefined __stdcall FUN_00430670(void)
 * body: 00430670-00430a0d
 */

void FUN_00430670(void)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  float fStack_54;
  
  if (DAT_004dcf44 != 0) {
    DAT_0050d43c = 1;
    iVar3 = (**(code **)(*DAT_0050d41c + 0x5c))();
    if (iVar3 != 0) {
      FUN_0045e410(iVar3);
      FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
    }
    iVar3 = (**(code **)(*DAT_0050d41c + 0x5c))();
    if (iVar3 != 0) {
      FUN_0045e410(iVar3);
      FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
    }
    iVar3 = (**(code **)(*DAT_0050d41c + 100))();
    if (iVar3 != 0) {
      FUN_0045e410(iVar3);
      fStack_54 = 6.155555e-39;
      FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
    }
    iVar3 = (**(code **)(*DAT_0050d41c + 100))();
    if (iVar3 != 0) {
      fStack_54 = 6.155601e-39;
      FUN_0045e410(iVar3);
      fStack_54 = 3.48923e-43;
      FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
    }
    fStack_54 = 8.40779e-45;
    iVar3 = (**(code **)(*DAT_0050d41c + 100))(DAT_0050d41c);
    if (iVar3 != 0) {
      FUN_0045e410(iVar3);
      FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
    }
    iVar3 = (**(code **)(*DAT_0050d41c + 100))(DAT_0050d41c,4,DAT_0050d444);
    if (iVar3 != 0) {
      FUN_0045e410(iVar3);
      FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
    }
    fStack_54 = (float)(DAT_0050d440 >> 0x10) * 0.003921569;
    pvVar1 = *(void **)(DAT_0050d490 + DAT_0049f6fc * 4);
    FUN_00430db0(pvVar1,&fStack_54);
    FUN_00430d70(pvVar1,&fStack_54);
    iVar2 = DAT_0050d4f0;
    iVar3 = *(int *)(DAT_0050d490 + DAT_0049f6fc * 4);
    *(undefined4 *)(iVar3 + 0x4c) = 1;
    *(undefined4 *)(iVar3 + 0x58) = 1;
    FUN_00421210(iVar3);
    FUN_00430df0(*(void **)(*DAT_0050d4e8 + iVar2 * 4),*(undefined4 *)(iVar3 + 0x50));
    DAT_0050d440 = 0xb4b4c8;
    if (DAT_0050d43c != 0) {
      iVar3 = (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x22,0xb4b4c8);
      if (iVar3 != 0) {
        FUN_0045e410(iVar3);
        FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
      }
      fStack_54 = (float)(DAT_0050d440 >> 0x10) * 0.003921569;
      pvVar1 = *(void **)(DAT_0050d490 + DAT_0049f6fc * 4);
      FUN_00430db0(pvVar1,&fStack_54);
      FUN_00430d70(pvVar1,&fStack_54);
    }
    DAT_0050d44c = 0x40600000;
    if (DAT_0050d43c != 0) {
      iVar3 = (**(code **)(*DAT_0050d41c + 100))(DAT_0050d41c,5,0x40600000);
      if (iVar3 != 0) {
        FUN_0045e410(iVar3);
        FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
      }
    }
    DAT_0050d450 = 0x447a0000;
    if (DAT_0050d43c != 0) {
      iVar3 = (**(code **)(*DAT_0050d41c + 100))(DAT_0050d41c,6,0x447a0000);
      if (iVar3 != 0) {
        FUN_0045e410(iVar3);
        FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
      }
    }
  }
  return;
}


