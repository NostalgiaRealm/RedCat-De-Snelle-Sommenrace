
/* ==== FUN_0040c4d0 @ 0040c4d0 ==== 
 * signature: undefined __cdecl FUN_0040c4d0(int param_1, int param_2)
 * body: 0040c4d0-0040c8e8
 */

void __cdecl FUN_0040c4d0(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *unaff_EBP;
  char *pcVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 auStack_28 [4];
  char *pcStack_24;
  undefined4 local_1c;
  char *local_18;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d420;
  pvStack_c = ExceptionList;
  if ((param_2 < -999) || (999 < param_2)) {
    if (-1 < param_2) {
      ExceptionList = &pvStack_c;
      FUN_0040f940(param_1);
      local_1c = CONCAT31(local_1c._1_3_,(undefined1)param_1);
      FUN_0040b210(&local_1c,'\0');
      uVar4 = 0xffffffff;
      pcVar6 = s_IDLE_LEFT_004a6e24;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4 - 1;
      uVar2 = FUN_0040b320(&local_1c,uVar4,'\x01');
      if ((char)uVar2 != '\0') {
        pcVar6 = s_IDLE_LEFT_004a6e24;
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)local_18 = *(undefined4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          local_18 = local_18 + 4;
        }
        for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *local_18 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          local_18 = local_18 + 1;
        }
        FUN_0040b300(&local_1c,uVar4);
      }
      local_4 = 4;
      piVar3 = (int *)FUN_00442610(&DAT_00508f70,param_1);
      iVar10 = 3;
      (**(code **)(*piVar3 + 0xc))(&local_1c,0);
      uStack_10 = 0xffffffff;
      FUN_0040b210(auStack_28,'\x01');
      FUN_0040b210(&stack0xffffffc8,'\0');
      uVar4 = 0xffffffff;
      pcVar6 = (char *)&DAT_004a6e1c;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4 - 1;
      uVar2 = FUN_0040b320(&stack0xffffffc8,uVar4,'\x01');
      if ((char)uVar2 != '\0') {
        puVar7 = &DAT_004a6e1c;
        puVar9 = unaff_EBP;
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar9 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar9 = puVar9 + 1;
        }
        for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)puVar9 = *(undefined1 *)puVar7;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
          puVar9 = (undefined4 *)((int)puVar9 + 1);
        }
        *(undefined1 *)((int)unaff_EBP + uVar4) = 0;
      }
      uStack_10 = 5;
      piVar3 = (int *)FUN_00442610(&DAT_00508f70,param_1);
      (**(code **)(*piVar3 + 0xc))(&stack0xffffffc8,3,3);
      if (iVar10 != 0) {
        cVar1 = *(char *)(iVar10 + -1);
        if ((cVar1 != '\0') && (cVar1 != -1)) {
          *(char *)(iVar10 + -1) = cVar1 + -1;
          ExceptionList = pcStack_24;
          return;
        }
        FUN_0048f970((char *)(iVar10 + -1));
      }
      ExceptionList = pcStack_24;
      return;
    }
    ExceptionList = &pvStack_c;
    FUN_0040f910(param_1);
    local_1c = CONCAT31(local_1c._1_3_,(undefined1)param_1);
    FUN_0040b210(&local_1c,'\0');
    uVar4 = 0xffffffff;
    pcVar6 = s_IDLE_RIGHT_004a6e38;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    uVar2 = FUN_0040b320(&local_1c,uVar4,'\x01');
    if ((char)uVar2 != '\0') {
      pcVar6 = s_IDLE_RIGHT_004a6e38;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)local_18 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        local_18 = local_18 + 4;
      }
      for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *local_18 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        local_18 = local_18 + 1;
      }
      FUN_0040b300(&local_1c,uVar4);
    }
    local_4 = 2;
    piVar3 = (int *)FUN_00442610(&DAT_00508f70,param_1);
    (**(code **)(*piVar3 + 0xc))(&local_1c,0,4);
    uStack_10 = 0xffffffff;
    FUN_0040b210(auStack_28,'\x01');
    auStack_28[0] = pcStack_8._0_1_;
    FUN_0040b210(auStack_28,'\0');
    uVar4 = 0xffffffff;
    pcVar6 = s_RIGHT_004a6e30;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    uVar2 = FUN_0040b320(auStack_28,uVar4,'\x01');
    if ((char)uVar2 != '\0') {
      pcVar6 = s_RIGHT_004a6e30;
      pcVar8 = pcStack_24;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar8 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar8 = pcVar8 + 1;
      }
      FUN_0040b300(auStack_28,uVar4);
    }
    uStack_10 = 3;
    piVar3 = (int *)FUN_00442610(&DAT_00508f70,param_1);
    (**(code **)(*piVar3 + 0xc))(auStack_28,4,4);
    local_1c = 0xffffffff;
    FUN_0040b210(&stack0xffffffcc,'\x01');
    ExceptionList = pcStack_24;
    return;
  }
  local_1c = CONCAT31(local_1c._1_3_,(undefined1)param_1);
  ExceptionList = &pvStack_c;
  FUN_0040b210(&local_1c,'\0');
  uVar4 = 0xffffffff;
  pcVar6 = s_RIGHT_IDLE_004a6e50;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar2 = FUN_0040b320(&local_1c,uVar4,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar6 = s_RIGHT_IDLE_004a6e50;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)local_18 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      local_18 = local_18 + 4;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *local_18 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      local_18 = local_18 + 1;
    }
    FUN_0040b300(&local_1c,uVar4);
  }
  local_4 = 0;
  piVar3 = (int *)FUN_00442610(&DAT_00508f70,param_1);
  (**(code **)(*piVar3 + 0xc))(&local_1c,4,0);
  uStack_10 = 0xffffffff;
  FUN_0040b210(auStack_28,'\x01');
  auStack_28[0] = pcStack_8._0_1_;
  FUN_0040b210(auStack_28,'\0');
  uVar4 = 0xffffffff;
  pcVar6 = s_LEFT_IDLE_004a6e44;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar2 = FUN_0040b320(auStack_28,uVar4,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar6 = s_LEFT_IDLE_004a6e44;
    pcVar8 = pcStack_24;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar8 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar8 = pcVar8 + 1;
    }
    FUN_0040b300(auStack_28,uVar4);
  }
  uStack_10 = 1;
  piVar3 = (int *)FUN_00442610(&DAT_00508f70,param_1);
  (**(code **)(*piVar3 + 0xc))(auStack_28,3,0);
  local_1c = 0xffffffff;
  FUN_0040b210(&stack0xffffffcc,'\x01');
  FUN_0040f970(param_1);
  *(undefined4 *)(&DAT_004c9fb4 + param_1 * 0xe1) = 1;
  ExceptionList = pcStack_24;
  return;
}


