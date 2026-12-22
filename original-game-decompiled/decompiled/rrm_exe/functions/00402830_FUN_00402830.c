
/* ==== FUN_00402830 @ 00402830 ==== 
 * signature: undefined __fastcall FUN_00402830(int param_1)
 * body: 00402830-00402b58
 */

void __fastcall FUN_00402830(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  CHAR *pCVar9;
  char *pcVar10;
  CHAR *pCVar11;
  undefined1 *puVar12;
  undefined1 local_44d;
  undefined1 local_44c [4];
  CHAR *local_448;
  undefined1 local_43c [4];
  int local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined1 *local_42c;
  int local_428;
  undefined1 local_41c [16];
  CHAR local_40c [1024];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00457cf7;
  local_c = ExceptionList;
  local_42c = (undefined1 *)CONCAT31(local_42c._1_3_,local_44d);
  ExceptionList = &local_c;
  FUN_00401cf0(&local_42c,'\0');
  local_4 = 0;
  FUN_00401cf0(local_43c,'\0');
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_004262e6((byte *)s_init_debriefing_004634e0);
  FUN_0042a9fe();
  FUN_00401cf0(local_44c,'\0');
  uVar7 = 0xffffffff;
  pcVar10 = "rrm.ini";
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7 - 1;
  uVar2 = FUN_00401de0(local_44c,uVar7,'\x01');
  if ((char)uVar2 != '\0') {
    pCVar9 = "rrm.ini";
    pCVar11 = local_448;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pCVar11 = *(undefined4 *)pCVar9;
      pCVar9 = pCVar9 + 4;
      pCVar11 = pCVar11 + 4;
    }
    for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pCVar11 = *pCVar9;
      pCVar9 = pCVar9 + 1;
      pCVar11 = pCVar11 + 1;
    }
    FUN_00402700(local_44c,uVar7);
  }
  puVar5 = local_44c;
  local_4._0_1_ = 2;
  pvVar3 = (void *)FUN_00415b60();
  FUN_00415e80(pvVar3,(int)puVar5);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00401cf0(local_44c,'\x01');
  iVar4 = FUN_0041b110();
  cVar1 = FUN_0041c290(iVar4);
  if (cVar1 == '\0') {
    FUN_004262e6((byte *)s_RRM__Race_Canceled___004634c8);
  }
  else {
    FUN_00429520((uint *)s_game_ini_004634bc);
    FUN_00429647(s_general_004634a4,s_upgradereceived_004634ac,0);
    FUN_00429520(&DAT_0045b40c);
    FUN_004296d4("Interface","DeBriefing",local_40c,0x400);
    FUN_00401cf0(local_44c,'\0');
    uVar7 = 0xffffffff;
    pcVar10 = local_40c;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7 - 1;
    uVar2 = FUN_00401de0(local_44c,uVar7,'\x01');
    if ((char)uVar2 != '\0') {
      pCVar9 = local_40c;
      pCVar11 = local_448;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pCVar11 = *(undefined4 *)pCVar9;
        pCVar9 = pCVar9 + 4;
        pCVar11 = pCVar11 + 4;
      }
      for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pCVar11 = *pCVar9;
        pCVar9 = pCVar9 + 1;
        pCVar11 = pCVar11 + 1;
      }
      FUN_00402700(local_44c,uVar7);
    }
    puVar5 = local_44c;
    puVar12 = local_41c;
    local_4._0_1_ = 3;
    pvVar3 = (void *)FUN_0041ccc0();
    puVar5 = FUN_0041cd50(pvVar3,puVar12,(int)puVar5);
    local_4._0_1_ = 4;
    FUN_00402500(&local_42c,puVar5,0,0xffffffff);
    local_4._0_1_ = 3;
    FUN_00401cf0(local_41c,'\x01');
    local_4 = CONCAT31(local_4._1_3_,1);
    if (local_448 != (CHAR *)0x0) {
      cVar1 = local_448[-1];
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0044d596(local_448 + -1);
      }
      else {
        local_448[-1] = cVar1 + -1;
      }
    }
    iVar4 = FUN_0041b110();
    FUN_0041c2a0(iVar4);
    FUN_00402fb0();
    iVar4 = FUN_0041b110();
    iVar4 = FUN_0044d550(iVar4);
    iVar4 = iVar4 + 1;
    pvVar3 = (void *)FUN_0041b110();
    FUN_0041c040(pvVar3,iVar4);
    (**(code **)(*DAT_0047788c + 0x28))(DAT_0047788c);
    SetFocus(DAT_0047789c);
    FUN_00426a33();
    piVar6 = FUN_004434d0(DAT_0047789c,0,0,DAT_00468980,DAT_00468984);
    *(int **)(param_1 + 4) = piVar6;
    *(code **)((int)piVar6 + 0x4d) = FUN_00405f90;
    puVar5 = local_42c;
    if (local_42c == (undefined1 *)0x0) {
      puVar5 = &DAT_0045b3e4;
    }
    (**(code **)(**(int **)(param_1 + 4) + 0x14))(puVar5);
  }
  FUN_0042a991();
  if (local_438 != 0) {
    cVar1 = *(char *)(local_438 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(local_438 + -1));
    }
    else {
      *(char *)(local_438 + -1) = cVar1 + -1;
    }
  }
  local_438 = 0;
  local_434 = 0;
  local_430 = 0;
  if (local_428 != 0) {
    cVar1 = *(char *)(local_428 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(local_428 + -1) = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_0044d596((LPVOID)(local_428 + -1));
  }
  ExceptionList = local_c;
  return;
}


