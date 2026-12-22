
/* ==== FUN_0040f4f0 @ 0040f4f0 ==== 
 * signature: undefined __stdcall FUN_0040f4f0(void)
 * body: 0040f4f0-0040f72e
 */

void FUN_0040f4f0(void)

{
  char cVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined1 *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  CHAR *pCVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char unaff_retaddr;
  undefined1 *puVar11;
  undefined4 uStack_454;
  undefined1 local_44c [4];
  CHAR *local_448;
  uint local_444;
  int iStack_440;
  undefined4 local_43c;
  undefined4 uStack_438;
  int iStack_430;
  undefined1 *local_42c [4];
  undefined1 local_41c [16];
  CHAR local_40c [1016];
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00458cfc;
  pvStack_c = ExceptionList;
  local_42c[0] = (undefined1 *)CONCAT31(local_42c[0]._1_3_,uStack_454._3_1_);
  ExceptionList = &pvStack_c;
  FUN_00401cf0(local_42c,'\0');
  local_43c = CONCAT31(local_43c._1_3_,uStack_454._3_1_);
  local_4 = 0;
  FUN_00401cf0(&local_43c,'\0');
  local_4._0_1_ = 1;
  FUN_00429520((uint *)"rrm.ini");
  FUN_004296d4("Interface","Education",local_40c,0x400);
  local_44c[0] = uStack_454._3_1_;
  FUN_00401cf0(local_44c,'\0');
  uVar6 = 0xffffffff;
  pcVar9 = local_40c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar2 = FUN_00401de0(local_44c,uVar6,'\x01');
  if ((char)uVar2 != '\0') {
    pCVar8 = local_40c;
    pCVar10 = local_448;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pCVar10 = *(undefined4 *)pCVar8;
      pCVar8 = pCVar8 + 4;
      pCVar10 = pCVar10 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pCVar10 = *pCVar8;
      pCVar8 = pCVar8 + 1;
      pCVar10 = pCVar10 + 1;
    }
    local_448[uVar6] = '\0';
    local_444 = uVar6;
  }
  puVar4 = local_44c;
  puVar11 = local_41c;
  local_4._0_1_ = 2;
  pvVar3 = (void *)FUN_0041ccc0();
  puVar4 = FUN_0041cd50(pvVar3,puVar11,(int)puVar4);
  local_4._0_1_ = 3;
  FUN_00402500(local_42c,puVar4,0,0xffffffff);
  local_4._0_1_ = 2;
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
  (**(code **)(*DAT_0047788c + 0x28))(DAT_0047788c);
  SetFocus(DAT_0047789c);
  FUN_00426a33();
  piVar5 = FUN_004434d0(DAT_0047789c,0,0,DAT_00468980,DAT_00468984);
  *uStack_454 = piVar5;
  pvVar3 = (void *)FUN_00406650();
  FUN_00406680(pvVar3,(int)piVar5,unaff_retaddr);
  puVar4 = local_42c[0];
  if (local_42c[0] == (undefined1 *)0x0) {
    puVar4 = &DAT_0045b3e4;
  }
  (**(code **)(*(int *)*uStack_454 + 0x14))(puVar4);
  if (iStack_440 != 0) {
    cVar1 = *(char *)(iStack_440 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(iStack_440 + -1));
    }
    else {
      *(char *)(iStack_440 + -1) = cVar1 + -1;
    }
  }
  iStack_440 = 0;
  local_43c = 0;
  uStack_438 = 0;
  if (iStack_430 != 0) {
    cVar1 = *(char *)(iStack_430 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(iStack_430 + -1) = cVar1 + -1;
      ExceptionList = pvStack_14;
      return;
    }
    FUN_0044d596((LPVOID)(iStack_430 + -1));
  }
  ExceptionList = pvStack_14;
  return;
}


