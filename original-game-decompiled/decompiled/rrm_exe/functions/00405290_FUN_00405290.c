
/* ==== FUN_00405290 @ 00405290 ==== 
 * signature: undefined4 __fastcall FUN_00405290(int param_1)
 * body: 00405290-00405504
 */

undefined4 __fastcall FUN_00405290(int param_1)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  LPCSTR pCVar6;
  uint uVar7;
  uint uVar8;
  CHAR *pCVar9;
  char *pcVar10;
  char *pcVar11;
  undefined1 uVar12;
  undefined1 local_420 [4];
  LPCSTR local_41c;
  uint local_418;
  undefined4 local_414;
  int local_410;
  char local_40c [1024];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00457eeb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_410 = param_1;
  FUN_004262e6((byte *)s_handle_Garage_00463c6c);
  uVar12 = 0;
  pvVar2 = (void *)FUN_0041b110();
  FUN_0041c310(pvVar2,uVar12);
  iVar3 = FUN_00415b60();
  cVar1 = FUN_0041a610(iVar3);
  if (cVar1 == '\0') {
    iVar3 = FUN_00415b60();
    FUN_004188d0(iVar3);
    do {
      FUN_0042c10d();
      iVar3 = FUN_0041b110();
      cVar1 = FUN_0041c320(iVar3);
      if (cVar1 != '\0') {
        FUN_004262e6((byte *)s_UPGRADE_BUTTON__Disabled__Before_00463c48);
        iVar3 = *(int *)(param_1 + 4);
        pcVar11 = "g_bo_3.jpg";
        pcVar10 = "garage_pic_upgrade";
        FUN_00415b60();
        FUN_00418e50(iVar3,pcVar10,pcVar11);
        FUN_004262e6((byte *)s_UPGRADE_BUTTON__Disabled__Betwee_00463c24);
        uVar12 = 0;
        pvVar2 = (void *)FUN_0041b110();
        FUN_0041c310(pvVar2,uVar12);
        FUN_004262e6((byte *)s_UPGRADE_BUTTON__Disabled__After_00463c04);
      }
      iVar3 = FUN_00415b60();
      cVar1 = FUN_0041a5f0(iVar3);
      if (cVar1 != '\0') {
        local_41c = (LPCSTR)0x0;
        local_418 = 0;
        local_414 = 0;
        iVar3 = *(int *)(param_1 + 4);
        local_4 = 0;
        iVar4 = FUN_0041b110();
        uVar5 = FUN_0041c060(iVar4);
        FUN_00415b60();
        FUN_0041a550(uVar5,iVar3);
        uVar12 = 0;
        pvVar2 = (void *)FUN_00415b60();
        FUN_0041a5e0(pvVar2,uVar12);
        FUN_00429520((uint *)"garage.ini");
        iVar3 = FUN_0041b110();
        FUN_0041c050(iVar3);
        FUN_0044e295(local_40c,0x400,(byte *)s_changecolour_d_00463bf4);
        uVar7 = 0xffffffff;
        pcVar10 = local_40c;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7 - 1;
        uVar5 = FUN_00401de0(local_420,uVar7,'\x01');
        if ((char)uVar5 != '\0') {
          pCVar9 = local_40c;
          pCVar6 = local_41c;
          for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined4 *)pCVar6 = *(undefined4 *)pCVar9;
            pCVar9 = pCVar9 + 4;
            pCVar6 = pCVar6 + 4;
          }
          for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pCVar6 = *pCVar9;
            pCVar9 = pCVar9 + 1;
            pCVar6 = pCVar6 + 1;
          }
          local_41c[uVar7] = '\0';
          param_1 = local_410;
          local_418 = uVar7;
        }
        pCVar6 = local_41c;
        if (local_41c == (LPCSTR)0x0) {
          pCVar6 = "";
        }
        iVar3 = *(int *)(param_1 + 4);
        iVar4 = FUN_0042969a(s_general_004634a4,pCVar6);
        FUN_00415b60();
        FUN_00418a10(iVar4,iVar3);
        local_4 = 0xffffffff;
        if (local_41c != (LPCSTR)0x0) {
          cVar1 = local_41c[-1];
          if ((cVar1 == '\0') || (cVar1 == -1)) {
            FUN_0044d596(local_41c + -1);
          }
          else {
            local_41c[-1] = cVar1 + -1;
          }
        }
        local_41c = (LPCSTR)0x0;
        local_418 = 0;
        local_414 = 0;
      }
      iVar3 = FUN_00415b60();
      cVar1 = FUN_004188e0(iVar3);
    } while (cVar1 == '\0');
    iVar3 = FUN_00415b60();
    iVar3 = FUN_00418930(iVar3);
    if (iVar3 == 2) {
      uVar5 = 0;
      pvVar2 = (void *)FUN_00415b60();
      FUN_00418920(pvVar2,uVar5);
      ExceptionList = local_c;
      return 3;
    }
  }
  else {
    FUN_004262e6((byte *)s_RRM__Player_is_new__skip_garage__00463bc0);
  }
  ExceptionList = local_c;
  return 1;
}


