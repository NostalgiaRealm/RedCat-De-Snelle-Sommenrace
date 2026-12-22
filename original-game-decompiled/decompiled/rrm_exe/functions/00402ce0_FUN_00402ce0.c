
/* ==== FUN_00402ce0 @ 00402ce0 ==== 
 * signature: uint __thiscall FUN_00402ce0(void * this, int param_1)
 * body: 00402ce0-00402f59
 */

uint __thiscall FUN_00402ce0(void *this,int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  undefined1 *puVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar6;
  uint uVar7;
  CHAR *pCVar8;
  char *pcVar9;
  CHAR *pCVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  undefined1 local_83c [4];
  CHAR *local_838;
  uint local_834;
  undefined1 local_82c [4];
  undefined1 *local_828;
  undefined1 local_81c [4];
  int local_818;
  undefined4 local_814;
  undefined4 local_810;
  CHAR local_80c [1024];
  CHAR local_40c [1024];
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00457d31;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00401cf0(local_82c,'\0');
  local_4 = 0;
  FUN_004262e6((byte *)s_NEW_LEAGUE_Check_if_image_to_be_s_00463614);
  iVar2 = FUN_0041b110();
  iVar2 = FUN_0041c0a0(iVar2);
  if (iVar2 == param_1) {
    uVar12 = 0;
    pvVar4 = (void *)FUN_0041b110();
    FUN_0041c090(pvVar4,uVar12);
    FUN_004262e6((byte *)s_NEW_LEAGUE__Retrieve_settings_va_004635b4);
    FUN_00429520(&DAT_0045b40c);
    FUN_0044e295(local_40c,0x400,(byte *)s_League_d_004635a8);
    FUN_004296d4(local_40c,s_Screen_004635a0,local_80c,0x400);
    FUN_00401cf0(local_83c,'\0');
    uVar3 = 0xffffffff;
    pcVar9 = local_80c;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    uVar12 = FUN_00401de0(local_83c,uVar3,'\x01');
    if ((char)uVar12 != '\0') {
      pCVar8 = local_80c;
      pCVar10 = local_838;
      for (uVar7 = uVar3 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pCVar10 = *(undefined4 *)pCVar8;
        pCVar8 = pCVar8 + 4;
        pCVar10 = pCVar10 + 4;
      }
      for (uVar7 = uVar3 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pCVar10 = *pCVar8;
        pCVar8 = pCVar8 + 1;
        pCVar10 = pCVar10 + 1;
      }
      local_838[uVar3] = '\0';
      local_834 = uVar3;
    }
    puVar5 = local_83c;
    puVar11 = local_81c;
    local_4._0_1_ = 1;
    pvVar4 = (void *)FUN_0041ccc0();
    puVar5 = FUN_0041cd50(pvVar4,puVar11,(int)puVar5);
    local_4 = CONCAT31(local_4._1_3_,2);
    FUN_00402500(local_82c,puVar5,0,0xffffffff);
    if (local_818 != 0) {
      cVar1 = *(char *)(local_818 + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0044d596((char *)(local_818 + -1));
      }
      else {
        *(char *)(local_818 + -1) = cVar1 + -1;
      }
    }
    local_818 = 0;
    local_814 = 0;
    local_810 = 0;
    local_4 = local_4 & 0xffffff00;
    if (local_838 != (CHAR *)0x0) {
      cVar1 = local_838[-1];
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0044d596(local_838 + -1);
      }
      else {
        local_838[-1] = cVar1 + -1;
      }
    }
    FUN_004262e6((byte *)s_NEW_LEAGUE__Lower_League_shown__0046357c);
    iVar2 = FUN_0041b110();
    iVar2 = FUN_0041c0a0(iVar2);
    iVar2 = iVar2 + -1;
    pvVar4 = (void *)FUN_0041b110();
    FUN_0041c0b0(pvVar4,iVar2);
    FUN_004262e6((byte *)s_NEW_LEAGUE__Surf_to_URL___s__0046355c);
    *(code **)(*(int *)((int)this + 4) + 0x4d) = FUN_00406410;
    puVar5 = local_828;
    if (local_828 == (undefined1 *)0x0) {
      puVar5 = &DAT_0045b3e4;
    }
    (**(code **)(**(int **)((int)this + 4) + 0x14))(puVar5);
    uVar6 = extraout_var;
    if (local_828 != (undefined1 *)0x0) {
      cVar1 = local_828[-1];
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0044d596(local_828 + -1);
        uVar6 = extraout_var_00;
      }
      else {
        local_828[-1] = cVar1 + -1;
      }
    }
    uVar3 = CONCAT31(uVar6,1);
  }
  else {
    FUN_004262e6((byte *)s_NEW_LEAGUE__No_need__proceed_to_g_004635e8);
    local_4 = 0xffffffff;
    uVar3 = FUN_00401cf0(local_82c,'\x01');
    uVar3 = uVar3 & 0xffffff00;
  }
  ExceptionList = local_c;
  return uVar3;
}


