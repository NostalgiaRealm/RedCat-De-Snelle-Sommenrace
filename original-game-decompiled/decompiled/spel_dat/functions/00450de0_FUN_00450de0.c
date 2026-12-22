
/* ==== FUN_00450de0 @ 00450de0 ==== 
 * signature: undefined __fastcall FUN_00450de0(int param_1)
 * body: 00450de0-004517b0
 */

void __fastcall FUN_00450de0(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  DWORD DVar7;
  int iVar8;
  void *pvVar9;
  int iVar10;
  int iVar11;
  int **ppiVar12;
  char **ppcVar13;
  longlong lVar14;
  undefined4 uVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  char *pcStack_ac;
  int *apiStack_a0 [3];
  
  if (*(char *)(param_1 + 0xc21) != '\0') {
    FUN_004805f0();
    iVar3 = FUN_004151f0(DAT_005005b0);
    if (iVar3 == 0) {
      if (DAT_005001c6 == 0) {
        DVar7 = GetTickCount();
        if (DVar7 % 800 < 500) {
          apiStack_a0[2] = (int *)0x3;
          apiStack_a0[1] = (int *)0x4;
          apiStack_a0[0] = DAT_00530acc;
          (**(code **)(*DAT_00530acc + 0x78))();
        }
      }
      else {
        (**(code **)(*DAT_00530acc + 0x5c))();
        apiStack_a0[2] = DAT_00530acc;
        apiStack_a0[1] = (int *)0x450e40;
        (**(code **)(*DAT_00530acc + 0x5c))();
        apiStack_a0[1] = (int *)0x6;
        apiStack_a0[0] = (int *)0x14;
        (**(code **)(*DAT_00530acc + 0x5c))();
        FUN_0044fdc0(param_1);
        iVar3 = *(int *)(param_1 + 0xf7e);
        pvVar9 = *(void **)(DAT_00530b40 + DAT_004c3e18 * 4);
        *(int *)((int)pvVar9 + 0x60) = iVar3;
        pcStack_ac = (char *)0x450e7f;
        FUN_00451db0(pvVar9,(undefined4 *)(DAT_00530730 + iVar3 * 0x48));
        if (DAT_00530b04 != *(int *)(param_1 + 0xf7e)) {
          pcStack_ac = (char *)0x1;
          DAT_00530b04 = *(int *)(param_1 + 0xf7e);
          iVar3 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc);
          if (iVar3 != 0) {
            pcStack_ac = "Ph\"\x01";
            pcStack_ac = FUN_0047e280(iVar3);
            FUN_00483730((byte *)s__s__d_____TEXTURE__error_setting_004ade60);
          }
        }
        pcStack_ac = (char *)0x6;
        (**(code **)(*DAT_00530acc + 0x78))(DAT_00530acc,4,3,param_1 + 0xc2a,4,param_1 + 0xcaa);
        (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x1b,0);
      }
    }
    if (DAT_005001c6 != 0) {
      iVar3 = *(int *)(param_1 + 0xf7e);
      iVar6 = *(int *)(DAT_00530b40 + DAT_004c3e18 * 4);
      *(int *)(iVar6 + 0x60) = iVar3;
      *(undefined4 *)(iVar6 + 0x48) = *(undefined4 *)(DAT_00530730 + iVar3 * 0x48);
      *(undefined4 *)(iVar6 + 0x58) = 1;
      if (*(int *)(iVar6 + 0x5c) == 1) {
        FUN_00421bd0(iVar6);
      }
      if ((DAT_00530b04 != *(int *)(param_1 + 0xf7e)) &&
         (DAT_00530b04 = *(int *)(param_1 + 0xf7e), iVar3 = (**(code **)(*DAT_00530acc + 0x5c))(),
         iVar3 != 0)) {
        FUN_0047e280(iVar3);
        apiStack_a0[2] = (int *)0x450fd4;
        FUN_00483730((byte *)s__s__d_____TEXTURE__error_setting_004ade60);
      }
    }
    FUN_00480510(*(int *)(param_1 + 0xc00));
    apiStack_a0[2] = (int *)(param_1 + 0xcb6);
    apiStack_a0[1] = (int *)0x3;
    apiStack_a0[0] = (int *)0x4;
    (**(code **)(*DAT_00530acc + 0x78))();
    pcStack_ac = (char *)0x451016;
    FUN_00480510(*(int *)(param_1 + 0xbf8));
    pcStack_ac = (char *)0x6;
    (**(code **)(*DAT_00530acc + 0x78))(DAT_00530acc,4,3,param_1 + 0xd36,4,param_1 + 0xe36);
    FUN_00480510(*(int *)(param_1 + 0xbfc));
    (**(code **)(*DAT_00530acc + 0x78))(DAT_00530acc,4,3,param_1 + 0xdb6,4,param_1 + 0xe36,6,1);
    FUN_00480510(*(int *)(param_1 + 0xc00));
    FUN_00480020(2);
    piVar4 = (int *)FUN_00452650();
    iVar3 = FUN_004526d0(piVar4);
    iVar3 = FUN_00465ba0((void *)(DAT_00509728 + iVar3 * 0xc4),4);
    iVar3 = iVar3 * 0xa9;
    puVar5 = (undefined4 *)(iVar3 + 0x50 + DAT_005304e8);
    uVar18 = *puVar5;
    uVar19 = puVar5[1];
    pcStack_ac = *(char **)(iVar3 + 0x74 + DAT_005304e8);
    uVar20 = puVar5[2];
    puVar5 = (undefined4 *)FUN_00452650();
    iVar6 = FUN_00452720(puVar5);
    if (iVar6 == -1) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)((int)&DAT_004c9fdc + iVar6 * 0xe1) + 1;
    }
    uVar15 = 0;
    uVar17 = 0;
    iVar10 = *(int *)(param_1 + 0xf0a + iVar6 * 4);
    pfVar1 = (float *)(iVar3 + 0x50 + DAT_005304e8);
    iVar8 = *(int *)(param_1 + 0xf36 + iVar6 * 4);
    *pfVar1 = (float)*(int *)(param_1 + 0xede + iVar6 * 4);
    pfVar1[1] = (float)iVar10;
    pfVar1[2] = (float)iVar8;
    puVar5 = (undefined4 *)(iVar3 + 0x74 + DAT_005304e8);
    iVar6 = DAT_004c2d18 / 2;
    fVar16 = (float)iVar6;
    *puVar5 = 0;
    puVar5[1] = fVar16;
    puVar5[2] = 0;
    FUN_004749d0(DAT_005304e8 + iVar3);
    puVar5 = &DAT_00530540;
    ppiVar12 = apiStack_a0;
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      *ppiVar12 = (int *)*puVar5;
      puVar5 = puVar5 + 1;
      ppiVar12 = ppiVar12 + 1;
    }
    ppiVar12 = apiStack_a0;
    puVar5 = &DAT_00530a4c;
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar5 = *ppiVar12;
      ppiVar12 = ppiVar12 + 1;
      puVar5 = puVar5 + 1;
    }
    iVar10 = (**(code **)(*DAT_00530acc + 0x68))(DAT_00530acc,2,&DAT_00530a4c);
    if (iVar10 != 0) {
      FUN_0047e280(iVar10);
      FUN_00483730((byte *)s__s__d_____FOG__error_setting_tra_004aa924);
    }
    FUN_00474d70(iVar3 + DAT_005304e8);
    puVar5 = (undefined4 *)(iVar3 + 0x50 + DAT_005304e8);
    *puVar5 = uVar15;
    puVar5[1] = fVar16;
    puVar5[2] = uVar17;
    puVar5 = (undefined4 *)(iVar3 + 0x74 + DAT_005304e8);
    *puVar5 = uVar18;
    puVar5[1] = uVar19;
    puVar5[2] = uVar20;
    DVar7 = GetTickCount();
    iVar3 = *(int *)(param_1 + 0xe96);
    iVar10 = DVar7 - *(int *)(param_1 + 0xc0c);
    if (iVar3 < iVar10) {
      iVar10 = iVar3;
    }
    if (*(char *)(param_1 + 0xc18) == '\0') {
      iVar10 = iVar3 - iVar10;
    }
    iVar3 = (iVar10 * 0x1e) / iVar3;
    FUN_00480510(*(int *)(param_1 + 0xbfc));
    FUN_00480020(2);
    iVar10 = DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + *(int *)(param_1 + 0xc19) * 0xc4) * 0xa9;
    *(undefined4 *)(iVar10 + 0x50) = 0xc1f00000;
    *(float *)(iVar10 + 0x54) = (float)iVar3;
    *(undefined4 *)(iVar10 + 0x58) = 0x42820000;
    DVar7 = GetTickCount();
    fVar16 = (float)(DVar7 - *(int *)(param_1 + 0xc10));
    iVar3 = *(int *)(param_1 + 0xc14);
    if ((float)iVar3 < fVar16) {
      fVar16 = 0.0;
    }
    iVar10 = DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + *(int *)(param_1 + 0xc19) * 0xc4) * 0xa9;
    fVar2 = (float)DAT_004c2d18;
    *(undefined4 *)(iVar10 + 0x74) = 0;
    *(float *)(iVar10 + 0x78) = (fVar16 / (float)iVar3) * fVar2;
    *(undefined4 *)(iVar10 + 0x7c) = 0;
    FUN_004749d0(DAT_005304e8 +
                 *(int *)(DAT_00509728 + 0xc + *(int *)(param_1 + 0xc19) * 0xc4) * 0xa9);
    FUN_00474d70(DAT_005304e8 +
                 *(int *)(DAT_00509728 + 0xc + *(int *)(param_1 + 0xc19) * 0xc4) * 0xa9);
    *(undefined4 *)(DAT_00509728 + 0x3c + *(int *)(param_1 + 0xc19) * 0xc4) = 0;
    FUN_00480510(*(int *)(param_1 + 0xc04));
    FUN_00480020(2);
    *(undefined4 *)(DAT_00509728 + 0x3c + *(int *)(param_1 + 0xc1d) * 0xc4) = 1;
    iVar3 = DAT_00509728;
    lVar14 = __ftol();
    iVar10 = (int)lVar14;
    if (iVar10 < 0) {
      iVar10 = 0;
    }
    else if (0x46 < iVar10) {
      iVar10 = 0x46;
    }
    iVar3 = DAT_005304e8 + *(int *)(iVar3 + 0xc + *(int *)(param_1 + 0xc1d) * 0xc4) * 0xa9;
    *(undefined4 *)(iVar3 + 0x50) = 0xbf000000;
    *(undefined4 *)(iVar3 + 0x54) = 0xc1880000;
    *(undefined4 *)(iVar3 + 0x58) = 0x421c0000;
    iVar10 = DAT_004c2d18 * iVar10;
    iVar3 = DAT_004c2d18 / 0x18;
    iVar8 = DAT_004c2d18 + (DAT_004c2d18 >> 0x1f & 3U);
    iVar11 = DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + *(int *)(param_1 + 0xc1d) * 0xc4) * 0xa9;
    *(undefined4 *)(iVar11 + 0x74) = 0;
    *(undefined4 *)(iVar11 + 0x78) = 0;
    *(float *)(iVar11 + 0x7c) = (float)((iVar3 + (iVar10 * 5) / 0x348) - (iVar8 >> 2));
    FUN_004749d0(DAT_005304e8 +
                 *(int *)(DAT_00509728 + 0xc + *(int *)(param_1 + 0xc1d) * 0xc4) * 0xa9);
    FUN_00474d70(DAT_005304e8 +
                 *(int *)(DAT_00509728 + 0xc + *(int *)(param_1 + 0xc1d) * 0xc4) * 0xa9);
    *(undefined4 *)(DAT_00509728 + 0x3c + *(int *)(param_1 + 0xc1d) * 0xc4) = 0;
    if (-1 < DAT_0050064c) {
      iVar3 = DAT_0050064c;
      pvVar9 = (void *)FUN_0044cb20();
      iVar3 = FUN_0044cb90(pvVar9,iVar3);
      piVar4 = (int *)FUN_0044b580(iVar3);
      if (*piVar4 == 3) {
        FUN_00480510(*(int *)(param_1 + 0xbf8));
        FUN_00480020(2);
        uVar18 = 0;
        uVar19 = 0xc1a00000;
        uVar20 = 0x42200000;
        iVar3 = DAT_0050064c;
        pvVar9 = (void *)FUN_0044cb20();
        iVar3 = FUN_0044cb90(pvVar9,iVar3);
        iVar3 = FUN_0044c410(iVar3);
        iVar3 = DAT_005304e8 + iVar3 * 0xa9;
        *(undefined4 *)(iVar3 + 0x50) = uVar18;
        *(undefined4 *)(iVar3 + 0x54) = uVar19;
        *(undefined4 *)(iVar3 + 0x58) = uVar20;
        iVar3 = DAT_0050064c;
        pvVar9 = (void *)FUN_0044cb20();
        iVar3 = FUN_0044cb90(pvVar9,iVar3);
        iVar3 = FUN_0044c410(iVar3);
        FUN_004749d0(DAT_005304e8 + iVar3 * 0xa9);
        puVar5 = &DAT_00530540;
        ppcVar13 = &pcStack_ac;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *ppcVar13 = (char *)*puVar5;
          puVar5 = puVar5 + 1;
          ppcVar13 = ppcVar13 + 1;
        }
        ppcVar13 = &pcStack_ac;
        puVar5 = &DAT_00530a4c;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *ppcVar13;
          ppcVar13 = ppcVar13 + 1;
          puVar5 = puVar5 + 1;
        }
        iVar3 = (**(code **)(*DAT_00530acc + 0x68))(DAT_00530acc,2,&DAT_00530a4c);
        if (iVar3 != 0) {
          FUN_0047e280(iVar3);
          FUN_00483730((byte *)s__s__d_____FOG__error_setting_tra_004aa924);
        }
        iVar3 = DAT_0050064c;
        pvVar9 = (void *)FUN_0044cb20();
        iVar3 = FUN_0044cb90(pvVar9,iVar3);
        iVar3 = FUN_0044c420(iVar3);
        *(undefined4 *)(DAT_00509728 + 0x3c + iVar3 * 0xc4) = 1;
        iVar3 = DAT_0050064c;
        pvVar9 = (void *)FUN_0044cb20();
        iVar3 = FUN_0044cb90(pvVar9,iVar3);
        iVar3 = FUN_0044c410(iVar3);
        FUN_00474d70(DAT_005304e8 + iVar3 * 0xa9);
        iVar3 = DAT_0050064c;
        pvVar9 = (void *)FUN_0044cb20();
        iVar3 = FUN_0044cb90(pvVar9,iVar3);
        iVar3 = FUN_0044c420(iVar3);
        *(undefined4 *)(DAT_00509728 + 0x3c + iVar3 * 0xc4) = 0;
      }
    }
    FUN_00480510(iVar6);
  }
  return;
}


