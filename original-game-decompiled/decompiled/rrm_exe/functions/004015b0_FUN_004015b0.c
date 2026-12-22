
/* ==== FUN_004015b0 @ 004015b0 ==== 
 * signature: undefined __stdcall FUN_004015b0(void)
 * body: 004015b0-0040194e
 */

void FUN_004015b0(void)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  void *this;
  undefined4 uVar5;
  LPSTR pCVar6;
  HANDLE hEvent;
  uint uVar7;
  uint uVar8;
  LPCSTR pCVar9;
  CHAR *pCVar10;
  char *pcVar11;
  _STARTUPINFOA *p_Var12;
  undefined1 local_480 [4];
  LPCSTR local_47c;
  uint local_478;
  undefined4 local_474;
  undefined1 local_470 [4];
  LPSTR local_46c;
  uint local_468;
  _PROCESS_INFORMATION local_460;
  _STARTUPINFOA local_450;
  CHAR local_40c [1024];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00457c66;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00429520((uint *)s_Raser_ini_00463218);
  iVar2 = FUN_0042969a(s_Program_004633a0,s_Restart_004633a8);
  if (iVar2 == 1) {
    uVar5 = 1;
    this = (void *)FUN_00415b60();
    FUN_00418900(this,uVar5);
  }
  else {
    FUN_004262e6((byte *)s_STATS__Save_central_stats__00463384);
    puVar3 = (uint *)FUN_0041b110();
    FUN_0041be60(puVar3);
    thunk_FUN_00425620();
    FUN_004262e6((byte *)s_Exit_RedcatCursor___s__d__00463364);
    piVar4 = (int *)FUN_00425430();
    FUN_004254d0(piVar4);
    FUN_004262e6((byte *)s_Browser_exit_00463354);
    FUN_0041ccc0();
    FUN_0041cdc0();
  }
  FUN_004262e6((byte *)s_exit_fileio_00463344);
  FUN_0042bee8();
  FUN_004262e6((byte *)s_exit_xvga_lib_00463334);
  FUN_0042647e();
  iVar2 = IsWindow(DAT_0047789c);
  while (iVar2 != 0) {
    FUN_00401510();
    iVar2 = IsWindow(DAT_0047789c);
  }
  FUN_00429520((uint *)"rrm.ini");
  FUN_00401cf0(local_470,'\0');
  local_4 = 0;
  FUN_00401cf0(local_480,'\0');
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_004262e6((byte *)s_handle_racing_00463324);
  iVar2 = FUN_00415b60();
  iVar2 = FUN_00418930(iVar2);
  if (iVar2 == 1) {
    FUN_00429520((uint *)"game.ini");
    FUN_004262e6((byte *)s_Retrieve_Path_00463314);
    FUN_00429520((uint *)"rrm.ini");
    FUN_004296d4("Game",&DAT_0046330c,local_40c,0x400);
    uVar7 = 0xffffffff;
    pcVar11 = local_40c;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7 - 1;
    uVar5 = FUN_00401de0(local_480,uVar7,'\x01');
    if ((char)uVar5 != '\0') {
      pCVar10 = local_40c;
      pCVar9 = local_47c;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pCVar9 = *(undefined4 *)pCVar10;
        pCVar10 = pCVar10 + 4;
        pCVar9 = pCVar9 + 4;
      }
      for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pCVar9 = *pCVar10;
        pCVar10 = pCVar10 + 1;
        pCVar9 = pCVar9 + 1;
      }
      local_47c[uVar7] = '\0';
      local_478 = uVar7;
    }
    FUN_004296d4("Game",s_Program_004633a0,local_40c,0x400);
    uVar7 = 0xffffffff;
    pcVar11 = local_40c;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7 - 1;
    uVar5 = FUN_00401de0(local_470,uVar7,'\x01');
    if ((char)uVar5 != '\0') {
      pCVar10 = local_40c;
      pCVar6 = local_46c;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pCVar6 = *(undefined4 *)pCVar10;
        pCVar10 = pCVar10 + 4;
        pCVar6 = pCVar6 + 4;
      }
      for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pCVar6 = *pCVar10;
        pCVar10 = pCVar10 + 1;
        pCVar6 = pCVar6 + 1;
      }
      local_46c[uVar7] = '\0';
      local_468 = uVar7;
    }
    FUN_004262e6((byte *)s_Startup_Process_004632f8);
    p_Var12 = &local_450;
    for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
      p_Var12->cb = 0;
      p_Var12 = (_STARTUPINFOA *)&p_Var12->lpReserved;
    }
    local_450.cb = 0x44;
    local_460.hProcess = (HANDLE)0x0;
    local_460.hThread = (HANDLE)0x0;
    local_460.dwProcessId = 0;
    local_460.dwThreadId = 0;
    FUN_004262e6((byte *)s_Create_Process_004632e8);
    pCVar9 = local_47c;
    if (local_47c == (LPCSTR)0x0) {
      pCVar9 = "";
    }
    pCVar6 = local_46c;
    if (local_46c == (LPSTR)0x0) {
      pCVar6 = "";
    }
    CreateProcessA((LPCSTR)0x0,pCVar6,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,0,0,
                   (LPVOID)0x0,pCVar9,&local_450,&local_460);
    CloseHandle(local_460.hProcess);
    CloseHandle(local_460.hThread);
    FUN_004262e6((byte *)s_Done_004632e0);
  }
  else {
    hEvent = OpenEventA(0x1f0003,0,s_RC_RACE_FINISCHED_004632cc);
    if (hEvent == (HANDLE)0xffffffff) {
      FUN_004265ba((byte *)s___s___Game_handle_doesn_t_exist_a_004632a0);
    }
    SetEvent(hEvent);
    CloseHandle(hEvent);
  }
  FUN_00415b60();
  FUN_004192b0();
  if (local_47c != (LPCSTR)0x0) {
    cVar1 = local_47c[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596(local_47c + -1);
    }
    else {
      local_47c[-1] = cVar1 + -1;
    }
  }
  local_47c = (LPCSTR)0x0;
  local_478 = 0;
  local_474 = 0;
  if (local_46c != (LPSTR)0x0) {
    cVar1 = local_46c[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      local_46c[-1] = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_0044d596(local_46c + -1);
  }
  ExceptionList = local_c;
  return;
}


