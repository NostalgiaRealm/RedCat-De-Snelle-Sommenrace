
/* ==== FUN_0044abc0 @ 0044abc0 ==== 
 * signature: undefined __fastcall FUN_0044abc0(undefined4 * param_1)
 * body: 0044abc0-0044b554
 */

void __fastcall FUN_0044abc0(undefined4 *param_1)

{
  float fVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  DWORD DVar8;
  int *piVar9;
  float *pfVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  uint uVar14;
  char *pcVar15;
  char *pcVar16;
  undefined4 *puVar17;
  float10 fVar18;
  longlong lVar19;
  float fVar20;
  undefined1 local_61;
  float local_4c;
  undefined4 *local_48;
  float local_44;
  undefined4 uStack_40;
  float local_3c;
  char *local_38;
  float local_34;
  undefined4 local_30;
  int aiStack_24 [6];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e016;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0044b5b0((int)param_1);
  if (param_1[4] == 1) {
    iVar5 = FUN_0044c3f0((int)param_1);
    pvVar6 = (void *)FUN_0044cb20();
    uVar7 = FUN_0044d260(pvVar6,iVar5);
    DVar8 = GetTickCount();
    if ((uVar7 < DVar8 - param_1[9]) && (iVar5 = FUN_0044c400((int)param_1), iVar5 == 1)) {
      FUN_0044c310(param_1);
      *(undefined4 *)(DAT_00509728 + 0x3c + param_1[2] * 0xc4) = 0;
      ExceptionList = local_c;
      return;
    }
    piVar9 = (int *)FUN_0044b640((int)param_1);
    if (*piVar9 == -2) {
      FUN_0044b5b0((int)param_1);
      lVar19 = __ftol();
      iVar5 = FUN_0044cb20();
      iVar5 = FUN_0044d290(iVar5);
      fVar18 = FUN_00464af0(0x509578);
      iVar11 = FUN_0044b5b0((int)param_1);
      fVar20 = *(float *)(iVar11 + 8);
      iVar11 = FUN_0044b5b0((int)param_1);
      *(float *)(iVar11 + 8) = (float)(fVar18 * (float10)iVar5) + fVar20;
      pfVar10 = (float *)FUN_0044b590((int)param_1);
      iVar5 = FUN_0044c3f0((int)param_1);
      pvVar6 = (void *)FUN_0044cb20();
      iVar5 = FUN_0044d230(pvVar6,iVar5);
      fVar18 = FUN_00464af0(0x509578);
      fVar20 = *(float *)(DAT_00530538 + (DAT_004c2d20 & (uint)lVar19) * 4);
      fVar1 = *pfVar10;
      pfVar10 = (float *)FUN_0044b590((int)param_1);
      *pfVar10 = (float)((float10)fVar1 - fVar18 * (float10)iVar5 * (float10)fVar20);
      iVar5 = FUN_0044c3f0((int)param_1);
      pvVar6 = (void *)FUN_0044cb20();
      iVar5 = FUN_0044d230(pvVar6,iVar5);
      fVar18 = FUN_00464af0(0x509578);
      fVar20 = *(float *)(DAT_00530580 + (DAT_004c2d20 & (uint)lVar19) * 4);
      iVar11 = FUN_0044b590((int)param_1);
      fVar1 = *(float *)(iVar11 + 8);
      iVar11 = FUN_0044b590((int)param_1);
      *(float *)(iVar11 + 8) = (float)(fVar18 * (float10)iVar5 * (float10)fVar20) + fVar1;
    }
    else {
      piVar9 = (int *)FUN_0044b640((int)param_1);
      if (*piVar9 == -1) {
        iVar5 = DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + DAT_005005b0 * 0xc4) * 0xa9;
        pfVar10 = (float *)FUN_0044b590((int)param_1);
        local_34 = *(float *)(iVar5 + 0x58) - pfVar10[2];
        local_38 = (char *)(*(float *)(iVar5 + 0x54) - pfVar10[1]);
        local_3c = *(float *)(iVar5 + 0x50) - *pfVar10;
      }
      else {
        piVar9 = (int *)FUN_0044b640((int)param_1);
        iVar5 = DAT_005304e8 +
                *(int *)(DAT_00509728 + *(int *)((int)&DAT_004a9264 + *piVar9 * 0x72) * 0xc4 + 0xc)
                * 0xa9;
        pfVar10 = (float *)FUN_0044b590((int)param_1);
        local_34 = *(float *)(iVar5 + 0x58) - pfVar10[2];
        local_38 = (char *)(*(float *)(iVar5 + 0x54) - pfVar10[1]);
        local_3c = *(float *)(iVar5 + 0x50) - *pfVar10;
      }
      local_4c = local_3c;
      local_48 = (undefined4 *)local_38;
      local_44 = local_34;
      iVar5 = FUN_0044c3f0((int)param_1);
      pvVar6 = (void *)FUN_0044cb20();
      iVar5 = FUN_0044d2a0(pvVar6,iVar5);
      fVar3 = (float)iVar5;
      fVar1 = local_44 / fVar3;
      fVar20 = (float)local_48 / fVar3;
      fVar3 = local_4c / fVar3;
      pfVar10 = (float *)FUN_004760b0(&local_3c,
                                      DAT_005304e8 +
                                      *(int *)(DAT_00509728 + 0xc + param_1[2] * 0xc4) * 0xa9 + 0x10
                                     );
      fVar1 = fVar1 + pfVar10[2];
      fVar20 = fVar20 + pfVar10[1];
      fVar3 = fVar3 + *pfVar10;
      fVar4 = SQRT(fVar1 * fVar1 + fVar20 * fVar20 + fVar3 * fVar3);
      fVar1 = fVar1 / fVar4;
      local_38 = (char *)(fVar20 / fVar4);
      fVar3 = fVar3 / fVar4;
      local_3c = fVar3;
      local_34 = fVar1;
      FUN_00476130(DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + param_1[2] * 0xc4) * 0xa9 + 0x10,
                   fVar3,local_38,fVar1);
      FUN_0044b5b0((int)param_1);
      iVar5 = FUN_0044cb20();
      iVar5 = FUN_0044d290(iVar5);
      fVar18 = FUN_00464af0(0x509578);
      iVar11 = FUN_0044b5b0((int)param_1);
      fVar20 = *(float *)(iVar11 + 8);
      iVar11 = FUN_0044b5b0((int)param_1);
      *(float *)(iVar11 + 8) = (float)(fVar18 * (float10)iVar5) + fVar20;
      iVar5 = FUN_0044c3f0((int)param_1);
      pvVar6 = (void *)FUN_0044cb20();
      iVar5 = FUN_0044d230(pvVar6,iVar5);
      fVar18 = FUN_00464af0(0x509578);
      pfVar10 = (float *)FUN_0044b590((int)param_1);
      fVar20 = *pfVar10;
      pfVar10 = (float *)FUN_0044b590((int)param_1);
      *pfVar10 = (float)(fVar18 * (float10)iVar5 * (float10)fVar3) + fVar20;
      iVar5 = FUN_0044c3f0((int)param_1);
      pvVar6 = (void *)FUN_0044cb20();
      iVar5 = FUN_0044d230(pvVar6,iVar5);
      fVar18 = FUN_00464af0(0x509578);
      iVar11 = FUN_0044b590((int)param_1);
      fVar20 = *(float *)(iVar11 + 8);
      iVar11 = FUN_0044b590((int)param_1);
      *(float *)(iVar11 + 8) = (float)(fVar18 * (float10)iVar5 * (float10)fVar1) + fVar20;
    }
    FUN_00467c30(param_1[2]);
    iVar5 = DAT_0050b428 + *(int *)(DAT_00509728 + 0x1c + param_1[2] * 0xc4) * 0x984;
    iVar11 = FUN_0044b590((int)param_1);
    fVar20 = *(float *)(iVar11 + 8);
    pfVar10 = (float *)FUN_0044b590((int)param_1);
    fVar18 = FUN_00469410(iVar5,*pfVar10,fVar20);
    iVar5 = FUN_0044b590((int)param_1);
    fVar20 = *(float *)(iVar5 + 4);
    iVar5 = FUN_0044b590((int)param_1);
    *(float *)(iVar5 + 4) = ((float)fVar18 + fVar20) * 0.5 + 10.0;
  }
  FUN_004749d0(DAT_005304e8 + param_1[1] * 0xa9);
  iVar5 = 0;
  piVar9 = &DAT_004a9264;
  do {
    iVar11 = FUN_0046c2a0(*piVar9,param_1[2]);
    if (iVar11 != 0) {
      piVar9 = (int *)FUN_0044b630((int)param_1);
      if (*piVar9 == iVar5) {
        iVar11 = FUN_0044cb20();
        uVar7 = FUN_0044d2d0(iVar11);
        DVar8 = GetTickCount();
        if (DVar8 - param_1[9] <= uVar7) {
          ExceptionList = local_c;
          return;
        }
      }
      FUN_0040c8f0(&local_3c);
      puVar13 = (undefined4 *)FUN_0044b630((int)param_1);
      FUN_0040c9e0(&local_3c,*puVar13);
      FUN_0040c990(&local_3c,param_1[3]);
      FUN_0040d540(iVar5,(int *)&local_3c);
      FUN_0044c310(param_1);
      *(undefined4 *)(DAT_00509728 + 0x3c + param_1[2] * 0xc4) = 0;
      piVar9 = (int *)FUN_0044b630((int)param_1);
      if (*piVar9 != -1) {
        ExceptionList = local_c;
        return;
      }
      FUN_00432960();
      FUN_004335f0();
      ExceptionList = local_c;
      return;
    }
    piVar9 = (int *)((int)piVar9 + 0x72);
    iVar5 = iVar5 + 1;
  } while ((int)piVar9 < 0x4a93ba);
  iVar5 = FUN_0046c2a0(DAT_005005b0,param_1[2]);
  if (iVar5 != 0) {
    piVar9 = (int *)FUN_0044b630((int)param_1);
    if (*piVar9 == -1) {
      iVar5 = FUN_0044cb20();
      uVar7 = FUN_0044d2d0(iVar5);
      DVar8 = GetTickCount();
      if (DVar8 - param_1[9] <= uVar7) {
        ExceptionList = local_c;
        return;
      }
    }
    uVar7 = 0xffffffff;
    pcVar15 = &DAT_004b9c14;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar2 = *pcVar15;
      pcVar15 = pcVar15 + 1;
    } while (cVar2 != '\0');
    uVar7 = ~uVar7 - 1;
    local_3c = (float)CONCAT31(local_3c._1_3_,local_61);
    local_38 = (char *)0x0;
    local_34 = 0.0;
    local_30 = 0;
    uVar12 = FUN_0040b320(&local_3c,uVar7,'\x01');
    if ((char)uVar12 != '\0') {
      pcVar15 = &DAT_004b9c14;
      pcVar16 = local_38;
      for (uVar14 = uVar7 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar15;
        pcVar15 = pcVar15 + 4;
        pcVar16 = pcVar16 + 4;
      }
      for (uVar14 = uVar7 & 3; uVar14 != 0; uVar14 = uVar14 - 1) {
        *pcVar16 = *pcVar15;
        pcVar15 = pcVar15 + 1;
        pcVar16 = pcVar16 + 1;
      }
      local_38[uVar7] = '\0';
      local_34 = (float)uVar7;
    }
    local_4 = 0;
    puVar13 = (undefined4 *)FUN_00442610(&DAT_00508f70,3);
    (**(code **)*puVar13)(&local_3c);
    local_4 = 0xffffffff;
    if (local_38 != (char *)0x0) {
      cVar2 = local_38[-1];
      if ((cVar2 == '\0') || (cVar2 == -1)) {
        FUN_0048f970(local_38 + -1);
      }
      else {
        local_38[-1] = cVar2 + -1;
      }
    }
    piVar9 = (int *)FUN_0044b630((int)param_1);
    if ((*piVar9 != 3) && (piVar9 = (int *)FUN_0044b630((int)param_1), *piVar9 != -1)) {
      uVar7 = 0xffffffff;
      pcVar15 = s_CHEER_004b9c18;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar2 = *pcVar15;
        pcVar15 = pcVar15 + 1;
      } while (cVar2 != '\0');
      uVar7 = ~uVar7 - 1;
      local_3c = (float)CONCAT31(local_3c._1_3_,local_61);
      local_38 = (char *)0x0;
      local_34 = 0.0;
      local_30 = 0;
      uVar12 = FUN_0040b320(&local_3c,uVar7,'\x01');
      if ((char)uVar12 != '\0') {
        pcVar15 = s_CHEER_004b9c18;
        pcVar16 = local_38;
        for (uVar14 = uVar7 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar14 = uVar7 & 3; uVar14 != 0; uVar14 = uVar14 - 1) {
          *pcVar16 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar16 = pcVar16 + 1;
        }
        local_38[uVar7] = '\0';
        local_34 = (float)uVar7;
      }
      local_4 = 1;
      piVar9 = (int *)FUN_0044b630((int)param_1);
      puVar13 = (undefined4 *)FUN_00442610(&DAT_00508f70,*piVar9);
      (**(code **)*puVar13)(&local_3c);
      local_4 = 0xffffffff;
      if (local_38 != (char *)0x0) {
        cVar2 = local_38[-1];
        if ((cVar2 == '\0') || (cVar2 == -1)) {
          FUN_0048f970(local_38 + -1);
        }
        else {
          local_38[-1] = cVar2 + -1;
        }
      }
      piVar9 = (int *)FUN_0044b630((int)param_1);
      iVar5 = *piVar9;
      pvVar6 = (void *)FUN_00452650();
      FUN_004526a0(pvVar6,iVar5);
      FUN_0044b630((int)param_1);
      FUN_00483530((byte *)s__s__d____Enemy___d__hit_redcat_s_004b9c50);
      local_4c = (float)CONCAT31(local_4c._1_3_,local_61);
      uVar7 = 0xffffffff;
      pcVar15 = (char *)&DAT_004b9c78;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar2 = *pcVar15;
        pcVar15 = pcVar15 + 1;
      } while (cVar2 != '\0');
      uVar7 = ~uVar7 - 1;
      local_48 = (undefined4 *)0x0;
      local_44 = 0.0;
      uStack_40 = 0;
      uVar12 = FUN_0040b320(&local_4c,uVar7,'\x01');
      if ((char)uVar12 != '\0') {
        puVar13 = &DAT_004b9c78;
        puVar17 = local_48;
        for (uVar14 = uVar7 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
          *puVar17 = *puVar13;
          puVar13 = puVar13 + 1;
          puVar17 = puVar17 + 1;
        }
        for (uVar14 = uVar7 & 3; uVar14 != 0; uVar14 = uVar14 - 1) {
          *(undefined1 *)puVar17 = *(undefined1 *)puVar13;
          puVar13 = (undefined4 *)((int)puVar13 + 1);
          puVar17 = (undefined4 *)((int)puVar17 + 1);
        }
        *(undefined1 *)((int)local_48 + uVar7) = 0;
        local_44 = (float)uVar7;
      }
      pfVar10 = &local_4c;
      local_4 = 2;
      piVar9 = (int *)FUN_0044b630((int)param_1);
      FUN_00433bd0(*piVar9 + 1,(uint)pfVar10);
      local_4 = 0xffffffff;
      if (local_48 != (undefined4 *)0x0) {
        cVar2 = *(char *)((int)local_48 + -1);
        if ((cVar2 == '\0') || (cVar2 == -1)) {
          FUN_0048f970((char *)((int)local_48 + -1));
        }
        else {
          *(char *)((int)local_48 + -1) = cVar2 + -1;
        }
      }
      local_48 = (undefined4 *)0x0;
      local_44 = 0.0;
      uStack_40 = 0;
      FUN_0044b630((int)param_1);
      FUN_00483530((byte *)s__s__d____Done_enemy___d__hit_red_004b9cb0);
    }
    FUN_0040c8f0(aiStack_24);
    puVar13 = (undefined4 *)FUN_0044b630((int)param_1);
    FUN_0040c9e0(aiStack_24,*puVar13);
    FUN_0040c990(aiStack_24,param_1[3]);
    piVar9 = aiStack_24;
    pvVar6 = (void *)FUN_00430d90();
    FUN_00430e00(pvVar6,piVar9);
    FUN_0044c310(param_1);
    *(undefined4 *)(DAT_00509728 + 0x3c + param_1[2] * 0xc4) = 0;
  }
  ExceptionList = local_c;
  return;
}


