
/* ==== FUN_0041a0b0 @ 0041a0b0 ==== 
 * signature: undefined __stdcall FUN_0041a0b0(void)
 * body: 0041a0b0-0041a3b6
 */

void FUN_0041a0b0(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float10 fVar8;
  undefined4 local_40 [16];
  
  iVar4 = FUN_00468be0(0x31);
  if ((iVar4 != 0) && (DAT_004dcf14 == 0)) {
    FUN_0041a750(1);
  }
  iVar4 = FUN_00468be0(0x32);
  if ((iVar4 != 0) && (DAT_004dcf14 == 0)) {
    FUN_0041a750(2);
  }
  iVar4 = FUN_00468be0(0x33);
  if ((iVar4 != 0) && (DAT_004dcf14 == 0)) {
    FUN_0041a750(3);
  }
  iVar4 = FUN_00468be0(0x34);
  if ((iVar4 != 0) && (DAT_004dcf14 == 0)) {
    FUN_0041a750(4);
  }
  iVar4 = FUN_00468be0(0x35);
  if ((iVar4 != 0) && (DAT_004dcf14 == 0)) {
    FUN_0041a750(5);
  }
  iVar4 = FUN_00468be0(0x30);
  if ((iVar4 != 0) && (DAT_004dcf14 == 0)) {
    FUN_0041a750(0);
  }
  if (DAT_004dcfc0 != 0) {
    iVar4 = FUN_00468be0(0x37);
    if ((iVar4 != 0) && (DAT_004dcf14 == 0)) {
      FUN_0041a750(7);
    }
    iVar4 = FUN_00468be0(0x38);
    if ((iVar4 != 0) && (DAT_004dcf14 == 0)) {
      FUN_0041a750(8);
    }
    iVar4 = FUN_00468be0(0x39);
    if ((iVar4 != 0) && (DAT_004dcf14 == 0)) {
      FUN_0041a750(9);
    }
  }
  pfVar1 = (float *)((&DAT_004aa608)[DAT_004aa658] * 0x160 + 8 + DAT_004e7df0);
  DAT_004aa65c = FUN_0044a3d0(&DAT_004e7478,(&DAT_004aa630)[DAT_004aa658],*pfVar1,pfVar1[1],
                              pfVar1[2]);
  iVar4 = DAT_004e7df0;
  (&DAT_004aa630)[DAT_004aa658] = DAT_004aa65c;
  FUN_0044b760((&DAT_004aa608)[DAT_004aa658] * 0x160 + iVar4);
  iVar4 = (&DAT_004aa608)[DAT_004aa658] * 0x160 + DAT_004e7df0;
  if (DAT_0050d128 == 0) {
    puVar5 = FUN_004537ec(local_40,(float *)(iVar4 + 8),(float *)(iVar4 + 0x54),
                          (float *)(iVar4 + 0x60),0.0);
  }
  else {
    puVar5 = FUN_00453a8b(local_40,(float *)(iVar4 + 8),(float *)(iVar4 + 0x54),
                          (float *)(iVar4 + 0x60));
  }
  puVar6 = local_40;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar5 = local_40;
  puVar6 = &DAT_0050d39c;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar4 = (**(code **)(*DAT_0050d41c + 0x68))(DAT_0050d41c,2,&DAT_0050d39c);
  if (iVar4 != 0) {
    FUN_0045e410(iVar4);
    FUN_00465b80(s__s__d_____FOG__error_setting_tra_0048cd8c);
  }
  iVar4 = (&DAT_004aa608)[DAT_004aa658] * 0x160 + DAT_004e7df0;
  fVar7 = (float10)*(float *)(iVar4 + 0x54) - (float10)*(float *)(iVar4 + 8);
  fVar8 = (float10)*(float *)(iVar4 + 0x5c) - (float10)*(float *)(iVar4 + 0x10);
  fVar2 = (float)fVar7;
  fVar3 = (float)SQRT(fVar8 * fVar8 + fVar7 * (float10)fVar2);
  fpatan(fVar8 / (float10)fVar3,(float10)fVar2 / (float10)fVar3);
  __ftol();
  FUN_00424df0();
  return;
}


