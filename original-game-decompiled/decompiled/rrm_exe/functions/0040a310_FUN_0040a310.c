
/* ==== FUN_0040a310 @ 0040a310 ==== 
 * signature: uint __stdcall FUN_0040a310(int param_1)
 * body: 0040a310-0040ad49
 */

uint FUN_0040a310(int param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  LPCSTR pCVar7;
  LPCSTR pCVar8;
  CHAR *pCVar9;
  char *pcVar10;
  undefined1 in_stack_fffffb18;
  uint *in_stack_fffffb1c;
  undefined4 in_stack_fffffb20;
  undefined4 uVar11;
  undefined4 in_stack_fffffb24;
  char *pcVar12;
  uint uVar13;
  char cVar14;
  undefined1 uVar15;
  int iVar16;
  undefined1 local_4b9;
  undefined1 local_4b8;
  undefined1 local_4b7;
  undefined1 local_4b6;
  undefined1 local_4b5;
  undefined1 *local_4b4;
  undefined1 local_4b0 [4];
  LPCSTR local_4ac;
  undefined4 local_4a8;
  undefined4 local_4a4;
  undefined1 local_4a0 [4];
  LPCSTR local_49c;
  undefined4 local_490;
  undefined4 local_48c;
  undefined1 local_488;
  undefined4 local_484;
  undefined4 local_480;
  undefined1 local_47c;
  undefined4 local_478;
  undefined4 local_474;
  undefined1 local_470;
  undefined1 local_46c [4];
  undefined4 *local_468;
  undefined1 local_45c [4];
  char *local_458;
  undefined1 local_44c [4];
  undefined4 *local_448;
  undefined1 local_43c [4];
  undefined4 *local_438;
  undefined1 local_42c [4];
  char *local_428;
  undefined1 local_41c [4];
  char *local_418;
  char local_40c [1024];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004586bf;
  local_c = ExceptionList;
  local_478 = DAT_00464e00;
  local_474 = DAT_00464e04;
  local_490 = DAT_00464df4;
  local_470 = DAT_00464e08;
  local_484 = DAT_00464de8;
  local_48c = DAT_00464df8;
  local_488 = DAT_00464dfc;
  local_480 = DAT_00464dec;
  local_47c = DAT_00464df0;
  ExceptionList = &local_c;
  if ((DAT_004761b0 & 1) == 0) {
    DAT_004761b0 = DAT_004761b0 | 1;
    DAT_00476190 = local_4b9;
    ExceptionList = &local_c;
    FUN_00401cf0(&DAT_00476190,'\0');
    FUN_0044de3a(0x40ada0);
  }
  if ((DAT_004761b0 & 2) == 0) {
    DAT_004761b0 = DAT_004761b0 | 2;
    DAT_004761a0 = local_4b9;
    FUN_00401cf0(&DAT_004761a0,'\0');
    FUN_0044de3a(0x40ad50);
  }
  local_4a0[0] = local_4b9;
  FUN_00401cf0(local_4a0,'\0');
  local_4 = 0;
  local_4b0[0] = local_4b9;
  FUN_00401cf0(local_4b0,'\0');
  iVar16 = -4;
  cVar14 = '\0';
  uVar13 = 0;
  local_4b4 = &stack0xfffffb18;
  local_4._0_1_ = 1;
  FUN_00404530(&stack0xfffffb18,"Click4.wav",&local_4b9);
  local_4 = CONCAT31(local_4._1_3_,1);
  pvVar1 = (void *)FUN_0041a650();
  FUN_0041ac90(pvVar1,in_stack_fffffb18,in_stack_fffffb1c,in_stack_fffffb20,in_stack_fffffb24,uVar13
               ,cVar14,iVar16);
  iVar16 = FUN_0041b110();
  FUN_0041c050(iVar16);
  FUN_0044e295(local_40c,0x400,(byte *)s_league_d_00464ddc);
  uVar13 = 0xffffffff;
  pcVar12 = local_40c;
  do {
    if (uVar13 == 0) break;
    uVar13 = uVar13 - 1;
    cVar14 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar14 != '\0');
  FUN_00401d40(local_4a0,(undefined4 *)local_40c,~uVar13 - 1);
  iVar16 = FUN_0041b110();
  FUN_0041c080(iVar16);
  pcVar12 = local_40c;
  uVar11 = 0x40a4ce;
  FUN_0044e295(pcVar12,0x400,(byte *)s_upgrade_d_00464dd0);
  uVar13 = 0xffffffff;
  pcVar10 = local_40c;
  do {
    if (uVar13 == 0) break;
    uVar13 = uVar13 - 1;
    cVar14 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar14 != '\0');
  uVar13 = ~uVar13 - 1;
  uVar2 = FUN_00401de0(local_4b0,uVar13,'\x01');
  if ((char)uVar2 != '\0') {
    pCVar9 = local_40c;
    pCVar7 = local_4ac;
    for (uVar6 = uVar13 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pCVar7 = *(undefined4 *)pCVar9;
      pCVar9 = pCVar9 + 4;
      pCVar7 = pCVar7 + 4;
    }
    for (uVar6 = uVar13 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pCVar7 = *pCVar9;
      pCVar9 = pCVar9 + 1;
      pCVar7 = pCVar7 + 1;
    }
    FUN_00402700(local_4b0,uVar13);
  }
  FUN_00429520((uint *)"garage.ini");
  pCVar7 = "";
  if (local_4ac != (LPCSTR)0x0) {
    pCVar7 = local_4ac;
  }
  pCVar8 = local_49c;
  if (local_49c == (LPCSTR)0x0) {
    pCVar8 = "";
  }
  puVar3 = (undefined4 *)FUN_0041b110();
  uVar13 = FUN_00410f00(puVar3);
  uVar6 = FUN_0042969a(pCVar8,pCVar7);
  if (uVar6 <= uVar13) {
    iVar16 = FUN_0041b110();
    iVar16 = FUN_0041c050(iVar16);
    iVar4 = FUN_0041b110();
    FUN_0041c080(iVar4);
    FUN_004262e6((byte *)s_UPGRADE_CART__League_Code___d__U_00464d9c);
    uVar15 = 1;
    pvVar1 = (void *)FUN_0041b110();
    FUN_0041c310(pvVar1,uVar15);
    FUN_00429520((uint *)"garage.ini");
    pCVar7 = local_4ac;
    if (local_4ac == (LPCSTR)0x0) {
      pCVar7 = "";
    }
    pCVar8 = local_49c;
    if (local_49c == (LPCSTR)0x0) {
      pCVar8 = "";
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0x38) + 0x2e);
    iVar5 = FUN_0042969a(pCVar8,pCVar7);
    FUN_00415b60();
    FUN_00418a10(iVar5,iVar4);
    iVar4 = FUN_0041b110();
    iVar5 = FUN_0041c080(iVar4);
    iVar4 = iVar5 + 1;
    pvVar1 = (void *)FUN_0041b110();
    FUN_0041c090(pvVar1,iVar4);
    iVar16 = iVar5 + 1 + (3 - iVar16) * 3;
    iVar4 = 0;
    pvVar1 = (void *)FUN_00415b60();
    pvVar1 = (void *)FUN_004189d0(pvVar1,iVar4);
    FUN_00415a30(pvVar1,iVar16);
    iVar16 = 0;
    pvVar1 = (void *)FUN_00415b60();
    iVar16 = FUN_004189d0(pvVar1,iVar16);
    FUN_00415a40(iVar16);
    FUN_004262e6((byte *)s_UPGRADE_CART__Car_Code___d__00464d7c);
    iVar16 = FUN_0041b110();
    FUN_0041c050(iVar16);
    FUN_0044e295(local_40c,0x400,(byte *)s_league_d_00464ddc);
    uVar13 = 0xffffffff;
    pcVar12 = local_40c;
    do {
      if (uVar13 == 0) break;
      uVar13 = uVar13 - 1;
      cVar14 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar14 != '\0');
    uVar13 = ~uVar13 - 1;
    uVar11 = FUN_00401de0(local_4a0,uVar13,'\x01');
    if ((char)uVar11 != '\0') {
      pCVar9 = local_40c;
      pCVar7 = local_49c;
      for (uVar6 = uVar13 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pCVar7 = *(undefined4 *)pCVar9;
        pCVar9 = pCVar9 + 4;
        pCVar7 = pCVar7 + 4;
      }
      for (uVar6 = uVar13 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pCVar7 = *pCVar9;
        pCVar9 = pCVar9 + 1;
        pCVar7 = pCVar7 + 1;
      }
      FUN_00402700(local_4a0,uVar13);
    }
    iVar16 = FUN_0041b110();
    FUN_0041c080(iVar16);
    FUN_0044e295(local_40c,0x400,(byte *)s_upgrade_d_00464dd0);
    uVar13 = 0xffffffff;
    pcVar12 = local_40c;
    do {
      if (uVar13 == 0) break;
      uVar13 = uVar13 - 1;
      cVar14 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar14 != '\0');
    uVar13 = ~uVar13 - 1;
    uVar11 = FUN_00401de0(local_4b0,uVar13,'\x01');
    if ((char)uVar11 != '\0') {
      pCVar9 = local_40c;
      pCVar7 = local_4ac;
      for (uVar6 = uVar13 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pCVar7 = *(undefined4 *)pCVar9;
        pCVar9 = pCVar9 + 4;
        pCVar7 = pCVar7 + 4;
      }
      for (uVar6 = uVar13 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pCVar7 = *pCVar9;
        pCVar9 = pCVar9 + 1;
        pCVar7 = pCVar7 + 1;
      }
      FUN_00402700(local_4b0,uVar13);
    }
    FUN_00429520((uint *)s_game_ini_004634bc);
    pcVar12 = s_general_004634a4;
    uVar11 = 0x40a73f;
    FUN_00429647(s_general_004634a4,s_upgradereceived_004634ac,1);
    iVar16 = FUN_0041b110();
    iVar16 = FUN_0041c080(iVar16);
    if (iVar16 == 1) {
      iVar16 = -4;
      cVar14 = '\0';
      uVar13 = 0;
      local_4b4 = &stack0xfffffb18;
      FUN_00404530(&stack0xfffffb18,(char *)&local_490,&local_4b7);
      local_4 = CONCAT31(local_4._1_3_,1);
      pvVar1 = (void *)FUN_0041a650();
      FUN_0041ac90(pvVar1,in_stack_fffffb18,in_stack_fffffb1c,uVar11,pcVar12,uVar13,cVar14,iVar16);
      local_42c[0] = local_4b7;
      FUN_00401cf0(local_42c,'\0');
      uVar13 = 0xffffffff;
      pcVar12 = "garage_pic_engine_prev";
      do {
        if (uVar13 == 0) break;
        uVar13 = uVar13 - 1;
        cVar14 = *pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (cVar14 != '\0');
      uVar13 = ~uVar13 - 1;
      uVar11 = FUN_00401de0(local_42c,uVar13,'\x01');
      if ((char)uVar11 != '\0') {
        pcVar12 = "garage_pic_engine_prev";
        for (uVar6 = uVar13 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)local_428 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          local_428 = local_428 + 4;
        }
        for (uVar6 = uVar13 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *local_428 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          local_428 = local_428 + 1;
        }
        FUN_00402700(local_42c,uVar13);
      }
      local_4 = CONCAT31(local_4._1_3_,7);
      local_44c[0] = local_4b7;
      FUN_00401cf0(local_44c,'\0');
      uVar13 = 0xffffffff;
      pcVar12 = (char *)&DAT_00463e44;
      do {
        if (uVar13 == 0) break;
        uVar13 = uVar13 - 1;
        cVar14 = *pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (cVar14 != '\0');
      uVar13 = ~uVar13 - 1;
      uVar11 = FUN_00401de0(local_44c,uVar13,'\x01');
      if ((char)uVar11 != '\0') {
        puVar3 = &DAT_00463e44;
        for (uVar6 = uVar13 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *local_448 = *puVar3;
          puVar3 = puVar3 + 1;
          local_448 = local_448 + 1;
        }
        for (uVar6 = uVar13 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined1 *)local_448 = *(undefined1 *)puVar3;
          puVar3 = (undefined4 *)((int)puVar3 + 1);
          local_448 = (undefined4 *)((int)local_448 + 1);
        }
        FUN_00402700(local_44c,uVar13);
      }
      local_4 = CONCAT31(local_4._1_3_,8);
      iVar16 = *(int *)(*(int *)(param_1 + 0x38) + 0x2e);
      pvVar1 = *(void **)(iVar16 + 0x5e);
      if (pvVar1 != *(void **)(iVar16 + 0x62)) {
        do {
          uVar13 = FUN_004045f0(pvVar1,(int)local_44c);
          if (uVar13 == 0) {
            iVar16 = *(int *)((int)pvVar1 + 0x10);
            pvVar1 = *(void **)(iVar16 + 0x76);
            if (pvVar1 != *(void **)(iVar16 + 0x7a)) goto LAB_0040ac36;
            goto LAB_0040ac53;
          }
          pvVar1 = (void *)((int)pvVar1 + 0x14);
        } while (pvVar1 != *(void **)(iVar16 + 0x62));
      }
      local_4b8 = local_4b7;
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&local_4b8,&DAT_0045d678);
    }
    iVar4 = -4;
    cVar14 = '\0';
    uVar13 = 0;
    if (iVar16 == 2) {
      local_4b4 = &stack0xfffffb18;
      FUN_00404530(&stack0xfffffb18,(char *)&local_484,&local_4b6);
      local_4 = CONCAT31(local_4._1_3_,1);
      pvVar1 = (void *)FUN_0041a650();
      FUN_0041ac90(pvVar1,in_stack_fffffb18,in_stack_fffffb1c,uVar11,pcVar12,uVar13,cVar14,iVar4);
      local_45c[0] = local_4b6;
      FUN_00401cf0(local_45c,'\0');
      uVar13 = 0xffffffff;
      pcVar12 = "garage_pic_engine_prev";
      do {
        if (uVar13 == 0) break;
        uVar13 = uVar13 - 1;
        cVar14 = *pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (cVar14 != '\0');
      uVar13 = ~uVar13 - 1;
      uVar11 = FUN_00401de0(local_45c,uVar13,'\x01');
      if ((char)uVar11 != '\0') {
        pcVar12 = "garage_pic_engine_prev";
        for (uVar6 = uVar13 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)local_458 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          local_458 = local_458 + 4;
        }
        for (uVar6 = uVar13 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *local_458 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          local_458 = local_458 + 1;
        }
        FUN_00402700(local_45c,uVar13);
      }
      local_4 = CONCAT31(local_4._1_3_,10);
      local_46c[0] = local_4b6;
      FUN_00401cf0(local_46c,'\0');
      uVar13 = 0xffffffff;
      pcVar12 = (char *)&DAT_00463e44;
      do {
        if (uVar13 == 0) break;
        uVar13 = uVar13 - 1;
        cVar14 = *pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (cVar14 != '\0');
      uVar13 = ~uVar13 - 1;
      uVar11 = FUN_00401de0(local_46c,uVar13,'\x01');
      if ((char)uVar11 != '\0') {
        puVar3 = &DAT_00463e44;
        for (uVar6 = uVar13 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *local_468 = *puVar3;
          puVar3 = puVar3 + 1;
          local_468 = local_468 + 1;
        }
        for (uVar6 = uVar13 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined1 *)local_468 = *(undefined1 *)puVar3;
          puVar3 = (undefined4 *)((int)puVar3 + 1);
          local_468 = (undefined4 *)((int)local_468 + 1);
        }
        FUN_00402700(local_46c,uVar13);
      }
      local_4 = CONCAT31(local_4._1_3_,0xb);
      iVar16 = *(int *)(*(int *)(param_1 + 0x38) + 0x2e);
      pvVar1 = *(void **)(iVar16 + 0x5e);
      if (pvVar1 != *(void **)(iVar16 + 0x62)) {
        do {
          uVar13 = FUN_004045f0(pvVar1,(int)local_46c);
          if (uVar13 == 0) {
            iVar16 = *(int *)((int)pvVar1 + 0x10);
            pvVar1 = *(void **)(iVar16 + 0x76);
            if (pvVar1 != *(void **)(iVar16 + 0x7a)) goto LAB_0040aa6b;
            goto LAB_0040aa85;
          }
          pvVar1 = (void *)((int)pvVar1 + 0x14);
        } while (pvVar1 != *(void **)(iVar16 + 0x62));
      }
      local_4b8 = local_4b6;
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&local_4b8,&DAT_0045d678);
    }
    local_4b4 = &stack0xfffffb18;
    FUN_00404530(&stack0xfffffb18,(char *)&local_478,&local_4b5);
    local_4 = CONCAT31(local_4._1_3_,1);
    pvVar1 = (void *)FUN_0041a650();
    FUN_0041ac90(pvVar1,in_stack_fffffb18,in_stack_fffffb1c,uVar11,pcVar12,uVar13,cVar14,iVar4);
    local_41c[0] = local_4b5;
    FUN_00401cf0(local_41c,'\0');
    uVar13 = 0xffffffff;
    pcVar12 = "garage_pic_engine_prev";
    do {
      if (uVar13 == 0) break;
      uVar13 = uVar13 - 1;
      cVar14 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar14 != '\0');
    uVar13 = ~uVar13 - 1;
    uVar11 = FUN_00401de0(local_41c,uVar13,'\x01');
    if ((char)uVar11 != '\0') {
      pcVar12 = "garage_pic_engine_prev";
      for (uVar6 = uVar13 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)local_418 = *(undefined4 *)pcVar12;
        pcVar12 = pcVar12 + 4;
        local_418 = local_418 + 4;
      }
      for (uVar6 = uVar13 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *local_418 = *pcVar12;
        pcVar12 = pcVar12 + 1;
        local_418 = local_418 + 1;
      }
      FUN_00402700(local_41c,uVar13);
    }
    local_4 = CONCAT31(local_4._1_3_,4);
    local_43c[0] = local_4b5;
    FUN_00401cf0(local_43c,'\0');
    uVar13 = 0xffffffff;
    pcVar12 = (char *)&DAT_00463e44;
    do {
      if (uVar13 == 0) break;
      uVar13 = uVar13 - 1;
      cVar14 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar14 != '\0');
    uVar13 = ~uVar13 - 1;
    uVar11 = FUN_00401de0(local_43c,uVar13,'\x01');
    if ((char)uVar11 != '\0') {
      puVar3 = &DAT_00463e44;
      for (uVar6 = uVar13 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *local_438 = *puVar3;
        puVar3 = puVar3 + 1;
        local_438 = local_438 + 1;
      }
      for (uVar6 = uVar13 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)local_438 = *(undefined1 *)puVar3;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
        local_438 = (undefined4 *)((int)local_438 + 1);
      }
      FUN_00402700(local_43c,uVar13);
    }
    local_4 = CONCAT31(local_4._1_3_,5);
    iVar16 = *(int *)(*(int *)(param_1 + 0x38) + 0x2e);
    pvVar1 = *(void **)(iVar16 + 0x5e);
    if (pvVar1 != *(void **)(iVar16 + 0x62)) {
      do {
        uVar13 = FUN_004045f0(pvVar1,(int)local_43c);
        if (uVar13 == 0) {
          iVar16 = *(int *)((int)pvVar1 + 0x10);
          pvVar1 = *(void **)(iVar16 + 0x76);
          if (pvVar1 != *(void **)(iVar16 + 0x7a)) goto LAB_0040a8be;
          goto LAB_0040a8db;
        }
        pvVar1 = (void *)((int)pvVar1 + 0x14);
      } while (pvVar1 != *(void **)(iVar16 + 0x62));
    }
    local_4b9 = local_4b5;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_4b9,&DAT_0045d678);
  }
  iVar16 = -4;
  cVar14 = '\0';
  uVar13 = 0;
  local_4b4 = &stack0xfffffb18;
  FUN_00404530(&stack0xfffffb18,"fout2.wav",&local_4b7);
  local_4 = CONCAT31(local_4._1_3_,1);
  pvVar1 = (void *)FUN_0041a650();
  uVar13 = FUN_0041ac90(pvVar1,in_stack_fffffb18,in_stack_fffffb1c,uVar11,pcVar12,uVar13,cVar14,
                        iVar16);
