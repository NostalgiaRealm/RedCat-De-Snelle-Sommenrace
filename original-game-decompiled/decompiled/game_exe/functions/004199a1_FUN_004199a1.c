
/* ==== FUN_004199a1 @ 004199a1 ==== 
 * signature: undefined __fastcall FUN_004199a1(int param_1, char param_2)
 * body: 004199a1-004199a3
 */

void __fastcall FUN_004199a1(int param_1,char param_2)

{
  char *pcVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  short in_AX;
  char cVar7;
  int iVar5;
  undefined4 *puVar6;
  char *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar8;
  float10 fVar9;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 auStack_40 [16];
  
  *(char *)(unaff_EBP + 0x71004199) = *(char *)(unaff_EBP + 0x71004199) + param_2;
  cVar7 = (char)((ushort)in_AX >> 8);
  *(char *)(unaff_ESI + -0x24ffbe68) = *(char *)(unaff_ESI + -0x24ffbe68) + cVar7;
  iVar5 = (int)in_AX;
  *(char *)(iVar5 + -0x67) = *(char *)(iVar5 + -0x67) + cVar7;
  pcVar1 = (char *)(iVar5 + (int)unaff_EBX * 4);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  *unaff_EBX = *unaff_EBX + (char)((uint)(param_1 + 5) >> 8);
  *(char *)(iVar5 + -0x6f6f6f70) = *(char *)(iVar5 + -0x6f6f6f70) + (char)(in_AX >> 7);
  iVar5 = FUN_00464250(0x31);
  if ((iVar5 != 0) && (DAT_004d57dc == 0)) {
    FUN_0041a0a0(1);
  }
  iVar5 = FUN_00464250(0x32);
  if (iVar5 != 0) {
    if (DAT_004d57dc != 0) goto LAB_00419a5e;
    FUN_0041a0a0(3);
  }
  if (DAT_004d57dc == 0) {
    iVar5 = FUN_00464250(0x33);
    if (iVar5 == 0) {
      iVar5 = FUN_0041a090();
      uVar11 = DAT_00485a78;
      if (iVar5 != 5) goto LAB_00419a5e;
    }
    else {
      iVar5 = FUN_0041a090();
      if (iVar5 == 5) goto LAB_00419a5e;
      DAT_00485a78 = FUN_0041a090();
      uVar11 = 5;
    }
    FUN_0041a0a0(uVar11);
  }
LAB_00419a5e:
  iVar5 = FUN_00464250(0x34);
  if ((iVar5 != 0) && (DAT_004d57dc == 0)) {
    FUN_0041a0a0(0);
  }
  if (DAT_004d5888 != 0) {
    iVar5 = FUN_00464250(0x35);
    if ((iVar5 != 0) && (DAT_004d57dc == 0)) {
      FUN_0041a0a0(4);
    }
    iVar5 = FUN_00464250(0x37);
    if ((iVar5 != 0) && (DAT_004d57dc == 0)) {
      FUN_0041a0a0(6);
    }
    iVar5 = FUN_00464250(0x38);
    if ((iVar5 != 0) && (DAT_004d57dc == 0)) {
      FUN_0041a0a0(7);
    }
    iVar5 = FUN_00464250(0x39);
    if ((iVar5 != 0) && (DAT_004d57dc == 0)) {
      FUN_0041a0a0(8);
    }
    iVar5 = FUN_00464250(0x30);
    if ((iVar5 != 0) && (DAT_004d57dc == 0)) {
      FUN_0041a0a0(9);
    }
  }
  pfVar2 = (float *)((&DAT_004a2ed0)[DAT_004a2f20] * 0x160 + 8 + DAT_004e0498);
  DAT_004a2f24 = FUN_00445da0(&DAT_004dfb10,(&DAT_004a2ef8)[DAT_004a2f20],*pfVar2,pfVar2[1],
                              pfVar2[2]);
  iVar5 = DAT_004e0498;
  (&DAT_004a2ef8)[DAT_004a2f20] = DAT_004a2f24;
  FUN_00447120((&DAT_004a2ed0)[DAT_004a2f20] * 0x160 + iVar5);
  iVar5 = (&DAT_004a2ed0)[DAT_004a2f20] * 0x160 + DAT_004e0498;
  if (DAT_005057b0 == 0) {
    puVar6 = FUN_0044f03c(auStack_40,(float *)(iVar5 + 8),(float *)(iVar5 + 0x54),
                          (float *)(iVar5 + 0x60),0.0);
  }
  else {
    puVar6 = FUN_0044f2db(auStack_40,(float *)(iVar5 + 8),(float *)(iVar5 + 0x54),
                          (float *)(iVar5 + 0x60));
  }
  puVar8 = auStack_40;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  puVar6 = auStack_40;
  puVar8 = &DAT_00505a24;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  iVar5 = (**(code **)(*DAT_00505aa4 + 0x68))(DAT_00505aa4,2,&DAT_00505a24);
  if (iVar5 != 0) {
    FUN_004599b0(iVar5);
    FUN_004611f0(s__s__d_____FOG__error_setting_tra_00485cbc);
  }
  iVar5 = (&DAT_004a2ed0)[DAT_004a2f20] * 0x160 + DAT_004e0498;
  fVar9 = (float10)*(float *)(iVar5 + 0x54) - (float10)*(float *)(iVar5 + 8);
  fVar10 = (float10)*(float *)(iVar5 + 0x5c) - (float10)*(float *)(iVar5 + 0x10);
  fVar3 = (float)fVar9;
  fVar4 = (float)SQRT(fVar10 * fVar10 + fVar9 * (float10)fVar3);
  fpatan(fVar10 / (float10)fVar4,(float10)fVar3 / (float10)fVar4);
  __ftol();
  FUN_00424860();
  return;
}


