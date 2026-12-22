
/* ==== FUN_0047e770 @ 0047e770 ==== 
 * signature: undefined __fastcall FUN_0047e770(int param_1)
 * body: 0047e770-0047ebe6
 */

void __fastcall FUN_0047e770(int param_1)

{
  uint uVar1;
  void *this;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 auStack_48 [18];
  
  iVar5 = *(int *)(param_1 + 0x274);
  puVar2 = (undefined4 *)(param_1 + 0x19c);
  puVar6 = auStack_48 + 2;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  if (iVar5 != 1) {
    FUN_00483730((byte *)s__s__d____device_was_not_initiali_004c2cd4);
  }
  puVar2 = auStack_48 + 3;
  puVar6 = (undefined4 *)(param_1 + 0x19c);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar5 = (**(code **)(*DAT_00530acc + 0x68))();
  if (iVar5 != 0) {
    FUN_0047e280(iVar5);
    FUN_00483730((byte *)s__s__d_____FOG__error_setting_tra_004aa924);
  }
  iVar5 = *(int *)(param_1 + 0x274);
  puVar2 = (undefined4 *)(param_1 + 0x1dc);
  puVar6 = auStack_48;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  if (iVar5 != 1) {
    FUN_00483730((byte *)s__s__d____device_was_not_initiali_004c2cd4);
  }
  puVar2 = auStack_48;
  puVar6 = (undefined4 *)(param_1 + 0x1dc);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar5 = (**(code **)(*DAT_00530acc + 0x68))();
  if (iVar5 != 0) {
    FUN_0047e280(iVar5);
    FUN_00483730((byte *)s__s__d_____FOG__error_setting_tra_004aa924);
  }
  iVar5 = *(int *)(param_1 + 0x274);
  puVar2 = (undefined4 *)(param_1 + 0x21c);
  puVar6 = (undefined4 *)&stack0xffffffac;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  if (iVar5 != 1) {
    FUN_00483730((byte *)s__s__d____device_was_not_initiali_004c2cd4);
  }
  puVar2 = (undefined4 *)&stack0xffffffac;
  puVar6 = (undefined4 *)(param_1 + 0x21c);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar5 = (**(code **)(*DAT_00530acc + 0x68))();
  if (iVar5 != 0) {
    FUN_0047e280(iVar5);
    FUN_00483730((byte *)s__s__d_____FOG__error_setting_tra_004aa924);
  }
  iVar5 = (**(code **)(**(int **)(param_1 + 0x25c) + 0x5c))();
  if (iVar5 != 0) {
    FUN_0047e280(iVar5);
    FUN_00483730((byte *)s__s__d_____TEXTURE__error_setting_004ade60);
  }
  iVar5 = (**(code **)(**(int **)(param_1 + 0x25c) + 0x5c))();
  if (iVar5 != 0) {
    FUN_0047e280(iVar5);
    FUN_00483730((byte *)s__s__d_____COLORKEY__error_settin_004c3d10);
  }
  iVar5 = (**(code **)(**(int **)(param_1 + 0x25c) + 0x5c))();
  if (iVar5 != 0) {
    FUN_0047e280(iVar5);
    FUN_00483730((byte *)s__s__d_____ZBUFFER__error_setting_004ac01c);
  }
  iVar5 = (**(code **)(**(int **)(param_1 + 0x25c) + 0x5c))();
  if (iVar5 != 0) {
    FUN_0047e280(iVar5);
    FUN_00483730((byte *)s__s__d_____BLENDING__error_settin_004adc50);
  }
  iVar5 = *(int *)(param_1 + 0x27c);
  FUN_0047cf10(param_1);
  *(int *)(param_1 + 0x27c) = iVar5;
  iVar4 = (**(code **)(**(int **)(param_1 + 0x25c) + 0x5c))();
  if (iVar4 != 0) {
    FUN_0047e280(iVar4);
    FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
  }
  iVar4 = (**(code **)(**(int **)(param_1 + 0x25c) + 0x5c))();
  if (iVar4 != 0) {
    FUN_0047e280(iVar4);
    FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
  }
  iVar4 = (**(code **)(**(int **)(param_1 + 0x25c) + 100))();
  if (iVar4 != 0) {
    FUN_0047e280(iVar4);
    FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
  }
  iVar4 = (**(code **)(**(int **)(param_1 + 0x25c) + 100))();
  if (iVar4 != 0) {
    FUN_0047e280(iVar4);
    FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
  }
  iVar4 = (**(code **)(**(int **)(param_1 + 0x25c) + 100))(*(int **)(param_1 + 0x25c),6);
  if (iVar4 != 0) {
    FUN_0047e280(iVar4);
    FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
  }
  iVar4 = (**(code **)(**(int **)(param_1 + 0x25c) + 100))
                    (*(int **)(param_1 + 0x25c),4,*(undefined4 *)(param_1 + 0x284));
  if (iVar4 != 0) {
    FUN_0047e280(iVar4);
    FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
  }
  if (iVar5 == 0) {
    iVar5 = DAT_004c430c;
    if (DAT_004c430c == -1) {
      return;
    }
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x280);
    FUN_00405e60(&stack0xffffff1c,(float)((int)uVar1 >> 0x10) * 0.003921569,
                 (float)((int)uVar1 >> 8 & 0xff) * 0.003921569,(float)(uVar1 & 0xff) * 0.003921569);
    puVar2 = (undefined4 *)FUN_00475370(&DAT_00530b40,DAT_004c3e1c,0x4c2cc8);
    this = (void *)*puVar2;
    FUN_004394b0(this,(undefined4 *)&stack0xffffff1c);
    FUN_00439470(this,(undefined4 *)&stack0xffffff1c);
    iVar5 = DAT_004c3e1c;
  }
  piVar3 = (int *)FUN_00475370(&DAT_00530b40,iVar5,0x4c2cc8);
  FUN_00439410(*piVar3);
  return;
}


