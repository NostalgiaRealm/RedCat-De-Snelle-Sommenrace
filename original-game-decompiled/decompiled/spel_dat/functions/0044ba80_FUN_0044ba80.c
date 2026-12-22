
/* ==== FUN_0044ba80 @ 0044ba80 ==== 
 * signature: undefined __thiscall FUN_0044ba80(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, int param_10)
 * body: 0044ba80-0044c12b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0044ba80(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,int param_10)

{
  float *pfVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  undefined4 uVar8;
  DWORD DVar9;
  undefined4 *puVar10;
  int iVar11;
  char *pcVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  char *pcVar16;
  bool bVar17;
  undefined4 uVar18;
  undefined1 *puVar19;
  undefined4 uVar20;
  undefined4 local_2c;
  char *local_28;
  undefined4 local_24;
  undefined1 local_1c [4];
  int local_18;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  iVar11 = param_10;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e042;
  local_c = ExceptionList;
  uVar8 = *(undefined4 *)((int)this + 0x14);
  uVar3 = *(undefined4 *)((int)this + 0x10);
  ExceptionList = &local_c;
  piVar4 = (int *)FUN_0044b580(this);
  if (*piVar4 == 3) {
    if ((*(int *)((int)this + 0x18) == 3) &&
       ((iVar5 = FUN_0044c400((int)this), iVar5 == 1 ||
        (((*(int *)((int)this + 0x18) == 3 && (iVar5 = FUN_0044c400((int)this), iVar5 == 2)) &&
         (iVar5 = FUN_0044c3f0((int)this), iVar5 == 1)))))) {
      local_2c = 0x3fc00000;
      local_28 = (char *)0x3fc00000;
      local_24 = 0x3fc00000;
      iVar5 = DAT_005304e8 + *(int *)((int)this + 4) * 0xa9;
      *(undefined4 *)(iVar5 + 0x80) = 0x3fc00000;
      *(undefined4 *)(iVar5 + 0x84) = 0x3fc00000;
      *(undefined4 *)(iVar5 + 0x88) = 0x3fc00000;
    }
    else {
      local_2c = 0x3f800000;
      local_28 = (char *)0x3f800000;
      local_24 = 0x3f800000;
      iVar5 = DAT_005304e8 + *(int *)((int)this + 4) * 0xa9;
      *(undefined4 *)(iVar5 + 0x80) = 0x3f800000;
      *(undefined4 *)(iVar5 + 0x84) = 0x3f800000;
      *(undefined4 *)(iVar5 + 0x88) = 0x3f800000;
    }
    FUN_0044a240(local_1c,*(int *)((int)this + 0x10),*(int *)((int)this + 0x14));
    local_4 = 0;
    if (param_10 == -1) {
      puVar19 = local_1c;
      iVar5 = 5;
      pvVar6 = (void *)FUN_00432960();
      FUN_004334c0(pvVar6,iVar5,(uint)puVar19);
    }
    iVar5 = FUN_0044c400((int)this);
    if (iVar5 == 3) {
      if (param_10 == -1) {
        iVar5 = DAT_00500648 + -1;
        pfVar1 = (float *)(DAT_00509728 + 0x98 + DAT_005005b0 * 0xc4);
        pvVar6 = (void *)FUN_0044cb20();
        iVar5 = FUN_0044d350(pvVar6,iVar5);
        *pfVar1 = (float)iVar5 * 0.01 * *pfVar1;
        _DAT_004fedbc = GetTickCount();
        iVar7 = FUN_00432960();
        FUN_00432c80(iVar7);
        param_10._0_1_ = (undefined1)iVar5;
        local_2c = CONCAT31(local_2c._1_3_,(undefined1)param_10);
        FUN_0040b210(&local_2c,'\0');
        uVar14 = 0xffffffff;
        pcVar12 = s_ACTIVATE_TURBO_004b9d6c;
        do {
          if (uVar14 == 0) break;
          uVar14 = uVar14 - 1;
          cVar2 = *pcVar12;
          pcVar12 = pcVar12 + 1;
        } while (cVar2 != '\0');
        uVar14 = ~uVar14 - 1;
        uVar8 = FUN_0040b320(&local_2c,uVar14,'\x01');
        if ((char)uVar8 != '\0') {
          pcVar12 = s_ACTIVATE_TURBO_004b9d6c;
          pcVar16 = local_28;
          for (uVar15 = uVar14 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
            *(undefined4 *)pcVar16 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar16 = pcVar16 + 4;
          }
          for (uVar15 = uVar14 & 3; uVar15 != 0; uVar15 = uVar15 - 1) {
            *pcVar16 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar16 = pcVar16 + 1;
          }
          FUN_0040b300(&local_2c,uVar14);
        }
        local_4._0_1_ = 1;
        FUN_00433b90((uint)&local_2c);
        local_4 = (uint)local_4._1_3_ << 8;
        FUN_0040b210(&local_2c,'\x01');
      }
      else {
        iVar7 = param_10 * 0x72;
        FUN_0042cd00(*(int *)((int)&DAT_004a92b8 + iVar7),1,3);
        iVar5 = *(int *)((int)&DAT_004a92b8 + iVar7) + -1;
        pvVar6 = (void *)FUN_0044cb20();
        FUN_0044d350(pvVar6,iVar5);
        iVar5 = *(int *)((int)&DAT_004a92b8 + iVar7) + -1;
        pfVar1 = (float *)(DAT_00509728 + 0x98 + *(int *)((int)&DAT_004a9264 + iVar7) * 0xc4);
        pvVar6 = (void *)FUN_0044cb20();
        iVar5 = FUN_0044d350(pvVar6,iVar5);
        *pfVar1 = (float)iVar5 * 0.01 * *pfVar1;
      }
      FUN_0044c310(this);
      piVar4 = (int *)FUN_0044b630((int)this);
      *piVar4 = iVar11;
      *(undefined4 *)(DAT_00509728 + 0x3c + *(int *)((int)this + 8) * 0xc4) = 0;
      DVar9 = GetTickCount();
      *(DWORD *)((int)this + 0x24) = DVar9;
      local_4 = 0xffffffff;
      FUN_0040b210(local_1c,'\x01');
    }
    else {
      puVar10 = (undefined4 *)FUN_0044b590((int)this);
      *puVar10 = param_1;
      puVar10[1] = param_2;
      puVar10[2] = param_3;
      puVar10 = (undefined4 *)FUN_0044b5b0((int)this);
      *puVar10 = param_4;
      puVar10[1] = param_5;
      puVar10[2] = param_6;
      puVar10 = (undefined4 *)FUN_0044b620((int)this);
      *puVar10 = param_7;
      puVar10[1] = param_8;
      puVar10[2] = param_9;
      iVar11 = FUN_0044b620((int)this);
      *(undefined4 *)(iVar11 + 4) = 0;
      piVar4 = (int *)FUN_0044b630((int)this);
      *piVar4 = param_10;
      *(undefined4 *)this = 4;
      *(undefined4 *)(DAT_00509728 + 0x3c + *(int *)((int)this + 8) * 0xc4) = 1;
      iVar11 = DAT_005005b0;
      if (param_10 != -1) {
        iVar11 = *(int *)((int)&DAT_004a9264 + param_10 * 0x72);
      }
      *(undefined4 *)(DAT_00509728 + 0x1c + *(int *)((int)this + 8) * 0xc4) =
           *(undefined4 *)(DAT_00509728 + 0x1c + iVar11 * 0xc4);
      FUN_004749d0(DAT_005304e8 + *(int *)((int)this + 4) * 0xa9);
      DVar9 = GetTickCount();
      *(DWORD *)((int)this + 0x24) = DVar9;
      bVar17 = *(int *)((int)this + 0x18) == 2;
      if (bVar17) {
        *(undefined4 *)((int)this + 0x18) = 1;
      }
      pcVar12 = *(char **)((int)this + 0x3c);
      if (pcVar12 == (char *)0x0) {
        pcVar12 = &DAT_004a054c;
      }
      iVar11 = FUN_00479e00(&DAT_00508a70,pcVar12);
      puVar10 = (undefined4 *)
                (*(int *)(*(int *)(DAT_00530828 + iVar11 * 9 + 4) + 8 +
                         *(int *)((int)this + 0x18) * 4) * 0x10 + DAT_005307e0);
      puVar13 = (undefined4 *)FUN_0044b5d0((int)this);
      *puVar13 = *puVar10;
      pcVar12 = *(char **)((int)this + 0x3c);
      if (pcVar12 == (char *)0x0) {
        pcVar12 = &DAT_004a054c;
      }
      iVar11 = FUN_00479e00(&DAT_00508a70,pcVar12);
      iVar11 = *(int *)(*(int *)(DAT_00530828 + iVar11 * 9 + 4) + 8 + *(int *)((int)this + 0x18) * 4
                       );
      puVar10 = (undefined4 *)FUN_0044b5f0((int)this);
      *puVar10 = *(undefined4 *)(iVar11 * 0x10 + 4 + DAT_005307e0);
      iVar11 = FUN_0044c400((int)this);
      if (iVar11 == 1) {
        FUN_0044c130(this,param_10);
      }
      else {
        puVar10 = (undefined4 *)FUN_0044b640((int)this);
        *puVar10 = 0xfffffffe;
      }
      if (param_10 == -1) {
        DAT_0050064c = -1;
        DAT_00500644 = 0;
        DAT_00500648 = 0;
      }
      else {
        iVar11 = param_10 * 0x72;
        *(undefined4 *)((int)&DAT_004a92bc + iVar11) = 0xffffffff;
        *(undefined4 *)((int)&DAT_004a92b4 + iVar11) = 0;
        *(undefined4 *)((int)&DAT_004a92b8 + iVar11) = 0;
      }
      if (bVar17) {
        uVar20 = 1;
        uVar18 = uVar3;
        pvVar6 = (void *)FUN_0044cb20();
        iVar11 = FUN_0044ca50(pvVar6,uVar18,uVar8,uVar20);
        if (iVar11 != -1) {
          iVar5 = iVar11;
          if (param_10 != -1) {
            *(int *)((int)&DAT_004a92bc + param_10 * 0x72) = iVar11;
            *(undefined4 *)((int)&DAT_004a92b4 + param_10 * 0x72) = uVar3;
            uVar3 = DAT_00500644;
            iVar5 = DAT_0050064c;
          }
          DAT_0050064c = iVar5;
          DAT_00500644 = uVar3;
          iVar5 = iVar11;
          pvVar6 = (void *)FUN_0044cb20();
          iVar5 = FUN_0044cb90(pvVar6,iVar5);
          puVar10 = (undefined4 *)FUN_0044b590(iVar5);
          *puVar10 = 0;
          puVar10[1] = 0;
          puVar10[2] = 0x41a00000;
          iVar5 = iVar11;
          pvVar6 = (void *)FUN_0044cb20();
          iVar5 = FUN_0044cb90(pvVar6,iVar5);
          puVar10 = (undefined4 *)FUN_0044b580(iVar5);
          *puVar10 = 3;
          iVar5 = iVar11;
          pvVar6 = (void *)FUN_0044cb20();
          iVar5 = FUN_0044cb90(pvVar6,iVar5);
          iVar5 = FUN_0044c420(iVar5);
          *(undefined4 *)(DAT_00509728 + 0x3c + iVar5 * 0xc4) = 0;
          iVar5 = iVar11;
          pvVar6 = (void *)FUN_0044cb20();
          iVar5 = FUN_0044cb90(pvVar6,iVar5);
          FUN_0044c430(iVar5);
          pcVar12 = *(char **)((int)this + 0x3c);
          if (pcVar12 == (char *)0x0) {
            pcVar12 = &DAT_004a054c;
          }
          iVar5 = FUN_00479e00(&DAT_00508a70,pcVar12);
          puVar10 = (undefined4 *)(**(int **)(DAT_00530828 + iVar5 * 9 + 4) * 0x10 + DAT_005307e0);
          iVar5 = iVar11;
          pvVar6 = (void *)FUN_0044cb20();
          iVar5 = FUN_0044cb90(pvVar6,iVar5);
          puVar13 = (undefined4 *)FUN_0044b5d0(iVar5);
          *puVar13 = *puVar10;
          pcVar12 = *(char **)((int)this + 0x3c);
          if (pcVar12 == (char *)0x0) {
            pcVar12 = &DAT_004a054c;
          }
          iVar5 = FUN_00479e00(&DAT_00508a70,pcVar12);
          iVar5 = **(int **)(iVar5 * 9 + 4 + DAT_00530828);
          iVar7 = iVar11;
          pvVar6 = (void *)FUN_0044cb20();
          iVar7 = FUN_0044cb90(pvVar6,iVar7);
          puVar10 = (undefined4 *)FUN_0044b5f0(iVar7);
          *puVar10 = *(undefined4 *)(iVar5 * 0x10 + 4 + DAT_005307e0);
          DVar9 = GetTickCount();
          pvVar6 = (void *)FUN_0044cb20();
          pvVar6 = (void *)FUN_0044cb90(pvVar6,iVar11);
          FUN_0044c6d0(pvVar6,DVar9);
        }
      }
      if (local_18 != 0) {
        cVar2 = *(char *)(local_18 + -1);
        if ((cVar2 == '\0') || (cVar2 == -1)) {
          FUN_0048f970((LPVOID)(local_18 + -1));
        }
        else {
          *(char *)(local_18 + -1) = cVar2 + -1;
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}


