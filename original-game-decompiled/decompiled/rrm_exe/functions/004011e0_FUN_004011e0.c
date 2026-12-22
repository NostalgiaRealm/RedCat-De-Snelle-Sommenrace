
/* ==== FUN_004011e0 @ 004011e0 ==== 
 * signature: undefined __cdecl FUN_004011e0(HINSTANCE param_1)
 * body: 004011e0-00401501
 */

void __cdecl FUN_004011e0(HINSTANCE param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  LPCSTR pCVar4;
  DWORD DVar5;
  void *pvVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  LPCSTR pCVar10;
  CHAR *pCVar11;
  char *pcVar12;
  uint *puVar13;
  undefined1 local_431;
  undefined1 local_430 [4];
  LPCSTR local_42c;
  uint local_428;
  undefined4 uStack_424;
  undefined1 local_420 [4];
  LPCSTR local_41c;
  uint local_418;
  undefined1 *local_410;
  CHAR local_40c [1024];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00457c41;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00401cf0(local_420,'\0');
  local_4 = 0;
  FUN_00401cf0(local_430,'\0');
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00401060();
  FUN_0041ccc0();
  FUN_0041cd80();
  FUN_00429520((uint *)"rrm.ini");
  FUN_004296d4(s_Copyright_00463230,s_Company_0046323c,local_40c,0x400);
  uVar8 = 0xffffffff;
  pcVar12 = local_40c;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8 - 1;
  uVar2 = FUN_00401de0(local_420,uVar8,'\x01');
  if ((char)uVar2 != '\0') {
    pCVar11 = local_40c;
    pCVar10 = local_41c;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pCVar10 = *(undefined4 *)pCVar11;
      pCVar11 = pCVar11 + 4;
      pCVar10 = pCVar10 + 4;
    }
    for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pCVar10 = *pCVar11;
      pCVar11 = pCVar11 + 1;
      pCVar10 = pCVar10 + 1;
    }
    local_41c[uVar8] = '\0';
    local_418 = uVar8;
  }
  FUN_004296d4(s_Copyright_00463230,s_ProgramName_00463224,local_40c,0x400);
  uVar8 = 0xffffffff;
  pcVar12 = local_40c;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8 - 1;
  uVar2 = FUN_00401de0(local_430,uVar8,'\x01');
  if ((char)uVar2 != '\0') {
    pCVar11 = local_40c;
    pCVar10 = local_42c;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pCVar10 = *(undefined4 *)pCVar11;
      pCVar11 = pCVar11 + 4;
      pCVar10 = pCVar10 + 4;
    }
    for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pCVar10 = *pCVar11;
      pCVar11 = pCVar11 + 1;
      pCVar10 = pCVar10 + 1;
    }
    local_42c[uVar8] = '\0';
    local_428 = uVar8;
  }
  FUN_00429520((uint *)s_Raser_ini_00463218);
  iVar3 = FUN_0042969a(s_HelpDesk_00463204,s_DebugOn_00463210);
  if (iVar3 != 0) {
    FUN_004262d0(0,1);
  }
  FUN_00429520((uint *)"rrm.ini");
  FUN_00426b58(1,0x40,1);
  FUN_004262e6((byte *)s_Requesting_RAMP_HEL_004631ec);
  FUN_00426b58(2,0,0);
  FUN_00426b58(0,9,0);
  FUN_004262e6((byte *)s_init_xvga_lib_004631dc);
  pCVar10 = "";
  if (local_42c != (LPCSTR)0x0) {
    pCVar10 = local_42c;
  }
  pCVar4 = local_41c;
  if (local_41c == (LPCSTR)0x0) {
    pCVar4 = "";
  }
  FUN_00428ca0(param_1,5,pCVar4,pCVar10);
  DVar5 = GetTickCount();
  FUN_0044dcca(-DVar5);
  FUN_00429940(1);
  iVar3 = 0x3c;
  pvVar6 = (void *)FUN_0041a650();
  FUN_0041a6f0(pvVar6,iVar3);
  FUN_00429520((uint *)s_raser_ini_004631d0);
  iVar3 = FUN_0042969a(s_program_004631c0,s_restart_004631c8);
  if (iVar3 == 1) {
    uVar2 = 3;
    pvVar6 = (void *)FUN_00415b60();
    FUN_00418900(pvVar6,uVar2);
  }
  else {
    local_410 = &stack0xfffffbac;
    uVar8 = 0xffffffff;
    puVar13 = (uint *)0x0;
    pcVar12 = "ijs1.wav";
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(&stack0xfffffbac,(undefined4 *)&DAT_0045b3d8,~uVar8 - 1);
    local_4 = CONCAT31(local_4._1_3_,1);
    pvVar6 = (void *)FUN_0041a650();
    FUN_0041ae80(pvVar6,local_431,puVar13);
    FUN_00401560();
    FUN_004011b0();
    FUN_00401080();
    FUN_004262e6((byte *)s_STATS__Loading_Central_Stats__004631a0);
    iVar3 = FUN_0041b110();
    FUN_0041b260(iVar3);
    iVar3 = FUN_0041b110();
    FUN_0041c230(iVar3);
    iVar3 = FUN_0041b110();
    FUN_0041c180(iVar3);
    puVar7 = (undefined4 *)FUN_0041b110();
    FUN_0041b9b0(puVar7);
  }
  if (local_42c != (LPCSTR)0x0) {
    cVar1 = local_42c[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596(local_42c + -1);
    }
    else {
      local_42c[-1] = cVar1 + -1;
    }
  }
  local_42c = (LPCSTR)0x0;
  local_428 = 0;
  uStack_424 = 0;
  if (local_41c != (LPCSTR)0x0) {
    cVar1 = local_41c[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596(local_41c + -1);
    }
    else {
      local_41c[-1] = cVar1 + -1;
    }
  }
  ExceptionList = pvStack_c;
  return;
}