LAB_0040acd7:
  if (local_4ac != (LPCSTR)0x0) {
    cVar14 = local_4ac[-1];
    if ((cVar14 == '\0') || (cVar14 == -1)) {
      uVar13 = FUN_0044d596(local_4ac + -1);
    }
    else {
      uVar13 = CONCAT31((int3)(uVar13 >> 8),cVar14 + -1);
      local_4ac[-1] = cVar14 + -1;
    }
  }
  local_4ac = (LPCSTR)0x0;
  local_4a8 = 0;
  local_4a4 = 0;
  if (local_49c != (LPCSTR)0x0) {
    cVar14 = local_49c[-1];
    if ((cVar14 == '\0') || (cVar14 == -1)) {
      uVar13 = FUN_0044d596(local_49c + -1);
    }
    else {
      uVar13 = CONCAT31((int3)(uVar13 >> 8),cVar14 + -1);
      local_49c[-1] = cVar14 + -1;
    }
  }
  ExceptionList = local_c;
  return uVar13 & 0xffffff00;
LAB_0040ac36:
  uVar13 = FUN_004045f0(pvVar1,(int)local_42c);
  if (uVar13 == 0) {
    FUN_00444ea0(*(void **)((int)pvVar1 + 0x10),"g_en_1.jpg");
    local_4._0_1_ = 7;
    FUN_00401cf0(local_44c,'\x01');
    local_4 = CONCAT31(local_4._1_3_,1);
    uVar13 = FUN_00401cf0(local_42c,'\x01');
    goto LAB_0040acd7;
  }
  pvVar1 = (void *)((int)pvVar1 + 0x14);
  if (pvVar1 == *(void **)(iVar16 + 0x7a)) {
LAB_0040ac53:
    local_4b9 = local_4b7;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_4b9,&DAT_0045d678);
  }
  goto LAB_0040ac36;
