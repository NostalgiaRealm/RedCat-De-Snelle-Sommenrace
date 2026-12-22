
/* ==== FUN_00458160 @ 00458160 ==== 
 * signature: undefined __fastcall FUN_00458160(void * param_1)
 * body: 00458160-004584f9
 */

void __fastcall FUN_00458160(void *param_1)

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
  size_t unaff_EBP;
  char *pcVar10;
  size_t sVar11;
  undefined1 local_280 [4];
  LPCSTR local_27c;
  int local_278;
  undefined4 local_274;
  undefined1 local_270 [4];
  char *local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined1 local_260 [4];
  char *local_25c;
  undefined1 local_250 [4];
  LPCSTR local_24c;
  undefined4 local_240 [8];
  undefined1 local_220 [16];
  undefined1 local_210 [16];
  char local_200 [100];
  char local_19c [200];
  byte local_d4 [200];
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e3bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0040b210(local_250,'\0');
  uVar7 = 0xffffffff;
  pcVar2 = s_colors_004be498;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_0040b260(local_250,(undefined4 *)s_colors_004be498,~uVar7 - 1);
  local_4 = 0;
  FUN_004573b0(local_240,0x509270,(int)local_250);
  local_4._0_1_ = 1;
  FUN_0040b210(local_280,'\0');
  local_4 = CONCAT31(local_4._1_3_,2);
  pcVar2 = DAT_00509274;
  if (DAT_00509274 == (char *)0x0) {
    pcVar2 = &DAT_004a054c;
  }
  FUN_00485460(pcVar2);
  FUN_004577b0(local_240,local_280);
  do {
    if (local_278 == 0) {
      FUN_00485460(s_game_ini_004be4c4);
      uVar5 = FUN_004855d0(s_player_004be4d4,&DAT_004be4d0);
      *(undefined4 *)((int)param_1 + 0x20) = uVar5;
      FUN_00483530((byte *)s__s__d____Redcat_s_car_is__d_004be510);
      if (local_27c != (LPCSTR)0x0) {
        cVar1 = local_27c[-1];
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_0048f970(local_27c + -1);
        }
        else {
          local_27c[-1] = cVar1 + -1;
        }
      }
      local_27c = (LPCSTR)0x0;
      local_278 = 0;
      local_274 = 0;
      local_4 = local_4 & 0xffffff00;
      FUN_00457640(local_240);
      if (local_24c != (LPCSTR)0x0) {
        cVar1 = local_24c[-1];
        if ((cVar1 != '\0') && (cVar1 != -1)) {
          local_24c[-1] = cVar1 + -1;
          ExceptionList = local_c;
          return;
        }
        FUN_0048f970(local_24c + -1);
      }
      ExceptionList = local_c;
      return;
    }
    pCVar8 = local_27c;
    if (local_27c == (LPCSTR)0x0) {
      pCVar8 = &DAT_004a054c;
    }
    pCVar3 = local_24c;
    if (local_24c == (LPCSTR)0x0) {
      pCVar3 = &DAT_004a054c;
    }
    FUN_00485610(pCVar3,pCVar8,(LPSTR)local_d4,200);
    iVar4 = FUN_00485660(local_d4,(uint *)&DAT_004be4a0);
    if ((0 < iVar4) && (iVar4 < 3)) {
      sVar11 = 0;
      FUN_00485810(0,local_19c,(char *)0xc8,unaff_EBP);
      FUN_00485810(1,local_200,(char *)0x64,sVar11);
      FUN_0040b210(local_270,'\0');
      uVar7 = 0xffffffff;
      pcVar2 = local_200;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7 - 1;
      uVar5 = FUN_0040b320(local_270,uVar7,'\x01');
      if ((char)uVar5 != '\0') {
        pcVar2 = local_200;
        pcVar10 = local_26c;
        for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar2;
          pcVar2 = pcVar2 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar9 = uVar7 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pcVar10 = *pcVar2;
          pcVar2 = pcVar2 + 1;
          pcVar10 = pcVar10 + 1;
        }
        FUN_0040b300(local_270,uVar7);
      }
      local_4 = CONCAT31(local_4._1_3_,3);
      FUN_0040b210(local_260,'\0');
      uVar7 = 0xffffffff;
      pcVar2 = local_19c;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7 - 1;
      uVar5 = FUN_0040b320(local_260,uVar7,'\x01');
      if ((char)uVar5 != '\0') {
        pcVar2 = local_19c;
        pcVar10 = local_25c;
        for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar2;
          pcVar2 = pcVar2 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar9 = uVar7 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pcVar10 = *pcVar2;
          pcVar2 = pcVar2 + 1;
          pcVar10 = pcVar10 + 1;
        }
        FUN_0040b300(local_260,uVar7);
      }
      local_4._0_1_ = 4;
      puVar6 = FUN_00457c30(local_220,local_260,local_270);
      local_4._0_1_ = 5;
      FUN_00459950(param_1,*(undefined1 **)((int)param_1 + 8),(void *)0x1,puVar6);
      local_4._0_1_ = 6;
      FUN_0040b210(local_210,'\x01');
      local_4._0_1_ = 4;
      FUN_0040b210(local_220,'\x01');
      local_4._0_1_ = 3;
      FUN_0040b210(local_260,'\x01');
      local_4 = CONCAT31(local_4._1_3_,2);
      if (local_26c != (char *)0x0) {
        cVar1 = local_26c[-1];
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_0048f970(local_26c + -1);
        }
        else {
          local_26c[-1] = cVar1 + -1;
        }
      }
      local_26c = (char *)0x0;
      local_268 = 0;
      local_264 = 0;
      FUN_00483530((byte *)s_____adding_color_glue__s__s_004be4a4);
    }
    FUN_00457900(local_240,local_280);
  } while( true );
}


