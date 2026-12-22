
/* ==== FUN_0041a081 @ 0041a081 ==== 
 * signature: undefined __fastcall FUN_0041a081(int param_1, undefined4 param_2)
 * body: 0041a081-0041a083
 */

void __fastcall FUN_0041a081(int param_1,undefined4 param_2)

{
  char *pcVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  uint in_EAX;
  int iVar6;
  undefined4 *puVar7;
  char *unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  undefined4 *puVar8;
  bool bVar9;
  float10 fVar10;
  float10 fVar11;
  undefined4 auStack_40 [16];
  
  *(char *)(unaff_EBP + -0x60) = *(char *)(unaff_EBP + -0x60) + (char)((uint)param_2 >> 8);
  *(char *)(param_1 + -0x5f) = *(char *)(param_1 + -0x5f) + (char)param_2;
  bVar5 = (byte)in_EAX;
  bVar9 = CARRY1(bRamae00833d,bVar5);
  bRamae00833d = bRamae00833d + bVar5;
  pcVar1 = (char *)(CONCAT22((short)(in_EAX >> 0x10),
                             CONCAT11(((char)bRamae00833d < '\0') << 7 | (bRamae00833d == '\0') << 6
                                      | ((in_EAX & 0x1000) != 0) << 4 |
                                      ((POPCOUNT(bRamae00833d) & 1U) == 0) << 2 | 2U | bVar9,bVar5))
                   + -0x60);
  *pcVar1 = *pcVar1 + bVar5;
  pcVar1 = (char *)(unaff_EDI + (int)unaff_EBX * 4);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  *unaff_EBX = *unaff_EBX + (char)param_1 + '\x06';
  iVar6 = FUN_00468be0(0x31);
  if ((iVar6 != 0) && (DAT_004dcf14 == 0)) {
    FUN_0041a750(1);
  }
  iVar6 = FUN_00468be0(0x32);
  if ((iVar6 != 0) && (DAT_004dcf14 == 0)) {
    FUN_0041a750(2);
  }
  iVar6 = FUN_00468be0(0x33);
  if ((iVar6 != 0) && (DAT_004dcf14 == 0)) {
    FUN_0041a750(3);
  }
  iVar6 = FUN_00468be0(0x34);
  if ((iVar6 != 0) && (DAT_004dcf14 == 0)) {
    FUN_0041a750(4);
  }
  iVar6 = FUN_00468be0(0x35);
  if ((iVar6 != 0) && (DAT_004dcf14 == 0)) {
    FUN_0041a750(5);
  }
  iVar6 = FUN_00468be0(0x30);
  if ((iVar6 != 0) && (DAT_004dcf14 == 0)) {
    FUN_0041a750(0);
  }
  if (DAT_004dcfc0 != 0) {
    iVar6 = FUN_00468be0(0x37);
    if ((iVar6 != 0) && (DAT_004dcf14 == 0)) {
      FUN_0041a750(7);
    }
    iVar6 = FUN_00468be0(0x38);
    if ((iVar6 != 0) && (DAT_004dcf14 == 0)) {
      FUN_0041a750(8);
    }
    iVar6 = FUN_00468be0(0x39);
    if ((iVar6 != 0) && (DAT_004dcf14 == 0)) {
      FUN_0041a750(9);
    }
  }
  pfVar2 = (float *)((&DAT_004aa608)[DAT_004aa658] * 0x160 + 8 + DAT_004e7df0);
  DAT_004aa65c = FUN_0044a3d0(&DAT_004e7478,(&DAT_004aa630)[DAT_004aa658],*pfVar2,pfVar2[1],
                              pfVar2[2]);
  iVar6 = DAT_004e7df0;
  (&DAT_004aa630)[DAT_004aa658] = DAT_004aa65c;
  FUN_0044b760((&DAT_004aa608)[DAT_004aa658] * 0x160 + iVar6);
  iVar6 = (&DAT_004aa608)[DAT_004aa658] * 0x160 + DAT_004e7df0;
  if (DAT_0050d128 == 0) {
    puVar7 = FUN_004537ec(auStack_40,(float *)(iVar6 + 8),(float *)(iVar6 + 0x54),
                          (float *)(iVar6 + 0x60),0.0);
  }
  else {
    puVar7 = FUN_00453a8b(auStack_40,(float *)(iVar6 + 8),(float *)(iVar6 + 0x54),
                          (float *)(iVar6 + 0x60));
  }
  puVar8 = auStack_40;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  puVar7 = auStack_40;
  puVar8 = &DAT_0050d39c;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  iVar6 = (**(code **)(*DAT_0050d41c + 0x68))(DAT_0050d41c,2,&DAT_0050d39c);
  if (iVar6 != 0) {
    FUN_0045e410(iVar6);
    FUN_00465b80(s__s__d_____FOG__error_setting_tra_0048cd8c);
  }
  iVar6 = (&DAT_004aa608)[DAT_004aa658] * 0x160 + DAT_004e7df0;
  fVar10 = (float10)*(float *)(iVar6 + 0x54) - (float10)*(float *)(iVar6 + 8);
  fVar11 = (float10)*(float *)(iVar6 + 0x5c) - (float10)*(float *)(iVar6 + 0x10);
  fVar3 = (float)fVar10;
  fVar4 = (float)SQRT(fVar11 * fVar11 + fVar10 * (float10)fVar3);
  fpatan(fVar11 / (float10)fVar4,(float10)fVar3 / (float10)fVar4);
  __ftol();
  FUN_00424df0();
  return;
}


