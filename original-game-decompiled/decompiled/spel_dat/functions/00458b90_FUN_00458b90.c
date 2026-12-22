
/* ==== FUN_00458b90 @ 00458b90 ==== 
 * signature: undefined __fastcall FUN_00458b90(void * param_1)
 * body: 00458b90-00459278
 */

void __fastcall FUN_00458b90(void *param_1)

{
  char cVar1;
  char *pcVar2;
  LPCSTR pCVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  LPCSTR pCVar9;
  int local_194;
  undefined1 local_190 [4];
  int local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined1 local_180 [4];
  LPCSTR local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined1 local_170 [4];
  char *local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined1 local_160 [4];
  LPCSTR local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined1 local_150 [4];
  LPCSTR local_14c;
  undefined4 local_148;
  undefined4 local_144;
  int local_140;
  undefined1 local_13c [4];
  LPCSTR local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined1 local_12c [16];
  undefined1 local_11c [4];
  char *local_118;
  undefined1 local_10c [16];
  CHAR local_fc [28];
  undefined1 local_e0 [16];
  CHAR local_d0 [16];
  CHAR local_c0 [100];
  byte local_5c [80];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e4e2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0040b210(local_11c,'\0');
  uVar8 = 0xffffffff;
  pcVar2 = s_gen_anim_ini_004be61c;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_0040b260(local_11c,(undefined4 *)s_gen_anim_ini_004be61c,~uVar8 - 1);
  local_4 = 0;
  FUN_0040b210(local_170,'\0');
  uVar8 = 0xffffffff;
  pcVar2 = s_game_ini_004be62c;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_0040b260(local_170,(undefined4 *)s_game_ini_004be62c,~uVar8 - 1);
  local_4._0_1_ = 1;
  FUN_0040b210(local_180,'\0');
  uVar8 = 0xffffffff;
  pcVar2 = s_chardata_004be638;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_0040b260(local_180,(undefined4 *)s_chardata_004be638,~uVar8 - 1);
  local_4._0_1_ = 2;
  FUN_0040b210(local_13c,'\0');
  uVar8 = 0xffffffff;
  pcVar2 = s_count_004be644;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_0040b260(local_13c,(undefined4 *)s_count_004be644,~uVar8 - 1);
  local_4._0_1_ = 3;
  FUN_0040b210(local_160,'\0');
  uVar8 = 0xffffffff;
  pcVar2 = s_player_004be64c;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_0040b260(local_160,(undefined4 *)s_player_004be64c,~uVar8 - 1);
  local_4._0_1_ = 4;
  FUN_0040b210(local_150,'\0');
  uVar8 = 0xffffffff;
  pcVar2 = &DAT_004be654;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_0040b260(local_150,(undefined4 *)&DAT_004be654,~uVar8 - 1);
  local_4 = CONCAT31(local_4._1_3_,5);
  pcVar2 = local_16c;
  if (local_16c == (char *)0x0) {
    pcVar2 = &DAT_004a054c;
  }
  FUN_00485460(pcVar2);
  pCVar9 = local_14c;
  if (local_14c == (LPCSTR)0x0) {
    pCVar9 = &DAT_004a054c;
  }
  pCVar3 = local_15c;
  if (local_15c == (LPCSTR)0x0) {
    pCVar3 = &DAT_004a054c;
  }
  uVar8 = FUN_004855d0(pCVar3,pCVar9);
  pCVar9 = local_138;
  if (local_138 == (LPCSTR)0x0) {
    pCVar9 = &DAT_004a054c;
  }
  pCVar3 = local_17c;
  if (local_17c == (LPCSTR)0x0) {
    pCVar3 = &DAT_004a054c;
  }
  iVar4 = FUN_004855d0(pCVar3,pCVar9);
  local_194 = 0;
  local_140 = iVar4;
  if (0 < iVar4) {
    do {
      pcVar2 = local_16c;
      if (local_16c == (char *)0x0) {
        pcVar2 = &DAT_004a054c;
      }
      FUN_00485460(pcVar2);
      FUN_0048fe9b(local_d0,0xd,&DAT_004be658);
      pCVar9 = local_17c;
      if (local_17c == (LPCSTR)0x0) {
        pCVar9 = &DAT_004a054c;
      }
      FUN_00485610(pCVar9,local_d0,(LPSTR)local_5c,0x50);
      iVar5 = FUN_00485660(local_5c,(uint *)&DAT_004be65c);
      if (iVar5 < 4) {
        FUN_00483530((byte *)s__s__d____Racer__d__game_ini___CH_004be740);
      }
      else {
        iVar4 = FUN_004857c0(2);
        uVar6 = FUN_004857c0(3);
        FUN_004593a0(param_1,local_190,uVar8,uVar6);
        local_4._0_1_ = 6;
        FUN_00459560(param_1,local_e0,uVar8);
        local_4._0_1_ = 7;
        iVar5 = FUN_004592e0(param_1,uVar8);
        puVar7 = (undefined1 *)FUN_00457ef0(iVar5);
        local_12c[0] = *puVar7;
        FUN_0040b210(local_12c,'\0');
        FUN_0042b7e0(local_12c,puVar7,0,0xffffffff);
        local_4._0_1_ = 8;
        iVar5 = FUN_004592e0(param_1,uVar8);
        puVar7 = (undefined1 *)FUN_00457f00(iVar5);
        local_10c[0] = *puVar7;
        FUN_0040b210(local_10c,'\0');
        FUN_0042b7e0(local_10c,puVar7,0,0xffffffff);
        local_4._0_1_ = 9;
        FUN_00483530((byte *)s__s__d____racer__d_Car_texture_fi_004be694);
        pcVar2 = local_118;
        if (local_118 == (char *)0x0) {
          pcVar2 = &DAT_004a054c;
        }
        FUN_00485460(pcVar2);
        FUN_0048fe9b(local_fc,0x19,(byte *)s_RACER__d_004be6bc);
        FUN_0048fe9b(local_c0,100,(byte *)s__s__s_004be6c8);
        FUN_00485530(local_fc,&DAT_004be6d0,local_c0);
        FUN_0048fe9b(local_c0,100,(byte *)s__s__s_004be6d4);
        FUN_00485530(local_fc,&DAT_004be6dc,local_c0);
        FUN_0048fe9b(local_c0,100,(byte *)s__s__s_004be6e0);
        FUN_00485530(local_fc,&DAT_004be6e8,local_c0);
        FUN_0048fe9b(local_c0,100,(byte *)s__s__s_004be6f8);
        FUN_00485530(local_fc,&DAT_004be700,local_c0);
        FUN_00485530(local_fc,&DAT_004be708,&DAT_004be704);
        if (iVar4 == -1) {
          *(int *)((int)param_1 + 0x20) = local_194;
        }
        local_4._0_1_ = 8;
        FUN_0040b210(local_10c,'\x01');
        local_4._0_1_ = 7;
        FUN_0040b210(local_12c,'\x01');
        local_4._0_1_ = 6;
        FUN_0040b210(local_e0,'\x01');
        local_4 = CONCAT31(local_4._1_3_,5);
        if (local_18c != 0) {
          cVar1 = *(char *)(local_18c + -1);
          if ((cVar1 == '\0') || (cVar1 == -1)) {
            FUN_0048f970((LPVOID)(local_18c + -1));
          }
          else {
            *(char *)(local_18c + -1) = cVar1 + -1;
          }
        }
        local_18c = 0;
        local_188 = 0;
        local_184 = 0;
        iVar4 = local_140;
      }
      local_194 = local_194 + 1;
    } while (local_194 < iVar4);
  }
  if (local_14c != (LPCSTR)0x0) {
    cVar1 = local_14c[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970(local_14c + -1);
    }
    else {
      local_14c[-1] = cVar1 + -1;
    }
  }
  local_14c = (LPCSTR)0x0;
  local_148 = 0;
  local_144 = 0;
  if (local_15c != (LPCSTR)0x0) {
    cVar1 = local_15c[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970(local_15c + -1);
    }
    else {
      local_15c[-1] = cVar1 + -1;
    }
  }
  local_15c = (LPCSTR)0x0;
  local_158 = 0;
  local_154 = 0;
  if (local_138 != (LPCSTR)0x0) {
    cVar1 = local_138[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970(local_138 + -1);
    }
    else {
      local_138[-1] = cVar1 + -1;
    }
  }
  local_138 = (LPCSTR)0x0;
  local_134 = 0;
  local_130 = 0;
  if (local_17c != (LPCSTR)0x0) {
    cVar1 = local_17c[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970(local_17c + -1);
    }
    else {
      local_17c[-1] = cVar1 + -1;
    }
  }
  local_17c = (LPCSTR)0x0;
  local_178 = 0;
  local_174 = 0;
  if (local_16c != (char *)0x0) {
    cVar1 = local_16c[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970(local_16c + -1);
    }
    else {
      local_16c[-1] = cVar1 + -1;
    }
  }
  local_16c = (char *)0x0;
  local_168 = 0;
  local_164 = 0;
  if (local_118 != (char *)0x0) {
    cVar1 = local_118[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      local_118[-1] = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_0048f970(local_118 + -1);
  }
  ExceptionList = local_c;
  return;
}


