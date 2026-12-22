
/* ==== FUN_00432ca0 @ 00432ca0 ==== 
 * signature: undefined __thiscall FUN_00432ca0(void * this, int param_1)
 * body: 00432ca0-004334b3
 */

void __thiscall FUN_00432ca0(void *this,int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  LPCSTR pCVar6;
  uint uVar7;
  uint uVar8;
  LPCSTR pCVar9;
  byte *pbVar10;
  CHAR *pCVar11;
  byte *pbVar12;
  char *pcVar13;
  char *pcVar14;
  undefined1 local_90 [4];
  byte *local_8c;
  uint local_88;
  CHAR local_80 [12];
  undefined1 local_74 [4];
  LPCSTR local_70;
  uint local_6c;
  undefined4 local_68;
  undefined1 local_64 [4];
  LPCSTR local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  undefined1 local_50 [4];
  char *local_4c;
  uint local_48;
  byte local_40 [52];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d8bc;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00485460(s_SETTINGS_INI_004b3f1c);
  iVar3 = FUN_004855d0(s_GAME_SETTINGS_004b3f34,s_MUSIC_004b3f2c);
  *(bool *)((int)this + 4) = iVar3 != 0;
  FUN_00483530((byte *)s__s__d____MUSIC__d_004b3f74);
  iVar3 = FUN_004855d0(s_GAME_SETTINGS_004b3f94,s_MX_VOLUME_004b3f88);
  FUN_00483530((byte *)s__s__d____MX_VOLUME__d_004b3fd4);
  if ((*(char *)((int)this + 4) != '\0') && (iVar3 == 0)) {
    pcVar14 = s__s__d____Music_volume_is_default_004b401c;
    FUN_00483530((byte *)s__s__d____Music_volume_is_default_004b401c);
    pcVar13 = s_GAME_SETTINGS_004b4050;
    FUN_00485570(s_GAME_SETTINGS_004b4050,s_music_004b4048,(LPCSTR)0x1,(uint)pcVar14);
    FUN_00485570(s_GAME_SETTINGS_004b406c,s_MX_VOLUME_004b4060,(LPCSTR)0x4b,(uint)pcVar13);
    *(undefined1 *)((int)this + 4) = 1;
  }
  iVar3 = FUN_004855d0(s_GAME_SETTINGS_004b4084,s_EFFECTS_004b407c);
  *(bool *)((int)this + 5) = iVar3 != 0;
  FUN_00483530((byte *)s__s__d____EFFECTS__d_004b40c4);
  iVar3 = FUN_004855d0(s_GAME_SETTINGS_004b40e8,s_FX_VOLUME_004b40dc);
  FUN_00483530((byte *)s__s__d____MX_VOLUME__d_004b4128);
  if ((*(char *)((int)this + 5) != '\0') && (iVar3 == 0)) {
    pcVar14 = s__s__d____Effects_volume_is_defau_004b4170;
    FUN_00483530((byte *)s__s__d____Effects_volume_is_defau_004b4170);
    pcVar13 = s_GAME_SETTINGS_004b41a4;
    FUN_00485570(s_GAME_SETTINGS_004b41a4,s_effects_004b419c,(LPCSTR)0x1,(uint)pcVar14);
    FUN_00485570(s_GAME_SETTINGS_004b41c0,s_FX_VOLUME_004b41b4,(LPCSTR)0x4b,(uint)pcVar13);
    *(undefined1 *)((int)this + 5) = 1;
  }
  pcVar13 = *(char **)(param_1 + 4);
  if (pcVar13 == (char *)0x0) {
    pcVar13 = &DAT_004a054c;
  }
  FUN_00485460(pcVar13);
  FUN_0040b210(local_90,'\0');
  uVar7 = 0xffffffff;
  pcVar13 = s_REDCAT_004b41d0;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar2 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar2 != '\0');
  uVar7 = ~uVar7 - 1;
  uVar4 = FUN_0040b320(local_90,uVar7,'\x01');
  if ((char)uVar4 != '\0') {
    pbVar10 = (byte *)s_REDCAT_004b41d0;
    pbVar12 = local_8c;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pbVar12 = *(undefined4 *)pbVar10;
      pbVar10 = pbVar10 + 4;
      pbVar12 = pbVar12 + 4;
    }
    for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pbVar12 = *pbVar10;
      pbVar10 = pbVar10 + 1;
      pbVar12 = pbVar12 + 1;
    }
    FUN_0040b300(local_90,uVar7);
  }
  local_4 = 0;
  FUN_004329d0(this,0,(int)local_90);
  local_4 = 0xffffffff;
  FUN_0040b210(local_90,'\x01');
  FUN_0040b210(local_90,'\0');
  uVar7 = 0xffffffff;
  pcVar13 = s_VOICE_OVER_004b41d8;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar2 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar2 != '\0');
  uVar7 = ~uVar7 - 1;
  uVar4 = FUN_0040b320(local_90,uVar7,'\x01');
  if ((char)uVar4 != '\0') {
    pbVar10 = (byte *)s_VOICE_OVER_004b41d8;
    pbVar12 = local_8c;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pbVar12 = *(undefined4 *)pbVar10;
      pbVar10 = pbVar10 + 4;
      pbVar12 = pbVar12 + 4;
    }
    for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pbVar12 = *pbVar10;
      pbVar10 = pbVar10 + 1;
      pbVar12 = pbVar12 + 1;
    }
    FUN_0040b300(local_90,uVar7);
  }
  local_4 = 1;
  FUN_004329d0(this,4,(int)local_90);
  local_4 = 0xffffffff;
  FUN_0040b210(local_90,'\x01');
  FUN_0040b210(local_90,'\0');
  uVar7 = 0xffffffff;
  pcVar13 = s_EFFECTS_004b41e4;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar2 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar2 != '\0');
  uVar7 = ~uVar7 - 1;
  uVar4 = FUN_0040b320(local_90,uVar7,'\x01');
  if ((char)uVar4 != '\0') {
    pbVar10 = (byte *)s_EFFECTS_004b41e4;
    pbVar12 = local_8c;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pbVar12 = *(undefined4 *)pbVar10;
      pbVar10 = pbVar10 + 4;
      pbVar12 = pbVar12 + 4;
    }
    for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pbVar12 = *pbVar10;
      pbVar10 = pbVar10 + 1;
      pbVar12 = pbVar12 + 1;
    }
    FUN_0040b300(local_90,uVar7);
  }
  local_4 = 2;
  FUN_004329d0(this,5,(int)local_90);
  local_4 = 0xffffffff;
  FUN_0040b210(local_90,'\x01');
  FUN_0048fe9b(local_80,10,&DAT_004b41ec);
  FUN_00485610(s_Voices_004b41f0,local_80,(LPSTR)local_40,0x32);
  FUN_0040b210(local_90,'\0');
  uVar7 = 0xffffffff;
  pbVar10 = local_40;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    bVar1 = *pbVar10;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
  uVar7 = ~uVar7 - 1;
  uVar4 = FUN_0040b320(local_90,uVar7,'\x01');
  if ((char)uVar4 != '\0') {
    pbVar10 = local_40;
    pbVar12 = local_8c;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pbVar12 = *(undefined4 *)pbVar10;
      pbVar10 = pbVar10 + 4;
      pbVar12 = pbVar12 + 4;
    }
    for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pbVar12 = *pbVar10;
      pbVar10 = pbVar10 + 1;
      pbVar12 = pbVar12 + 1;
    }
    FUN_0040b300(local_90,uVar7);
  }
  local_4 = 3;
  FUN_004329d0(this,1,(int)local_90);
  local_4 = 0xffffffff;
  FUN_0040b210(local_90,'\x01');
  FUN_0048fe9b(local_80,10,&DAT_004b41f8);
  FUN_00485610(s_Voices_004b41fc,local_80,(LPSTR)local_40,0x32);
  FUN_0040b210(local_90,'\0');
  uVar7 = 0xffffffff;
  pbVar10 = local_40;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    bVar1 = *pbVar10;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
  uVar7 = ~uVar7 - 1;
  uVar4 = FUN_0040b320(local_90,uVar7,'\x01');
  if ((char)uVar4 != '\0') {
    pbVar10 = local_40;
    pbVar12 = local_8c;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pbVar12 = *(undefined4 *)pbVar10;
      pbVar10 = pbVar10 + 4;
      pbVar12 = pbVar12 + 4;
    }
    for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pbVar12 = *pbVar10;
      pbVar10 = pbVar10 + 1;
      pbVar12 = pbVar12 + 1;
    }
    FUN_0040b300(local_90,uVar7);
  }
  local_4 = 4;
  FUN_004329d0(this,2,(int)local_90);
  local_4 = 0xffffffff;
  FUN_0040b210(local_90,'\x01');
  FUN_0048fe9b(local_80,10,&DAT_004b4204);
  FUN_00485610(s_Voices_004b4208,local_80,(LPSTR)local_40,0x32);
  FUN_0040b210(local_90,'\0');
  uVar7 = 0xffffffff;
  pbVar10 = local_40;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    bVar1 = *pbVar10;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
  uVar7 = ~uVar7 - 1;
  uVar4 = FUN_0040b320(local_90,uVar7,'\x01');
  if ((char)uVar4 != '\0') {
    pbVar10 = local_40;
    pbVar12 = local_8c;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pbVar12 = *(undefined4 *)pbVar10;
      pbVar10 = pbVar10 + 4;
      pbVar12 = pbVar12 + 4;
    }
    for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pbVar12 = *pbVar10;
      pbVar10 = pbVar10 + 1;
      pbVar12 = pbVar12 + 1;
    }
    local_8c[uVar7] = 0;
    local_88 = uVar7;
  }
  local_4 = 5;
  FUN_004329d0(this,3,(int)local_90);
  local_4 = 0xffffffff;
  FUN_0040b210(local_90,'\x01');
  local_54 = FUN_004855d0(s_VOLUMES_004b4210,s_COUNT_004b4218);
  iVar3 = 0;
  if (0 < local_54) {
    do {
      FUN_0048fe9b(local_80,10,&DAT_004b4220);
      FUN_00485610(s_VOLUMES_004b4210,local_80,(LPSTR)local_40,0x32);
      iVar5 = FUN_004855d0(s_VOLUMES_004b4210,(LPCSTR)local_40);
      FUN_00483530((byte *)s___for_voice_group__s__put_volume_004b4224);
      uVar7 = FUN_004725c0(&DAT_005006f0,local_40);
      if (uVar7 != 0) {
        FUN_00483530((byte *)s_Setting_volume_of_sound_group__s_004b424c);
        FUN_00472c40(&DAT_005006f0,uVar7,iVar5);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_54);
  }
  cVar2 = FUN_00432c90((int)this);
  if (cVar2 != '\0') {
    FUN_0040b210(local_50,'\0');
    uVar7 = 0xffffffff;
    pcVar13 = s_settings_ini_004b427c;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar2 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar2 != '\0');
    uVar7 = ~uVar7 - 1;
    uVar4 = FUN_0040b320(local_50,uVar7,'\x01');
    if ((char)uVar4 != '\0') {
      pcVar13 = s_settings_ini_004b427c;
      pcVar14 = local_4c;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar14 = pcVar14 + 4;
      }
      for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar14 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar14 = pcVar14 + 1;
      }
      local_4c[uVar7] = '\0';
      local_48 = uVar7;
    }
    local_4 = 6;
    FUN_0040b210(local_74,'\0');
    uVar7 = 0xffffffff;
    pcVar13 = s_game_settings_004b428c;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar2 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar2 != '\0');
    uVar7 = ~uVar7 - 1;
    uVar4 = FUN_0040b320(local_74,uVar7,'\x01');
    if ((char)uVar4 != '\0') {
      pCVar11 = s_game_settings_004b428c;
      pCVar9 = local_70;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pCVar9 = *(undefined4 *)pCVar11;
        pCVar11 = pCVar11 + 4;
        pCVar9 = pCVar9 + 4;
      }
      for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pCVar9 = *pCVar11;
        pCVar11 = pCVar11 + 1;
        pCVar9 = pCVar9 + 1;
      }
      local_70[uVar7] = '\0';
      local_6c = uVar7;
    }
    local_4 = CONCAT31(local_4._1_3_,7);
    FUN_0040b210(local_64,'\0');
    uVar7 = 0xffffffff;
    pcVar13 = s_fx_volume_004b429c;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar2 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar2 != '\0');
    uVar7 = ~uVar7 - 1;
    uVar4 = FUN_0040b320(local_64,uVar7,'\x01');
    if ((char)uVar4 != '\0') {
      pCVar11 = s_fx_volume_004b429c;
      pCVar9 = local_60;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pCVar9 = *(undefined4 *)pCVar11;
        pCVar11 = pCVar11 + 4;
        pCVar9 = pCVar9 + 4;
      }
      for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pCVar9 = *pCVar11;
        pCVar11 = pCVar11 + 1;
        pCVar9 = pCVar9 + 1;
      }
      FUN_0040b300(local_64,uVar7);
    }
    local_4 = CONCAT31(local_4._1_3_,8);
    pcVar13 = local_4c;
    if (local_4c == (char *)0x0) {
      pcVar13 = &DAT_004a054c;
    }
    FUN_00485460(pcVar13);
    pCVar9 = local_60;
    if (local_60 == (LPCSTR)0x0) {
      pCVar9 = &DAT_004a054c;
    }
    pCVar6 = local_70;
    if (local_70 == (LPCSTR)0x0) {
      pCVar6 = &DAT_004a054c;
    }
    iVar3 = FUN_004855d0(pCVar6,pCVar9);
    FUN_004338b0(this,iVar3);
    if (local_60 != (LPCSTR)0x0) {
      cVar2 = local_60[-1];
      if ((cVar2 == '\0') || (cVar2 == -1)) {
        FUN_0048f970(local_60 + -1);
      }
      else {
        local_60[-1] = cVar2 + -1;
      }
    }
    local_60 = (LPCSTR)0x0;
    local_5c = 0;
    local_58 = 0;
    if (local_70 != (LPCSTR)0x0) {
      cVar2 = local_70[-1];
      if ((cVar2 == '\0') || (cVar2 == -1)) {
        FUN_0048f970(local_70 + -1);
      }
      else {
        local_70[-1] = cVar2 + -1;
      }
    }
    local_70 = (LPCSTR)0x0;
    local_6c = 0;
    local_68 = 0;
    if (local_4c != (char *)0x0) {
      cVar2 = local_4c[-1];
      if ((cVar2 == '\0') || (cVar2 == -1)) {
        FUN_0048f970(local_4c + -1);
      }
      else {
        local_4c[-1] = cVar2 + -1;
      }
    }
  }
  ExceptionList = local_c;
  return;
}


