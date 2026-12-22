
/* ==== FUN_00430a10 @ 00430a10 ==== 
 * signature: undefined __stdcall FUN_00430a10(void)
 * body: 00430a10-00430d08
 */

void FUN_00430a10(void)

{
  void *this;
  int iVar1;
  int *piStack_54;
  float fStack_50;
  
  if (DAT_004dcf44 != 0) {
    DAT_0050d43c = 0;
    iVar1 = (**(code **)(*DAT_0050d41c + 0x5c))();
    if (iVar1 != 0) {
      FUN_0045e410(iVar1);
      FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
    }
    iVar1 = (**(code **)(*DAT_0050d41c + 0x5c))();
    if (iVar1 != 0) {
      FUN_0045e410(iVar1);
      FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
    }
    iVar1 = (**(code **)(*DAT_0050d41c + 100))();
    if (iVar1 != 0) {
      FUN_0045e410(iVar1);
      fStack_50 = 6.156854e-39;
      FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
    }
    iVar1 = (**(code **)(*DAT_0050d41c + 100))();
    if (iVar1 != 0) {
      fStack_50 = 6.1569e-39;
      FUN_0045e410(iVar1);
      fStack_50 = 3.48923e-43;
      piStack_54 = (int *)s_______Libs_Win3DLib_Include_d3de_0048cdc0;
      FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
    }
    fStack_50 = 8.40779e-45;
    piStack_54 = DAT_0050d41c;
    iVar1 = (**(code **)(*DAT_0050d41c + 100))();
    if (iVar1 != 0) {
      FUN_0045e410(iVar1);
      FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
    }
    iVar1 = (**(code **)(*DAT_0050d41c + 100))(DAT_0050d41c,4,DAT_0050d444);
    if (iVar1 != 0) {
      FUN_0045e410(iVar1);
      FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
    }
    if (DAT_0049fe10 != -1) {
      FUN_00430d10(*(int *)(DAT_0050d490 + DAT_0049fe10 * 4));
    }
    DAT_0050d440 = 0xb4b4c8;
    if (DAT_0050d43c != 0) {
      iVar1 = (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x22,0xb4b4c8);
      if (iVar1 != 0) {
        FUN_0045e410(iVar1);
        FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
      }
      piStack_54 = (int *)((float)(DAT_0050d440 >> 0x10) * 0.003921569);
      fStack_50 = (float)(DAT_0050d440 >> 8 & 0xff) * 0.003921569;
      this = *(void **)(DAT_0050d490 + DAT_0049f6fc * 4);
      FUN_00430db0(this,&piStack_54);
      FUN_00430d70(this,&piStack_54);
    }
    DAT_0050d44c = 0x40600000;
    if (DAT_0050d43c != 0) {
      iVar1 = (**(code **)(*DAT_0050d41c + 100))(DAT_0050d41c,5,0x40600000);
      if (iVar1 != 0) {
        FUN_0045e410(iVar1);
        FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
      }
    }
    DAT_0050d450 = 0x447a0000;
    if (DAT_0050d43c != 0) {
      iVar1 = (**(code **)(*DAT_0050d41c + 100))(DAT_0050d41c,6,0x447a0000);
      if (iVar1 != 0) {
        FUN_0045e410(iVar1);
        FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
      }
    }
  }
  return;
}


