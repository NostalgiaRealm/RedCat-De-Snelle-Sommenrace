
/* ==== FUN_0040dfa0 @ 0040dfa0 ==== 
 * signature: undefined __cdecl FUN_0040dfa0(int param_1, char param_2)
 * body: 0040dfa0-0040e2ad
 */

void __cdecl FUN_0040dfa0(int param_1,char param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  char local_2c [4];
  char *local_28;
  uint local_24;
  char local_1c [4];
  char *local_18;
  uint local_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d498;
  local_c = ExceptionList;
  if (*(int *)((int)&DAT_004c9f74 + param_1 * 0xe1) == 9) {
    return;
  }
  ExceptionList = &local_c;
  FUN_0040e2b0(param_1);
  if (param_2 == '\0') {
    ExceptionList = local_c;
    return;
  }
  iVar4 = FUN_00468330(*(int *)(DAT_00509728 + 0x1c + DAT_005005b0 * 0xc4),
                       *(int *)(DAT_00509728 + 0x1c +
                               *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4));
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  if (1 < iVar4) {
    ExceptionList = local_c;
    return;
  }
  iVar11 = *(int *)((int)&DAT_004c9fdc + param_1 * 0xe1);
  iVar12 = 4;
  iVar4 = param_1 + 1;
  pvVar5 = (void *)FUN_00432960();
  bVar2 = FUN_004336e0(pvVar5,iVar12);
  bVar3 = FUN_00433b70();
  if (bVar2) {
    ExceptionList = local_c;
    return;
  }
  if (bVar3) {
    local_1c[0] = param_2;
    FUN_0040b210(local_1c,'\0');
    uVar7 = 0xffffffff;
    pcVar9 = s_INHALEN_RC_004a7078;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7 - 1;
    uVar6 = FUN_0040b320(local_1c,uVar7,'\x01');
    if ((char)uVar6 != '\0') {
      pcVar9 = s_INHALEN_RC_004a7078;
      pcVar10 = local_18;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
      FUN_0040b300(local_1c,uVar7);
    }
    pcVar9 = local_1c;
    local_4 = 0;
    iVar11 = iVar4;
    pvVar5 = (void *)FUN_00432960();
    FUN_004334c0(pvVar5,iVar11,(uint)pcVar9);
    local_4 = 0xffffffff;
    FUN_0040b210(local_1c,'\x01');
    local_1c[0] = param_2;
    FUN_0040b210(local_1c,'\0');
    uVar7 = 0xffffffff;
    pcVar9 = s_CLAXON_004a7084;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7 - 1;
    uVar6 = FUN_0040b320(local_1c,uVar7,'\x01');
    if ((char)uVar6 != '\0') {
      pcVar9 = s_CLAXON_004a7084;
      pcVar10 = local_18;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
      local_18[uVar7] = '\0';
      local_14 = uVar7;
    }
    pcVar9 = local_1c;
    local_4 = 1;
    pvVar5 = (void *)FUN_00432960();
    FUN_004334c0(pvVar5,iVar4,(uint)pcVar9);
    local_4 = 0xffffffff;
    FUN_0040b210(local_1c,'\x01');
    ExceptionList = local_c;
    return;
  }
  local_2c[0] = param_2;
  FUN_0040b210(local_2c,'\0');
  local_4 = 2;
  if (iVar11 == 0) {
    uVar7 = 0xffffffff;
    pcVar9 = s_INGEHAALD_MAX_004a708c;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7 - 1;
    uVar6 = FUN_0040b320(local_2c,uVar7,'\x01');
    if ((char)uVar6 == '\0') goto LAB_0040e259;
    pcVar9 = s_INGEHAALD_MAX_004a708c;
  }
  else {
    if (iVar11 != 1) {
      uVar7 = 0xffffffff;
      pcVar9 = s_INGEHAALD_004a70b0;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7 - 1;
      uVar6 = FUN_0040b320(local_2c,uVar7,'\x01');
      if ((char)uVar6 != '\0') {
        pcVar9 = s_INGEHAALD_004a70b0;
        pcVar10 = local_28;
        for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar10 = *pcVar9;
          pcVar9 = pcVar9 + 1;
          pcVar10 = pcVar10 + 1;
        }
        local_28[uVar7] = '\0';
        local_24 = uVar7;
      }
      goto LAB_0040e259;
    }
    uVar7 = 0xffffffff;
    pcVar9 = s_INGEHAALD_BRUTUS_004a709c;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7 - 1;
    uVar6 = FUN_0040b320(local_2c,uVar7,'\x01');
    if ((char)uVar6 == '\0') goto LAB_0040e259;
    pcVar9 = s_INGEHAALD_BRUTUS_004a709c;
  }
  pcVar10 = local_28;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar10 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar10 = pcVar10 + 1;
  }
  local_28[uVar7] = '\0';
  local_24 = uVar7;
LAB_0040e259:
  FUN_00433b90((uint)local_2c);
  if (local_28 != (char *)0x0) {
    cVar1 = local_28[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      local_28[-1] = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_0048f970(local_28 + -1);
  }
  ExceptionList = local_c;
  return;
}


