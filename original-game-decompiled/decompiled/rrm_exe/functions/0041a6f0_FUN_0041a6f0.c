
/* ==== FUN_0041a6f0 @ 0041a6f0 ==== 
 * signature: int __thiscall FUN_0041a6f0(void * this, int param_1)
 * body: 0041a6f0-0041ab62
 */

int __thiscall FUN_0041a6f0(void *this,int param_1)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar6;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  uint3 extraout_var_03;
  uint3 extraout_var_04;
  uint3 uVar7;
  uint3 extraout_var_05;
  uint3 extraout_var_06;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  undefined1 local_63c [4];
  byte *local_638;
  undefined4 local_634;
  undefined4 local_630;
  undefined1 local_62c [4];
  byte *local_628;
  undefined4 local_624;
  undefined4 local_620;
  undefined1 local_61c [4];
  int local_618;
  byte local_60c [1024];
  byte local_20c [256];
  byte local_10c [256];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004598f1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00401cf0(local_61c,'\0');
  local_4 = 0;
  FUN_00401cf0(local_63c,'\0');
  local_4._0_1_ = 1;
  FUN_00401cf0(local_62c,'\0');
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_004262e6((byte *)s_Sound__Trying_to_initialise_004666c8);
  FUN_00429520((uint *)"rrm.ini");
  FUN_004296d4("DataBase",s_Sounds_004666c0,(LPSTR)local_60c,0x400);
  uVar8 = 0xffffffff;
  pbVar4 = local_60c;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (bVar1 != 0);
  FUN_00401d40(local_61c,(undefined4 *)local_60c,~uVar8 - 1);
  FUN_0044e295(local_60c,0x400,(byte *)s__s_ind_004666b8);
  uVar8 = 0xffffffff;
  pbVar4 = local_60c;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (bVar1 != 0);
  uVar8 = ~uVar8 - 1;
  uVar3 = FUN_00401de0(local_62c,uVar8,'\x01');
  if ((char)uVar3 != '\0') {
    pbVar4 = local_60c;
    pbVar10 = local_628;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pbVar10 = *(undefined4 *)pbVar4;
      pbVar4 = pbVar4 + 4;
      pbVar10 = pbVar10 + 4;
    }
    for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pbVar10 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      pbVar10 = pbVar10 + 1;
    }
    FUN_00402700(local_62c,uVar8);
  }
  FUN_0044e295(local_60c,0x400,(byte *)s__s_img_004666b0);
  uVar8 = 0xffffffff;
  pbVar4 = local_60c;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (bVar1 != 0);
  uVar8 = ~uVar8 - 1;
  uVar3 = FUN_00401de0(local_63c,uVar8,'\x01');
  if ((char)uVar3 != '\0') {
    pbVar4 = local_60c;
    pbVar10 = local_638;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pbVar10 = *(undefined4 *)pbVar4;
      pbVar4 = pbVar4 + 4;
      pbVar10 = pbVar10 + 4;
    }
    for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pbVar10 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      pbVar10 = pbVar10 + 1;
    }
    FUN_00402700(local_63c,uVar8);
  }
  FUN_004262e6((byte *)s_Sound___s___s__004666a0);
  FUN_00432bc0(s_Stop_de_RedCat_Snelle_Sommen_rac_00466658);
  FUN_00432bf5(s_rrrdata_00466650);
  pbVar4 = local_638;
  if (local_638 == (byte *)0x0) {
    pbVar4 = &DAT_0045b3e4;
  }
  pbVar10 = local_628;
  if (local_628 == (byte *)0x0) {
    pbVar10 = &DAT_0045b3e4;
  }
  pbVar4 = FUN_00432d29(local_10c,pbVar4);
  pbVar10 = FUN_00432d29(local_20c,pbVar10);
  iVar5 = FUN_0042b5e0((LPCSTR)pbVar10,(LPCSTR)pbVar4);
  if (iVar5 != 0) {
    FUN_004265ba((byte *)s__s__d____Unable_to_initialize_re_004665f4);
  }
  FUN_004262e6((byte *)s_Sound__Trying_to_initialise_soun_004665c8);
  FUN_00429520((uint *)s_raser_ini_004631d0);
  iVar5 = FUN_004301bc(param_1);
  if (iVar5 == 0) {
    FUN_004262e6((byte *)s_Sound__Failed_to_initialise_Soun_00466514);
    FUN_0041ab70(this,0);
    FUN_0041ab80(this,0);
    uVar7 = extraout_var_03;
    if (local_628 != (byte *)0x0) {
      bVar1 = local_628[-1];
      if ((bVar1 == 0) || (bVar1 == 0xff)) {
        FUN_0044d596(local_628 + -1);
        uVar7 = extraout_var_04;
      }
      else {
        local_628[-1] = bVar1 - 1;
      }
    }
    local_628 = (byte *)0x0;
    local_624 = 0;
    local_620 = 0;
    if (local_638 != (byte *)0x0) {
      bVar1 = local_638[-1];
      if ((bVar1 == 0) || (bVar1 == 0xff)) {
        FUN_0044d596(local_638 + -1);
        uVar7 = extraout_var_05;
      }
      else {
        local_638[-1] = bVar1 - 1;
      }
    }
    local_638 = (byte *)0x0;
    local_634 = 0;
    local_630 = 0;
    if (local_618 != 0) {
      cVar2 = *(char *)(local_618 + -1);
      if ((cVar2 == '\0') || (cVar2 == -1)) {
        FUN_0044d596((LPVOID)(local_618 + -1));
        uVar7 = extraout_var_06;
      }
      else {
        *(char *)(local_618 + -1) = cVar2 + -1;
      }
    }
    iVar5 = (uint)uVar7 << 8;
  }
  else {
    FUN_00429520((uint *)"settings.ini");
    iVar5 = FUN_0042969a(s_GAME_SETTINGS_004650f4,s_FX_Volume_004665bc);
    FUN_0041abb0(this,iVar5);
    iVar5 = FUN_0042969a(s_GAME_SETTINGS_004650f4,s_MX_Volume_004665b0);
    FUN_0041ac20(this,iVar5);
    iVar5 = FUN_0042969a(s_GAME_SETTINGS_004650f4,s_Music_004665a8);
    if (iVar5 == 0) {
      FUN_004262e6((byte *)s_Sound__Music_Disabled_00466578);
    }
    else {
      FUN_004262e6((byte *)s_Sound__Music_Enabled_00466590);
    }
    FUN_0041ab80(this,iVar5 != 0);
    iVar5 = FUN_0042969a(s_GAME_SETTINGS_004650f4,s_Effects_00466570);
    if (iVar5 == 0) {
      FUN_004262e6((byte *)s_Sound__Sound_Disabled_00466540);
    }
    else {
      FUN_004262e6((byte *)s_Sound__Sound_Enabled_00466558);
    }
    FUN_0041ab70(this,iVar5 != 0);
    uVar6 = extraout_var;
    if (local_628 != (byte *)0x0) {
      bVar1 = local_628[-1];
      if ((bVar1 == 0) || (bVar1 == 0xff)) {
        FUN_0044d596(local_628 + -1);
        uVar6 = extraout_var_00;
      }
      else {
        local_628[-1] = bVar1 - 1;
      }
    }
    local_628 = (byte *)0x0;
    local_624 = 0;
    local_620 = 0;
    if (local_638 != (byte *)0x0) {
      bVar1 = local_638[-1];
      if ((bVar1 == 0) || (bVar1 == 0xff)) {
        FUN_0044d596(local_638 + -1);
        uVar6 = extraout_var_01;
      }
      else {
        local_638[-1] = bVar1 - 1;
      }
    }
    local_638 = (byte *)0x0;
    local_634 = 0;
    local_630 = 0;
    if (local_618 != 0) {
      cVar2 = *(char *)(local_618 + -1);
      if ((cVar2 != '\0') && (cVar2 != -1)) {
        *(char *)(local_618 + -1) = cVar2 + -1;
        ExceptionList = local_c;
        return CONCAT31(uVar6,1);
      }
      FUN_0044d596((LPVOID)(local_618 + -1));
      uVar6 = extraout_var_02;
    }
    iVar5 = CONCAT31(uVar6,1);
  }
  ExceptionList = local_c;
  return iVar5;
}


