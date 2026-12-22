
/* ==== FUN_00430e00 @ 00430e00 ==== 
 * signature: undefined __thiscall FUN_00430e00(void * this, int * param_1)
 * body: 00430e00-0043134f
 */

void __thiscall FUN_00430e00(void *this,int *param_1)

{
  int *this_00;
  char cVar1;
  float fVar2;
  int *piVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  int *piVar15;
  char *pcVar16;
  undefined4 *puVar17;
  int local_78;
  undefined1 local_6c [4];
  char *local_68;
  uint local_64;
  undefined1 local_5c [4];
  undefined4 *local_58;
  uint local_54;
  undefined1 local_4c [4];
  undefined4 *local_48;
  uint local_44;
  undefined1 local_3c [4];
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [4];
  char *local_28;
  undefined1 local_1c [4];
  char *local_18;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  piVar3 = param_1;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d769;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined1 *)((int)this + 0xe1) = 1;
  local_78 = FUN_0040c970((int)param_1);
  iVar5 = FUN_0040c960((int)param_1);
  iVar6 = FUN_0040c980((int)param_1);
  this_00 = (int *)((int)this + 0x9a);
  piVar15 = this_00;
  for (iVar10 = 6; iVar10 != 0; iVar10 = iVar10 + -1) {
    *piVar15 = *param_1;
    param_1 = param_1 + 1;
    piVar15 = piVar15 + 1;
  }
  FUN_00430770((int)this);
  if (local_78 == -1) {
    iVar6 = 1;
    local_78 = 1;
    iVar5 = 1;
  }
  param_1._0_1_ = SUB41(this_00,0);
  if (iVar5 == 1) {
    fVar2 = (float)local_78;
    *(undefined4 *)((int)this + 0x70) = 1;
    if (iVar6 == 0) {
      *(float *)((int)this + 0x95) = fVar2;
      uVar12 = FUN_0048fc95();
      uVar12 = uVar12 & 0x80000001;
      if ((int)uVar12 < 0) {
        uVar12 = (uVar12 - 1 | 0xfffffffe) + 1;
      }
      FUN_0040c9f0(this_00,(uint)(uVar12 == 0));
      FUN_004306f0();
      FUN_00431990(this,3.0);
      local_2c[0] = param_1._0_1_;
      FUN_0040b210(local_2c,'\0');
      uVar12 = 0xffffffff;
      pcVar14 = s_HIT_BY_ROCKET_004b3ce4;
      do {
        if (uVar12 == 0) break;
        uVar12 = uVar12 - 1;
        cVar1 = *pcVar14;
        pcVar14 = pcVar14 + 1;
      } while (cVar1 != '\0');
      uVar12 = ~uVar12 - 1;
      uVar9 = FUN_0040b320(local_2c,uVar12,'\x01');
      if ((char)uVar9 != '\0') {
        pcVar14 = s_HIT_BY_ROCKET_004b3ce4;
        for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
          *(undefined4 *)local_28 = *(undefined4 *)pcVar14;
          pcVar14 = pcVar14 + 4;
          local_28 = local_28 + 4;
        }
        for (uVar13 = uVar12 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
          *local_28 = *pcVar14;
          pcVar14 = pcVar14 + 1;
          local_28 = local_28 + 1;
        }
        FUN_0040b300(local_2c,uVar12);
      }
      puVar11 = local_2c;
      local_4 = 0;
      iVar6 = 5;
      pvVar7 = (void *)FUN_00432960();
      FUN_004334f0(pvVar7,iVar6,(uint)puVar11);
      puVar11 = local_2c;
    }
    else {
      *(float *)((int)this + 0x95) = fVar2 + fVar2;
      FUN_0040c9f0(this_00,6);
      FUN_00430670();
      iVar6 = -1;
      puVar8 = FUN_0044dca0();
      FUN_0044dcf0(puVar8,iVar6);
      local_1c[0] = param_1._0_1_;
      *(undefined1 *)((int)this + 0xe2) = 1;
      FUN_0040b210(local_1c,'\0');
      uVar12 = 0xffffffff;
      pcVar14 = s_HIT_BY_SOAP_004b3cf4;
      do {
        if (uVar12 == 0) break;
        uVar12 = uVar12 - 1;
        cVar1 = *pcVar14;
        pcVar14 = pcVar14 + 1;
      } while (cVar1 != '\0');
      uVar12 = ~uVar12 - 1;
      uVar9 = FUN_0040b320(local_1c,uVar12,'\x01');
      if ((char)uVar9 != '\0') {
        pcVar14 = s_HIT_BY_SOAP_004b3cf4;
        for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
          *(undefined4 *)local_18 = *(undefined4 *)pcVar14;
          pcVar14 = pcVar14 + 4;
          local_18 = local_18 + 4;
        }
        for (uVar13 = uVar12 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
          *local_18 = *pcVar14;
          pcVar14 = pcVar14 + 1;
          local_18 = local_18 + 1;
        }
        FUN_0040b300(local_1c,uVar12);
      }
      puVar11 = local_1c;
      local_4 = 1;
      iVar6 = 5;
      pvVar7 = (void *)FUN_00432960();
      FUN_004334f0(pvVar7,iVar6,(uint)puVar11);
      local_4 = 0xffffffff;
      FUN_0040b210(local_1c,'\x01');
      local_5c[0] = param_1._0_1_;
      FUN_0040b210(local_5c,'\0');
      uVar12 = 0xffffffff;
      pcVar14 = (char *)&DAT_004b3d00;
      do {
        if (uVar12 == 0) break;
        uVar12 = uVar12 - 1;
        cVar1 = *pcVar14;
        pcVar14 = pcVar14 + 1;
      } while (cVar1 != '\0');
      uVar12 = ~uVar12 - 1;
      uVar9 = FUN_0040b320(local_5c,uVar12,'\x01');
      if ((char)uVar9 != '\0') {
        puVar8 = &DAT_004b3d00;
        puVar17 = local_58;
        for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar17 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar17 = puVar17 + 1;
        }
        for (uVar13 = uVar12 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
          *(undefined1 *)puVar17 = *(undefined1 *)puVar8;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
          puVar17 = (undefined4 *)((int)puVar17 + 1);
        }
        *(undefined1 *)((int)local_58 + uVar12) = 0;
        local_54 = uVar12;
      }
      puVar11 = local_5c;
      local_4 = 2;
      iVar6 = 5;
      pvVar7 = (void *)FUN_00432960();
      FUN_004334c0(pvVar7,iVar6,(uint)puVar11);
      puVar11 = local_5c;
    }
  }
  else {
    if (iVar5 != 2) {
      *(undefined4 *)((int)this + 0x70) = 8;
      *(undefined4 *)((int)this + 0x95) = 0;
      FUN_0040c9f0(this_00,3);
      bVar4 = FUN_0040ca10(piVar3);
      if (bVar4) {
        FUN_00483530((byte *)s___Attacked_by_redcat_with_NOTHIN_004b3d64);
      }
      goto LAB_00431293;
    }
    *(undefined4 *)((int)this + 0x70) = 1;
    if (iVar6 != 0) {
      FUN_004306f0();
      *(undefined4 *)((int)this + 0x95) = 0x3fc00000;
      FUN_0040c9f0(this_00,4);
      bVar4 = FUN_0040ca10(piVar3);
      if (bVar4) {
        FUN_00483530((byte *)s___Attacked_by_redcat_with_gum_004b3d38);
      }
      uVar12 = 0xffffffff;
      pcVar14 = s_HIT_BY_GUM_004b3d58;
      do {
        if (uVar12 == 0) break;
        uVar12 = uVar12 - 1;
        cVar1 = *pcVar14;
        pcVar14 = pcVar14 + 1;
      } while (cVar1 != '\0');
      local_3c[0] = param_1._0_1_;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      FUN_0040b260(local_3c,(undefined4 *)s_HIT_BY_GUM_004b3d58,~uVar12 - 1);
      puVar11 = local_3c;
      local_4 = 4;
      iVar6 = 5;
      pvVar7 = (void *)FUN_00432960();
      FUN_004334f0(pvVar7,iVar6,(uint)puVar11);
      local_4 = 0xffffffff;
      if (local_38 != 0) {
        cVar1 = *(char *)(local_38 + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_0048f970((char *)(local_38 + -1));
        }
        else {
          *(char *)(local_38 + -1) = cVar1 + -1;
        }
      }
      goto LAB_00431293;
    }
    *(undefined4 *)((int)this + 0x95) = 0x40600000;
    FUN_0040c9f0(this_00,5);
    bVar4 = FUN_0040ca10(piVar3);
    if (bVar4) {
      FUN_00483530((byte *)s___Attacked_by_redcat_with_oilcan_004b3d08);
    }
    local_6c[0] = param_1._0_1_;
    FUN_0040b210(local_6c,'\0');
    uVar12 = 0xffffffff;
    pcVar14 = s_HIT_BY_OIL_004b3d2c;
    do {
      if (uVar12 == 0) break;
      uVar12 = uVar12 - 1;
      cVar1 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    uVar12 = ~uVar12 - 1;
    uVar9 = FUN_0040b320(local_6c,uVar12,'\x01');
    if ((char)uVar9 != '\0') {
      pcVar14 = s_HIT_BY_OIL_004b3d2c;
      pcVar16 = local_68;
      for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar14;
        pcVar14 = pcVar14 + 4;
        pcVar16 = pcVar16 + 4;
      }
      for (uVar13 = uVar12 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
        *pcVar16 = *pcVar14;
        pcVar14 = pcVar14 + 1;
        pcVar16 = pcVar16 + 1;
      }
      local_68[uVar12] = '\0';
      local_64 = uVar12;
    }
    puVar11 = local_6c;
    local_4 = 3;
    iVar6 = 5;
    pvVar7 = (void *)FUN_00432960();
    FUN_004334f0(pvVar7,iVar6,(uint)puVar11);
    puVar11 = local_6c;
  }
  local_4 = 0xffffffff;
  FUN_0040b210(puVar11,'\x01');
LAB_00431293:
  local_4c[0] = param_1._0_1_;
  FUN_0040b210(local_4c,'\0');
  uVar12 = 0xffffffff;
  pcVar14 = (char *)&DAT_004b3d88;
  do {
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    cVar1 = *pcVar14;
    pcVar14 = pcVar14 + 1;
  } while (cVar1 != '\0');
  uVar12 = ~uVar12 - 1;
  uVar9 = FUN_0040b320(local_4c,uVar12,'\x01');
  if ((char)uVar9 != '\0') {
    puVar8 = &DAT_004b3d88;
    puVar17 = local_48;
    for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
      *puVar17 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar17 = puVar17 + 1;
    }
    for (uVar13 = uVar12 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
      *(undefined1 *)puVar17 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      puVar17 = (undefined4 *)((int)puVar17 + 1);
    }
    *(undefined1 *)((int)local_48 + uVar12) = 0;
    local_44 = uVar12;
  }
  local_4 = 5;
  FUN_00433b90((uint)local_4c);
  if (local_48 != (undefined4 *)0x0) {
    cVar1 = *(char *)((int)local_48 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)((int)local_48 + -1) = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_0048f970((char *)((int)local_48 + -1));
  }
  ExceptionList = local_c;
  return;
}


