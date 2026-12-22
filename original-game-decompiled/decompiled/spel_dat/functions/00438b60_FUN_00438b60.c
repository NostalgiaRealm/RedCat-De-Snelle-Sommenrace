
/* ==== FUN_00438b60 @ 00438b60 ==== 
 * signature: undefined __cdecl FUN_00438b60(int param_1)
 * body: 00438b60-00438e01
 */

void __cdecl FUN_00438b60(int param_1)

{
  void *this;
  int iVar1;
  int *piStack_54;
  
  if (DAT_005005b0 == param_1) {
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
      piStack_54 = (int *)0x438c4e;
      FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
    }
    iVar1 = (**(code **)(*DAT_00530acc + 100))();
    if (iVar1 != 0) {
      FUN_0047e280(iVar1);
      piStack_54 = (int *)0xfc;
      FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
    }
    piStack_54 = DAT_00530acc;
    iVar1 = (**(code **)(*DAT_00530acc + 100))();
    if (iVar1 != 0) {
      FUN_0047e280(iVar1);
      FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
    }
    if (DAT_004c430c != -1) {
      FUN_00439410(*(int *)(DAT_00530b40 + DAT_004c430c * 4));
    }
    DAT_00530af0 = 0xc8c8ff;
    if (DAT_00530aec != 0) {
      iVar1 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x22,0xc8c8ff);
      if (iVar1 != 0) {
        FUN_0047e280(iVar1);
        FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
      }
      piStack_54 = (int *)((float)(DAT_00530af0 >> 0x10) * 0.003921569);
      this = *(void **)(DAT_00530b40 + DAT_004c3e1c * 4);
      FUN_004394b0(this,&piStack_54);
      FUN_00439470(this,&piStack_54);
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
    DAT_005009a8 = 0;
  }
  return;
}


