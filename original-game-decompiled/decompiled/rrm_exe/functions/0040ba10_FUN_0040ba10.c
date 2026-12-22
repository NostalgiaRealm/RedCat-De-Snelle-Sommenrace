
/* ==== FUN_0040ba10 @ 0040ba10 ==== 
 * signature: undefined __stdcall FUN_0040ba10(int param_1)
 * body: 0040ba10-0040be6b
 */

void FUN_0040ba10(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  LPCSTR pCVar6;
  LPCSTR pCVar7;
  void *pvVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined1 local_45d;
  undefined1 local_45c [4];
  char *local_458;
  undefined1 local_44c [4];
  LPCSTR local_448;
  undefined4 local_444;
  undefined4 local_440;
  undefined1 local_43c [4];
  LPCSTR local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined1 local_42c [4];
  LPCSTR local_428;
  undefined1 local_41c [4];
  LPCSTR local_418;
  char local_40c [1024];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00458902;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_0041b110();
  iVar2 = FUN_0041c080(iVar2);
  local_41c[0] = local_45d;
  FUN_00401cf0(local_41c,'\0');
  local_43c[0] = local_45d;
  local_4 = 0;
  FUN_00401cf0(local_43c,'\0');
  local_4._0_1_ = 1;
  local_44c[0] = local_45d;
  FUN_00401cf0(local_44c,'\0');
  local_4._0_1_ = 2;
  local_42c[0] = local_45d;
  FUN_00401cf0(local_42c,'\0');
  local_4 = CONCAT31(local_4._1_3_,3);
  if ((iVar2 == 1) || (iVar2 == 2)) {
    uVar5 = 0xffffffff;
    pcVar9 = "g_en_2.jpg";
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    puVar10 = &DAT_0045b5d0;
  }
  else {
    uVar5 = 0xffffffff;
    pcVar9 = "g_en_1.jpg";
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    puVar10 = (undefined4 *)&DAT_0045b5c4;
  }
  FUN_00401d40(local_41c,puVar10,~uVar5 - 1);
  FUN_00429520((uint *)"garage.ini");
  FUN_0044e295(local_40c,0x400,(byte *)s_upgrade_d_00464dd0);
  uVar5 = 0xffffffff;
  pcVar9 = local_40c;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_44c,(undefined4 *)local_40c,~uVar5 - 1);
  iVar2 = FUN_0041b110();
  FUN_0041c050(iVar2);
  FUN_0044e295(local_40c,0x400,(byte *)s_league_d_00464ddc);
  uVar5 = 0xffffffff;
  pcVar9 = local_40c;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_42c,(undefined4 *)local_40c,~uVar5 - 1);
  pCVar6 = "";
  if (local_448 != (LPCSTR)0x0) {
    pCVar6 = local_448;
  }
  pCVar7 = local_428;
  if (local_428 == (LPCSTR)0x0) {
    pCVar7 = "";
  }
  puVar10 = (undefined4 *)FUN_0041b110();
  uVar5 = FUN_00410f00(puVar10);
  uVar3 = FUN_0042969a(pCVar7,pCVar6);
  if (uVar5 < uVar3) {
    pCVar6 = local_448;
    if (local_448 == (LPCSTR)0x0) {
      pCVar6 = "";
    }
    if (local_428 == (LPCSTR)0x0) {
      local_428 = "";
    }
    FUN_0042969a(local_428,pCVar6);
    FUN_0044e295(local_40c,0x400,(byte *)s_<B><FONT_face__arial__size_5_col_00464e18);
    uVar5 = 0xffffffff;
    pcVar9 = local_40c;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
  }
  else {
    pCVar6 = local_448;
    if (local_448 == (LPCSTR)0x0) {
      pCVar6 = "";
    }
    if (local_428 == (LPCSTR)0x0) {
      local_428 = "";
    }
    FUN_0042969a(local_428,pCVar6);
    FUN_0044e295(local_40c,0x400,(byte *)s_<B><FONT_face__arial__size_5_col_00464e54);
    uVar5 = 0xffffffff;
    pcVar9 = local_40c;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
  }
  FUN_00401d40(local_43c,(undefined4 *)local_40c,~uVar5 - 1);
  local_45c[0] = local_45d;
  FUN_00401cf0(local_45c,'\0');
  uVar5 = 0xffffffff;
  pcVar9 = "garage_pic_engine_prev";
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_45c,(undefined4 *)"garage_pic_engine_prev",~uVar5 - 1);
  local_4._0_1_ = 4;
  pCVar6 = local_418;
  if (local_418 == (LPCSTR)0x0) {
    pCVar6 = "";
  }
  iVar2 = *(int *)(param_1 + 0x38);
  pvVar8 = *(void **)(iVar2 + 0x76);
  if (pvVar8 != *(void **)(iVar2 + 0x7a)) {
    do {
      uVar5 = FUN_004045f0(pvVar8,(int)local_45c);
      if (uVar5 == 0) {
        FUN_00444ea0(*(void **)((int)pvVar8 + 0x10),pCVar6);
        local_4 = CONCAT31(local_4._1_3_,3);
        FUN_00401cf0(local_45c,'\x01');
        local_45c[0] = local_45d;
        FUN_00401cf0(local_45c,'\0');
        uVar5 = 0xffffffff;
        pcVar9 = "garage_par_price";
        goto code_r0x0040bd0b;
      }
      pvVar8 = (void *)((int)pvVar8 + 0x14);
    } while (pvVar8 != *(void **)(iVar2 + 0x7a));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_45d,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    if (cVar1 == '\0') break;
code_r0x0040bd0b:
    if (uVar5 == 0) break;
  }
  uVar5 = ~uVar5 - 1;
  uVar4 = FUN_00401de0(local_45c,uVar5,'\x01');
  if ((char)uVar4 != '\0') {
    pcVar9 = "garage_par_price";
    for (uVar3 = uVar5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)local_458 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      local_458 = local_458 + 4;
    }
    for (uVar3 = uVar5 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *local_458 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      local_458 = local_458 + 1;
    }
    FUN_00402700(local_45c,uVar5);
  }
  local_4._0_1_ = 5;
  pCVar6 = local_438;
  if (local_438 == (LPCSTR)0x0) {
    pCVar6 = "";
  }
  iVar2 = *(int *)(param_1 + 0x38);
  pvVar8 = *(void **)(iVar2 + 0x96);
  if (pvVar8 != *(void **)(iVar2 + 0x9a)) {
    do {
      uVar5 = FUN_004045f0(pvVar8,(int)local_45c);
      if (uVar5 == 0) {
        FUN_00446290(*(void **)((int)pvVar8 + 0x10),pCVar6);
        local_4._0_1_ = 3;
        FUN_00401cf0(local_45c,'\x01');
        local_4 = CONCAT31(local_4._1_3_,2);
        FUN_00401cf0(local_42c,'\x01');
        if (local_448 != (LPCSTR)0x0) {
          cVar1 = local_448[-1];
          if ((cVar1 == '\0') || (cVar1 == -1)) {
            FUN_0044d596(local_448 + -1);
          }
          else {
            local_448[-1] = cVar1 + -1;
          }
        }
        local_448 = (LPCSTR)0x0;
        local_444 = 0;
        local_440 = 0;
        if (local_438 != (LPCSTR)0x0) {
          cVar1 = local_438[-1];
          if ((cVar1 == '\0') || (cVar1 == -1)) {
            FUN_0044d596(local_438 + -1);
          }
          else {
            local_438[-1] = cVar1 + -1;
          }
        }
        local_438 = (LPCSTR)0x0;
        local_434 = 0;
        local_430 = 0;
        if (local_418 != (LPCSTR)0x0) {
          cVar1 = local_418[-1];
          if ((cVar1 == '\0') || (cVar1 == -1)) {
            FUN_0044d596(local_418 + -1);
          }
          else {
            local_418[-1] = cVar1 + -1;
          }
        }
        ExceptionList = local_c;
        return;
      }
      pvVar8 = (void *)((int)pvVar8 + 0x14);
    } while (pvVar8 != *(void **)(iVar2 + 0x9a));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_45d,&DAT_0045d678);
}


