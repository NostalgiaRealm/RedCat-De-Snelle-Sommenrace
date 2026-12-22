
/* ==== FUN_00402130 @ 00402130 ==== 
 * signature: undefined __fastcall FUN_00402130(int param_1)
 * body: 00402130-00402470
 */

void __fastcall FUN_00402130(int param_1)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined4 unaff_ESI;
  CHAR *pCVar9;
  char *pcVar10;
  CHAR *pCVar11;
  undefined4 uStack_454;
  int local_450;
  CHAR *pCStack_44c;
  uint uStack_448;
  int iStack_444;
  undefined4 uStack_440;
  undefined4 local_43c [2];
  int iStack_434;
  undefined1 *puStack_430;
  undefined1 local_42c [12];
  undefined1 auStack_420 [16];
  CHAR aCStack_410 [1016];
  void *pvStack_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00457cac;
  pvStack_c = ExceptionList;
  local_42c[0] = uStack_454._3_1_;
  ExceptionList = &pvStack_c;
  local_450 = param_1;
  FUN_00401cf0(local_42c,'\0');
  local_43c[0] = CONCAT31(local_43c[0]._1_3_,uStack_454._3_1_);
  local_4 = 0;
  FUN_00401cf0(local_43c,'\0');
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_004262e6((byte *)s_init_briefing_00463470);
  iVar2 = FUN_0041b110();
  iVar2 = FUN_0044d550(iVar2);
  if (iVar2 == 0) {
    FUN_004262e6((byte *)s_INIT__INIT_LEAGUE_3___00463458);
    iVar2 = 3;
    pvVar3 = (void *)FUN_00415b60();
    FUN_00415bf0(pvVar3,iVar2);
  }
  else {
    iVar2 = FUN_0041b110();
    iVar2 = FUN_0041c050(iVar2);
    if (iVar2 == 3) {
      iVar2 = 0;
      pvVar3 = (void *)FUN_00415b60();
      iVar2 = FUN_004189d0(pvVar3,iVar2);
      iVar2 = FUN_00415a70(iVar2);
      if (iVar2 < 7) {
        FUN_004262e6((byte *)s_INIT__INIT_LEAGUE_2___00463440);
        iVar2 = 2;
        pvVar3 = (void *)FUN_00415b60();
        FUN_00415bf0(pvVar3,iVar2);
        goto LAB_0040227f;
      }
    }
    iVar2 = FUN_0041b110();
    iVar2 = FUN_0041c050(iVar2);
    if (iVar2 == 2) {
      iVar2 = 0;
      pvVar3 = (void *)FUN_00415b60();
      iVar2 = FUN_004189d0(pvVar3,iVar2);
      iVar2 = FUN_00415a70(iVar2);
      if (iVar2 < 4) {
        FUN_004262e6((byte *)s_INIT__INIT_LEAGUE_1___00463428);
        iVar2 = 1;
        pvVar3 = (void *)FUN_00415b60();
        FUN_00415bf0(pvVar3,iVar2);
        goto LAB_0040227f;
      }
    }
    iVar2 = FUN_0041b110();
    iVar2 = FUN_0041c050(iVar2);
    if (iVar2 == 1) {
      iVar2 = 0;
      pvVar3 = (void *)FUN_00415b60();
      iVar2 = FUN_004189d0(pvVar3,iVar2);
      FUN_00415a70(iVar2);
    }
  }
LAB_0040227f:
  FUN_004262e6((byte *)s_init_league_done_00463414);
  (**(code **)(*DAT_0047788c + 0x28))(DAT_0047788c);
  FUN_00429520((uint *)&DAT_0045b3e8);
  FUN_004296d4("Interface","Briefing",aCStack_410,0x400);
  local_450 = CONCAT31(local_450._1_3_,(char)((uint)unaff_ESI >> 0x18));
  FUN_00401cf0(&local_450,'\0');
  uVar7 = 0xffffffff;
  pcVar10 = aCStack_410;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7 - 1;
  uVar4 = FUN_00401de0(&local_450,uVar7,'\x01');
  if ((char)uVar4 != '\0') {
    pCVar9 = aCStack_410;
    pCVar11 = pCStack_44c;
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
    pCStack_44c[uVar7] = '\0';
    param_1 = uStack_454;
    uStack_448 = uVar7;
  }
  piVar6 = &local_450;
  puVar5 = auStack_420;
  pcStack_8._0_1_ = 2;
  pvVar3 = (void *)FUN_0041ccc0();
  puVar5 = FUN_0041cd50(pvVar3,puVar5,(int)piVar6);
  pcStack_8._0_1_ = 3;
  FUN_00402500(&puStack_430,puVar5,0,0xffffffff);
  pcStack_8._0_1_ = 2;
  FUN_00401cf0(auStack_420,'\x01');
  pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,1);
  if (pCStack_44c != (CHAR *)0x0) {
    cVar1 = pCStack_44c[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596(pCStack_44c + -1);
    }
    else {
      pCStack_44c[-1] = cVar1 + -1;
    }
  }
  (**(code **)(*DAT_0047788c + 0x28))(DAT_0047788c);
  SetFocus(DAT_0047789c);
  FUN_00426a33();
  piVar6 = FUN_004434d0(DAT_0047789c,0,0,DAT_00468980,DAT_00468984);
  *(int **)(param_1 + 4) = piVar6;
  *(code **)((int)piVar6 + 0x4d) = FUN_00405a70;
  if (puStack_430 == (undefined1 *)0x0) {
    puStack_430 = &DAT_0045b3e4;
  }
  (**(code **)(**(int **)(param_1 + 4) + 0x14))(puStack_430);
  FUN_0042a9fe();
  if (iStack_444 != 0) {
    cVar1 = *(char *)(iStack_444 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(iStack_444 + -1));
    }
    else {
      *(char *)(iStack_444 + -1) = cVar1 + -1;
    }
  }
  iStack_444 = 0;
  uStack_440 = 0;
  local_43c[0] = 0;
  if (iStack_434 != 0) {
    cVar1 = *(char *)(iStack_434 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(iStack_434 + -1) = cVar1 + -1;
      ExceptionList = pvStack_18;
      return;
    }
    FUN_0044d596((LPVOID)(iStack_434 + -1));
  }
  ExceptionList = pvStack_18;
  return;
}


