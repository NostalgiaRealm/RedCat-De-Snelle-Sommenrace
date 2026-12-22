
/* ==== FUN_0044a675 @ 0044a675 ==== 
 * signature: undefined __fastcall FUN_0044a675(undefined4 * param_1)
 * body: 0044a675-0044a67f
 */

void __fastcall FUN_0044a675(undefined4 *param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  undefined4 *puVar10;
  int *piVar11;
  float10 fVar12;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined1 auStack_1c [4];
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  pcStack_8 = FUN_0049dff4;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar3 = FUN_0044cb20();
  iVar3 = FUN_0044d290(iVar3);
  fVar12 = FUN_00464af0(0x509578);
  iVar4 = FUN_0044b5b0((int)param_1);
  fVar1 = *(float *)(iVar4 + 4);
  iVar4 = FUN_0044b5b0((int)param_1);
  *(float *)(iVar4 + 4) = (float)(fVar12 * (float10)iVar3) + fVar1;
  FUN_004749d0(DAT_005304e8 + param_1[1] * 0xa9);
  iVar3 = 0;
  piVar11 = &DAT_004a9264;
  do {
    uVar5 = FUN_00410ad0(iVar3);
    if (((char)uVar5 != '\0') && (iVar4 = FUN_0046c2a0(*piVar11,param_1[2]), iVar4 != 0)) {
      FUN_00410b30(iVar3);
      if (param_1[4] == 5) {
        uVar5 = FUN_0048fc95();
        param_1[4] = (int)uVar5 % 3 + 1;
        FUN_0044c430((int)param_1);
      }
      if (param_1[4] == 4) {
        *param_1 = 1;
        *(undefined4 *)(DAT_00509728 + 0x3c + param_1[2] * 0xc4) = 0;
        ExceptionList = pvStack_c;
        return;
      }
      iVar4 = iVar3 * 0x72;
      if (*(int *)((int)&DAT_004a92b4 + iVar4) == param_1[4]) {
        iVar8 = *(int *)((int)&DAT_004a92b8 + iVar4);
        puVar10 = (undefined4 *)FUN_0044cb20();
        iVar7 = FUN_0044d220(puVar10);
        if (iVar7 <= iVar8) goto LAB_0044a8bc;
        iVar8 = iVar8 + 1;
        *(int *)((int)&DAT_004a92b8 + iVar4) = iVar8;
        param_1[6] = iVar8;
      }
      else {
        *(undefined4 *)((int)&DAT_004a92b8 + iVar4) = 1;
        param_1[6] = 1;
      }
      FUN_0044c430((int)param_1);
LAB_0044a8bc:
      iVar8 = *(int *)((int)&DAT_004a92bc + iVar4);
      pvVar9 = (void *)FUN_0044cb20();
      iVar8 = FUN_0044cb90(pvVar9,iVar8);
      piVar11 = (int *)FUN_0044b580(iVar8);
      if (*piVar11 == 3) {
        iVar8 = *(int *)((int)&DAT_004a92bc + iVar4);
        pvVar9 = (void *)FUN_0044cb20();
        puVar10 = (undefined4 *)FUN_0044cb90(pvVar9,iVar8);
        FUN_0044c310(puVar10);
      }
      *(undefined4 *)((int)&DAT_004a92b4 + iVar4) = param_1[4];
      *(undefined4 *)((int)&DAT_004a92bc + iVar4) = param_1[3];
      FUN_0040db40(iVar3,param_1[3]);
      *param_1 = 3;
      *(undefined4 *)(DAT_00509728 + 0x3c + param_1[2] * 0xc4) = 0;
      ExceptionList = pvStack_c;
      return;
    }
    piVar11 = (int *)((int)piVar11 + 0x72);
    iVar3 = iVar3 + 1;
  } while ((int)piVar11 < 0x4a93ba);
  uVar5 = FUN_00410ad0(-1);
  if ((char)uVar5 == '\0') {
    ExceptionList = pvStack_c;
    return;
  }
  iVar3 = FUN_0046c2a0(DAT_005005b0,param_1[2]);
  if (iVar3 == 0) {
    ExceptionList = pvStack_c;
    return;
  }
  FUN_00410b30(-1);
  if (param_1[4] == 5) {
    uVar5 = FUN_0048fc95();
    param_1[4] = (int)uVar5 % 3 + 1;
    FUN_0044c430((int)param_1);
  }
  iStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  iStack_4 = 0;
  puVar6 = FUN_00449f30((undefined1 *)&uStack_2c,param_1[4],param_1[5]);
  iStack_4._0_1_ = 1;
  FUN_0042b7e0(auStack_1c,puVar6,0,0xffffffff);
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  if (iStack_28 != 0) {
    cVar2 = *(char *)(iStack_28 + -1);
    if ((cVar2 == '\0') || (cVar2 == -1)) {
      FUN_0048f970((char *)(iStack_28 + -1));
    }
    else {
      *(char *)(iStack_28 + -1) = cVar2 + -1;
    }
  }
  puVar6 = auStack_1c;
  iVar3 = 5;
  pvVar9 = (void *)FUN_00432960();
  FUN_004334c0(pvVar9,iVar3,(uint)puVar6);
  FUN_00433b90((uint)auStack_1c);
  if (param_1[4] == 4) {
    iVar3 = FUN_0044c3f0((int)param_1);
    pvVar9 = (void *)FUN_0044cb20();
    iVar3 = FUN_0044d2f0(pvVar9,iVar3);
    DAT_00500650 = DAT_00500650 + iVar3;
    iVar3 = FUN_00450c50();
    FUN_00451d40(iVar3);
    *param_1 = 1;
    *(undefined4 *)(DAT_00509728 + 0x3c + param_1[2] * 0xc4) = 0;
    if (iStack_18 == 0) {
      ExceptionList = pvStack_c;
      return;
    }
    cVar2 = *(char *)(iStack_18 + -1);
    if ((cVar2 != '\0') && (cVar2 != -1)) {
      *(char *)(iStack_18 + -1) = cVar2 + -1;
      ExceptionList = pvStack_c;
      return;
    }
    goto LAB_0044ab05;
  }
  if (DAT_00500644 == param_1[4]) {
    iVar3 = DAT_0050064c;
    pvVar9 = (void *)FUN_0044cb20();
    iVar3 = FUN_0044cb90(pvVar9,iVar3);
    iVar3 = FUN_0044c3f0(iVar3);
    if (iVar3 != param_1[5]) goto LAB_0044aa32;
    puVar10 = (undefined4 *)FUN_0044cb20();
    iVar3 = FUN_0044d220(puVar10);
    if (DAT_00500648 < iVar3) {
      DAT_00500648 = DAT_00500648 + 1;
    }
    param_1[6] = DAT_00500648;
  }
  else {
LAB_0044aa32:
    DAT_00500648 = 1;
    param_1[6] = 1;
  }
  FUN_0044c430((int)param_1);
  iVar3 = DAT_0050064c;
  pvVar9 = (void *)FUN_0044cb20();
  iVar3 = FUN_0044cb90(pvVar9,iVar3);
  piVar11 = (int *)FUN_0044b580(iVar3);
  if (*piVar11 == 3) {
    iVar3 = DAT_0050064c;
    pvVar9 = (void *)FUN_0044cb20();
    puVar10 = (undefined4 *)FUN_0044cb90(pvVar9,iVar3);
    FUN_0044c310(puVar10);
  }
  DAT_0050064c = param_1[3];
  uStack_2c = 0;
  DAT_00500644 = param_1[4];
  iStack_28 = 0;
  uStack_24 = 0x41a00000;
  puVar10 = (undefined4 *)FUN_0044b590((int)param_1);
  *puVar10 = uStack_2c;
  puVar10[1] = iStack_28;
  puVar10[2] = uStack_24;
  *param_1 = 3;
  *(undefined4 *)(DAT_00509728 + 0x3c + param_1[2] * 0xc4) = 0;
  if (iStack_18 == 0) {
    ExceptionList = pvStack_c;
    return;
  }
  cVar2 = *(char *)(iStack_18 + -1);
  if ((cVar2 != '\0') && (cVar2 != -1)) {
    *(char *)(iStack_18 + -1) = cVar2 + -1;
    ExceptionList = pvStack_c;
    return;
  }
LAB_0044ab05:
  FUN_0048f970((LPVOID)(iStack_18 + -1));
  ExceptionList = pvStack_c;
  return;
}


