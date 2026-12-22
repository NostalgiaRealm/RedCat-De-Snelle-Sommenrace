
/* ==== FUN_00430360 @ 00430360 ==== 
 * signature: undefined __cdecl FUN_00430360(int param_1)
 * body: 00430360-00430666
 */

void __cdecl FUN_00430360(int param_1)

{
  void *this;
  int iVar1;
  
  if (DAT_004dd320 == param_1) {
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
      FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
    }
    iVar1 = (**(code **)(*DAT_0050d41c + 100))();
    if (iVar1 != 0) {
      FUN_0045e410(iVar1);
      FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
    }
    iVar1 = (**(code **)(*DAT_0050d41c + 100))();
    if (iVar1 != 0) {
      FUN_0045e410(iVar1);
      FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
    }
    iVar1 = (**(code **)(*DAT_0050d41c + 100))(DAT_0050d41c,4);
    if (iVar1 != 0) {
      FUN_0045e410(iVar1);
      FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
    }
    if (DAT_0049fe10 != -1) {
      FUN_00430d10(*(int *)(DAT_0050d490 + DAT_0049fe10 * 4));
    }
    DAT_0050d440 = 0xc8c8ff;
    if (DAT_0050d43c != 0) {
      iVar1 = (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x22,0xc8c8ff);
      if (iVar1 != 0) {
        FUN_0045e410(iVar1);
        FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
      }
      this = *(void **)(DAT_0050d490 + DAT_0049f6fc * 4);
      FUN_00430db0(this,(undefined4 *)&stack0xffffffac);
      FUN_00430d70(this,(undefined4 *)&stack0xffffffac);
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
    DAT_004ddd90 = 0;
  }
  return;
}


