
/* ==== FUN_004199d0 @ 004199d0 ==== 
 * signature: undefined __stdcall FUN_004199d0(void)
 * body: 004199d0-00419d00
 */

void FUN_004199d0(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 local_40 [16];
  
  iVar4 = FUN_00464250(0x31);
  if ((iVar4 != 0) && (DAT_004d57dc == 0)) {
    FUN_0041a0a0(1);
  }
  iVar4 = FUN_00464250(0x32);
  if (iVar4 != 0) {
    if (DAT_004d57dc != 0) goto LAB_00419a5e;
    FUN_0041a0a0(3);
  }
  if (DAT_004d57dc == 0) {
    iVar4 = FUN_00464250(0x33);
    if (iVar4 == 0) {
      iVar4 = FUN_0041a090();
      uVar9 = DAT_00485a78;
      if (iVar4 != 5) goto LAB_00419a5e;
    }
    else {
      iVar4 = FUN_0041a090();
      if (iVar4 == 5) goto LAB_00419a5e;
      DAT_00485a78 = FUN_0041a090();
      uVar9 = 5;
    }
    FUN_0041a0a0(uVar9);
  }
LAB_00419a5e:
  iVar4 = FUN_00464250(0x34);
  if ((iVar4 != 0) && (DAT_004d57dc == 0)) {
    FUN_0041a0a0(0);
  }
  if (DAT_004d5888 != 0) {
    iVar4 = FUN_00464250(0x35);
    if ((iVar4 != 0) && (DAT_004d57dc == 0)) {
      FUN_0041a0a0(4);
    }
    iVar4 = FUN_00464250(0x37);
    if ((iVar4 != 0) && (DAT_004d57dc == 0)) {
      FUN_0041a0a0(6);
    }
    iVar4 = FUN_00464250(0x38);
    if ((iVar4 != 0) && (DAT_004d57dc == 0)) {
      FUN_0041a0a0(7);
    }
    iVar4 = FUN_00464250(0x39);
    if ((iVar4 != 0) && (DAT_004d57dc == 0)) {
      FUN_0041a0a0(8);
    }
    iVar4 = FUN_00464250(0x30);
    if ((iVar4 != 0) && (DAT_004d57dc == 0)) {
      FUN_0041a0a0(9);
    }
  }
  pfVar1 = (float *)((&DAT_004a2ed0)[DAT_004a2f20] * 0x160 + 8 + DAT_004e0498);
  DAT_004a2f24 = FUN_00445da0(&DAT_004dfb10,(&DAT_004a2ef8)[DAT_004a2f20],*pfVar1,pfVar1[1],
                              pfVar1[2]);
  iVar4 = DAT_004e0498;
  (&DAT_004a2ef8)[DAT_004a2f20] = DAT_004a2f24;
  FUN_00447120((&DAT_004a2ed0)[DAT_004a2f20] * 0x160 + iVar4);
  iVar4 = (&DAT_004a2ed0)[DAT_004a2f20] * 0x160 + DAT_004e0498;
  if (DAT_005057b0 == 0) {
    puVar5 = FUN_0044f03c(local_40,(float *)(iVar4 + 8),(float *)(iVar4 + 0x54),
                          (float *)(iVar4 + 0x60),0.0);
  }
  else {
    puVar5 = FUN_0044f2db(local_40,(float *)(iVar4 + 8),(float *)(iVar4 + 0x54),
                          (float *)(iVar4 + 0x60));
  }
  puVar6 = local_40;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar5 = local_40;
  puVar6 = &DAT_00505a24;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar4 = (**(code **)(*DAT_00505aa4 + 0x68))(DAT_00505aa4,2,&DAT_00505a24);
  if (iVar4 != 0) {
    FUN_004599b0(iVar4);
    FUN_004611f0(s__s__d_____FOG__error_setting_tra_00485cbc);
  }
  iVar4 = (&DAT_004a2ed0)[DAT_004a2f20] * 0x160 + DAT_004e0498;
  fVar7 = (float10)*(float *)(iVar4 + 0x54) - (float10)*(float *)(iVar4 + 8);
  fVar8 = (float10)*(float *)(iVar4 + 0x5c) - (float10)*(float *)(iVar4 + 0x10);
  fVar2 = (float)fVar7;
  fVar3 = (float)SQRT(fVar8 * fVar8 + fVar7 * (float10)fVar2);
  fpatan(fVar8 / (float10)fVar3,(float10)fVar2 / (float10)fVar3);
  __ftol();
  FUN_00424860();
  return;
}


