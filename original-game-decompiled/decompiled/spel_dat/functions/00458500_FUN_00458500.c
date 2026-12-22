
/* ==== FUN_00458500 @ 00458500 ==== 
 * signature: undefined __stdcall FUN_00458500(void)
 * body: 00458500-00458b83
 */

void FUN_00458500(void)

{
  char cVar1;
  char *pcVar2;
  LPCSTR pCVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  uint uVar7;
  LPCSTR pCVar8;
  uint uVar9;
  CHAR *pCVar10;
  size_t unaff_EDI;
  CHAR *pCVar11;
  size_t sVar12;
  undefined4 local_394;
  undefined1 local_390 [4];
  LPCSTR local_38c;
  int local_388;
  undefined4 local_384;
  undefined1 local_380 [4];
  LPVOID local_37c;
  undefined4 *local_378;
  undefined4 local_374;
  int local_370;
  undefined1 local_36c [4];
  CHAR *local_368;
  undefined1 local_35c [4];
  CHAR *local_358;
  undefined1 local_34c [4];
  CHAR *local_348;
  undefined1 local_33c [4];
  LPCSTR local_338;
  undefined1 local_32c [16];
  undefined1 local_31c [16];
  undefined4 local_30c [8];
  byte local_2ec [32];
  CHAR local_2cc [100];
  undefined1 local_268 [16];
  undefined1 local_258 [16];
  undefined1 local_248 [16];
  undefined1 local_238 [16];
  undefined1 local_228 [16];
  undefined1 local_218 [16];
  CHAR local_208 [100];
  CHAR local_1a4 [100];
  CHAR local_140 [100];
  byte local_dc [100];
  char local_78 [100];
  void *local_14;
  code *pcStack_10;
  uint local_c;
  
  local_c = 0xffffffff;
  pcStack_10 = FUN_0049e46a;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  FUN_0040b210(local_33c,'\0');
  uVar7 = 0xffffffff;
  pcVar2 = &DAT_004be530;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_0040b260(local_33c,(undefined4 *)&DAT_004be530,~uVar7 - 1);
  local_c = 0;
  FUN_004573b0(local_30c,0x509270,(int)local_33c);
  local_c._0_1_ = 1;
  pcVar2 = DAT_00509274;
  if (DAT_00509274 == (char *)0x0) {
    pcVar2 = &DAT_004a054c;
  }
  FUN_00485460(pcVar2);
  FUN_0040b210(local_390,'\0');
  local_c = CONCAT31(local_c._1_3_,2);
  FUN_004577b0(local_30c,local_390);
  do {
    if (local_388 == 0) {
      if (local_38c != (LPCSTR)0x0) {
        cVar1 = local_38c[-1];
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_0048f970(local_38c + -1);
        }
        else {
          local_38c[-1] = cVar1 + -1;
        }
      }
      local_38c = (LPCSTR)0x0;
      local_388 = 0;
      local_384 = 0;
      local_c = local_c & 0xffffff00;
      FUN_00457640(local_30c);
      if (local_338 != (LPCSTR)0x0) {
        cVar1 = local_338[-1];
        if ((cVar1 != '\0') && (cVar1 != -1)) {
          local_338[-1] = cVar1 + -1;
          ExceptionList = local_14;
          return;
        }
        FUN_0048f970(local_338 + -1);
      }
      ExceptionList = local_14;
      return;
    }
    local_37c = (LPVOID)0x0;
    local_378 = (undefined4 *)0x0;
    local_374 = 0;
    local_c._1_3_ = (undefined3)(local_c >> 8);
    local_c = CONCAT31(local_c._1_3_,3);
    pCVar8 = local_38c;
    if (local_38c == (LPCSTR)0x0) {
      pCVar8 = &DAT_004a054c;
    }
    pCVar3 = local_338;
    if (local_338 == (LPCSTR)0x0) {
      pCVar3 = &DAT_004a054c;
    }
    FUN_00485610(pCVar3,pCVar8,(LPSTR)local_2ec,0x1e);
    FUN_00483530((byte *)s_1__car__s_settings_line___s__004be538);
    iVar4 = FUN_00485660(local_2ec,(uint *)&DAT_004be558);
    FUN_00483530((byte *)s_2__car__s_settings_line___s__004be55c);
    if (0 < iVar4) {
      sVar12 = 0;
      FUN_00485810(0,local_2cc,(char *)0x64,unaff_EDI);
      FUN_00485810(1,local_78,(char *)0x64,sVar12);
      FUN_00485610(local_2cc,&DAT_004be57c,local_140,100);
      FUN_00485610(local_2cc,s_fwheels_004be584,local_1a4,100);
      FUN_00485610(local_2cc,s_bwheels_004be58c,local_208,100);
      FUN_00485610(local_2cc,s_wheelpos_004be594,(LPSTR)local_dc,100);
      iVar4 = FUN_00485660(local_dc,(uint *)&DAT_004be5a0);
      FUN_00483530((byte *)s___There_are__d_wheel_settings_004be5a4);
      if (5 < iVar4) {
        iVar4 = 0;
        do {
          local_394 = 0;
          FUN_00485810(iVar4,local_dc,(char *)0x64,unaff_EDI);
          FUN_004906e4((char *)local_dc,&DAT_004be5c4);
          FUN_00483530((byte *)s___wheel_pos__d___f_004be5c8);
          FUN_00459740(local_380,local_378,1,&local_394);
          iVar4 = iVar4 + 1;
        } while (iVar4 < 6);
        FUN_0040b210(local_35c,'\0');
        uVar7 = 0xffffffff;
        pcVar2 = local_208;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7 - 1;
        uVar5 = FUN_0040b320(local_35c,uVar7,'\x01');
        if ((char)uVar5 != '\0') {
          pCVar10 = local_208;
          pCVar11 = local_358;
          for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined4 *)pCVar11 = *(undefined4 *)pCVar10;
            pCVar10 = pCVar10 + 4;
            pCVar11 = pCVar11 + 4;
          }
          for (uVar9 = uVar7 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pCVar11 = *pCVar10;
            pCVar10 = pCVar10 + 1;
            pCVar11 = pCVar11 + 1;
          }
          FUN_0040b300(local_35c,uVar7);
        }
        local_c = CONCAT31(local_c._1_3_,4);
        FUN_0040b210(local_36c,'\0');
        uVar7 = 0xffffffff;
        pcVar2 = local_1a4;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7 - 1;
        uVar5 = FUN_0040b320(local_36c,uVar7,'\x01');
        if ((char)uVar5 != '\0') {
          pCVar10 = local_1a4;
          pCVar11 = local_368;
          for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined4 *)pCVar11 = *(undefined4 *)pCVar10;
            pCVar10 = pCVar10 + 4;
            pCVar11 = pCVar11 + 4;
          }
          for (uVar9 = uVar7 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pCVar11 = *pCVar10;
            pCVar10 = pCVar10 + 1;
            pCVar11 = pCVar11 + 1;
          }
          FUN_0040b300(local_36c,uVar7);
        }
        local_c = CONCAT31(local_c._1_3_,5);
        FUN_0040b210(local_34c,'\0');
        uVar7 = 0xffffffff;
        pcVar2 = local_140;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7 - 1;
        uVar5 = FUN_0040b320(local_34c,uVar7,'\x01');
        if ((char)uVar5 != '\0') {
          pCVar10 = local_140;
          pCVar11 = local_348;
          for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined4 *)pCVar11 = *(undefined4 *)pCVar10;
            pCVar10 = pCVar10 + 4;
            pCVar11 = pCVar11 + 4;
          }
          for (uVar9 = uVar7 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pCVar11 = *pCVar10;
            pCVar10 = pCVar10 + 1;
            pCVar11 = pCVar11 + 1;
          }
          FUN_0040b300(local_34c,uVar7);
        }
        local_c._0_1_ = 6;
        FUN_0040b210(local_31c,'\0');
        uVar7 = 0xffffffff;
        pcVar2 = local_78;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        FUN_0040b260(local_31c,(undefined4 *)local_78,~uVar7 - 1);
        local_c._0_1_ = 7;
        FUN_0040b210(local_32c,'\0');
        uVar7 = 0xffffffff;
        pcVar2 = local_2cc;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        FUN_0040b260(local_32c,(undefined4 *)local_2cc,~uVar7 - 1);
        local_c._0_1_ = 8;
        puVar6 = FUN_00457d70(local_268,local_32c,local_31c,local_34c,local_36c,local_35c,local_380)
        ;
        local_c._0_1_ = 9;
        FUN_00459c60((void *)(local_370 + 0x10),*(undefined1 **)(local_370 + 0x18),1,puVar6);
        local_c._0_1_ = 0xe;
        FUN_00462f60((int)local_218);
        local_c._0_1_ = 0xd;
        FUN_0040b210(local_228,'\x01');
        local_c._0_1_ = 0xc;
        FUN_0040b210(local_238,'\x01');
        local_c._0_1_ = 0xb;
        FUN_0040b210(local_248,'\x01');
        local_c._0_1_ = 10;
        FUN_0040b210(local_258,'\x01');
        local_c._0_1_ = 8;
        FUN_0040b210(local_268,'\x01');
        local_c._0_1_ = 7;
        FUN_0040b210(local_32c,'\x01');
        local_c._0_1_ = 6;
        FUN_0040b210(local_31c,'\x01');
        local_c._0_1_ = 5;
        FUN_0040b210(local_34c,'\x01');
        local_c._0_1_ = 4;
        FUN_0040b210(local_36c,'\x01');
        local_c = CONCAT31(local_c._1_3_,3);
        FUN_0040b210(local_35c,'\x01');
        FUN_00483530((byte *)s___added_car__s__file_pf__s__mesh_004be5dc);
      }
    }
    FUN_00457900(local_30c,local_390);
    FUN_0048f970(local_37c);
    local_37c = (LPVOID)0x0;
    local_378 = (undefined4 *)0x0;
    local_374 = 0;
  } while( true );
}