LAB_0040aa6b:
  uVar13 = FUN_004045f0(pvVar1,(int)local_45c);
  if (uVar13 == 0) {
    FUN_00444ea0(*(void **)((int)pvVar1 + 0x10),"g_en_2.jpg");
    local_4._0_1_ = 10;
    FUN_00401cf0(local_46c,'\x01');
    local_4 = CONCAT31(local_4._1_3_,1);
    uVar13 = FUN_00401cf0(local_45c,'\x01');
    goto LAB_0040acd7;
  }
  pvVar1 = (void *)((int)pvVar1 + 0x14);
  if (pvVar1 == *(void **)(iVar16 + 0x7a)) {
LAB_0040aa85:
    local_4b9 = local_4b6;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_4b9,&DAT_0045d678);
  }
  goto LAB_0040aa6b;
LAB_0040a8be:
  uVar13 = FUN_004045f0(pvVar1,(int)local_41c);
  if (uVar13 == 0) {
    FUN_00444ea0(*(void **)((int)pvVar1 + 0x10),"g_en_0.jpg");
    local_4._0_1_ = 4;
    FUN_00401cf0(local_43c,'\x01');
    local_4 = CONCAT31(local_4._1_3_,1);
    uVar13 = FUN_00401cf0(local_41c,'\x01');
    goto LAB_0040acd7;
  }
  pvVar1 = (void *)((int)pvVar1 + 0x14);
  if (pvVar1 == *(void **)(iVar16 + 0x7a)) {
LAB_0040a8db:
    local_4b8 = local_4b5;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_4b8,&DAT_0045d678);
  }
  goto LAB_0040a8be;
}


