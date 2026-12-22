
/* ==== FUN_0040ad00 @ 0040ad00 ==== 
 * signature: undefined4 __cdecl FUN_0040ad00(float param_1)
 * body: 0040ad00-0040b196
 */

undefined4 __cdecl FUN_0040ad00(float param_1)

{
  int iVar1;
  char cVar2;
  float *pfVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  char *unaff_EBX;
  char *pcVar8;
  undefined4 *puVar9;
  undefined4 *unaff_EDI;
  char *pcVar10;
  undefined4 *puVar11;
  float10 fVar12;
  undefined1 auStack_2c [4];
  int iStack_28;
  char *pcStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  char *local_18;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d3a0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  pfVar3 = (float *)FUN_00402790((int)param_1);
  if (pfVar3 != (float *)0xffffffff) {
    FUN_004023d0((int *)pfVar3);
    FUN_004064c0(pfVar3);
    FUN_0040ed00((int)pfVar3);
    if ((DAT_00500196 == 3) && (*(int *)((int)&DAT_004a9260 + (int)pfVar3 * 0x72) == 0)) {
      local_1c = CONCAT31(local_1c._1_3_,param_1._0_1_);
      FUN_0040b210(&local_1c,'\0');
      uVar6 = 0xffffffff;
      pcVar8 = s_CHEER_004a6dd8;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar2 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar2 != '\0');
      uVar6 = ~uVar6 - 1;
      uVar4 = FUN_0040b320(&local_1c,uVar6,'\x01');
      if ((char)uVar4 != '\0') {
        pcVar8 = s_CHEER_004a6dd8;
        pcVar10 = local_18;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar10 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar10 = pcVar10 + 1;
        }
        FUN_0040b300(&local_1c,uVar6);
      }
      local_4 = 0;
      piVar5 = (int *)FUN_00442610(&DAT_00508f70,(int)pfVar3);
      (**(code **)(*piVar5 + 0xc))(&local_1c,0);
      local_4 = 0xffffffff;
      FUN_0040b210(&local_1c,'\x01');
    }
    local_1c = CONCAT31(local_1c._1_3_,param_1._0_1_);
    FUN_0040b210(&local_1c,'\0');
    uVar6 = 0xffffffff;
    pcVar8 = s_TURBO_IDLE_004a6de0;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar2 != '\0');
    uVar6 = ~uVar6 - 1;
    uVar4 = FUN_0040b320(&local_1c,uVar6,'\x01');
    if ((char)uVar4 != '\0') {
      pcVar8 = s_TURBO_IDLE_004a6de0;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)local_18 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        local_18 = local_18 + 4;
      }
      for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *local_18 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        local_18 = local_18 + 1;
      }
      FUN_0040b300(&local_1c,uVar6);
    }
    local_4 = 1;
    piVar5 = (int *)FUN_00442610(&DAT_00508f70,(int)pfVar3);
    (**(code **)(*piVar5 + 0xc))(&local_1c,6);
    uStack_10 = 0xffffffff;
    FUN_0040b210(&iStack_28,'\x01');
    iStack_28 = CONCAT31(iStack_28._1_3_,pcStack_8._0_1_);
    FUN_0040b210(&iStack_28,'\0');
    uVar6 = 0xffffffff;
    pcVar8 = s_RIGHT_IDLE_004a6dec;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar2 != '\0');
    uVar6 = ~uVar6 - 1;
    uVar4 = FUN_0040b320(&iStack_28,uVar6,'\x01');
    if ((char)uVar4 != '\0') {
      pcVar8 = s_RIGHT_IDLE_004a6dec;
      pcVar10 = pcStack_24;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar10 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar10 = pcVar10 + 1;
      }
      FUN_0040b300(&iStack_28,uVar6);
    }
    uStack_10 = 2;
    piVar5 = (int *)FUN_00442610(&DAT_00508f70,(int)pfVar3);
    (**(code **)(*piVar5 + 0xc))(&iStack_28,4,0);
    local_1c = 0xffffffff;
    FUN_0040b210(&stack0xffffffcc,'\x01');
    FUN_0040b210(&stack0xffffffcc,'\0');
    uVar6 = 0xffffffff;
    pcVar8 = s_LEFT_IDLE_004a6df8;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar2 != '\0');
    uVar6 = ~uVar6 - 1;
    uVar4 = FUN_0040b320(&stack0xffffffcc,uVar6,'\x01');
    if ((char)uVar4 != '\0') {
      pcVar8 = s_LEFT_IDLE_004a6df8;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)unaff_EBX = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        unaff_EBX = unaff_EBX + 4;
      }
      for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *unaff_EBX = *pcVar8;
        pcVar8 = pcVar8 + 1;
        unaff_EBX = unaff_EBX + 1;
      }
      FUN_0040b300(&stack0xffffffcc,uVar6);
    }
    local_1c = 3;
    piVar5 = (int *)FUN_00442610(&DAT_00508f70,(int)pfVar3);
    (**(code **)(*piVar5 + 0xc))(&stack0xffffffcc,3,0);
    iStack_28 = -1;
    FUN_0040b210(&stack0xffffffc0,'\x01');
    FUN_0040b210(&stack0xffffffc0,'\0');
    uVar6 = 0xffffffff;
    pcVar8 = (char *)&DAT_004a6e04;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar2 != '\0');
    uVar6 = ~uVar6 - 1;
    uVar4 = FUN_0040b320(&stack0xffffffc0,uVar6,'\x01');
    if ((char)uVar4 != '\0') {
      puVar9 = &DAT_004a6e04;
      puVar11 = unaff_EDI;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      }
      for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
      *(undefined1 *)((int)unaff_EDI + uVar6) = 0;
    }
    iStack_28 = 4;
    piVar5 = (int *)FUN_00442610(&DAT_00508f70,(int)pfVar3);
    (**(code **)(*piVar5 + 0xc))(&stack0xffffffc0,0,0);
    local_4 = 0xffffffff;
    FUN_0040b210(&local_1c,'\x01');
    FUN_0040eff0((int)pfVar3);
    cVar2 = DAT_00500658;
    if (((int)pfVar3 < 3) && (-1 < (int)pfVar3)) {
      cVar2 = (&DAT_004a92c4)[(int)pfVar3 * 0x72];
    }
    if ((cVar2 != '\0') || (*(int *)(DAT_00509728 + 0x24 + (int)param_1 * 0xc4) != 0)) {
      auStack_2c[0] = param_1._0_1_;
      uVar6 = 0xffffffff;
      iStack_28 = 0;
      pcVar8 = s_WATER_SPLASH_004a6e0c;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar2 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar2 != '\0');
      pcStack_24 = (char *)0x0;
      uStack_20 = 0;
      FUN_0040b260(auStack_2c,(undefined4 *)s_WATER_SPLASH_004a6e0c,~uVar6 - 1);
      local_4 = 5;
      piVar5 = (int *)FUN_00442610(&DAT_00508f70,(int)(pfVar3 + 1));
      (**(code **)(*piVar5 + 0xc))(auStack_2c,0);
      local_4 = 0xffffffff;
      if (iStack_28 != 0) {
        cVar2 = *(char *)(iStack_28 + -1);
        if ((cVar2 == '\0') || (cVar2 == -1)) {
          FUN_0048f970((char *)(iStack_28 + -1));
        }
        else {
          *(char *)(iStack_28 + -1) = cVar2 + -1;
        }
      }
      iStack_28 = 0;
      pcStack_24 = (char *)0x0;
      uStack_20 = 0;
      FUN_004425d0(&DAT_00508f70,(int)(pfVar3 + 1));
    }
    FUN_004425d0(&DAT_00508f70,(int)pfVar3);
  }
  FUN_00418d50(param_1);
  iVar1 = *(int *)((int)&DAT_004a9260 + (int)pfVar3 * 0x72);
  if (*(int *)(&DAT_004ca03a + (int)pfVar3 * 0xe1) == iVar1) {
    fVar12 = FUN_00464af0(0x509578);
    *(float *)(&DAT_004ca03e + (int)pfVar3 * 0xe1) =
         (float)(fVar12 + (float10)*(float *)(&DAT_004ca03e + (int)pfVar3 * 0xe1));
  }
  else {
    *(int *)(&DAT_004ca03a + (int)pfVar3 * 0xe1) = iVar1;
    *(undefined4 *)(&DAT_004ca03e + (int)pfVar3 * 0xe1) = 0;
  }
  ExceptionList = pvStack_c;
  return 1;
}


