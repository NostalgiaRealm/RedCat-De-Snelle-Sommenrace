
/* ==== FUN_00404f80 @ 00404f80 ==== 
 * signature: undefined __fastcall FUN_00404f80(int param_1)
 * body: 00404f80-0040503f
 */

void __fastcall FUN_00404f80(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  void *this;
  undefined1 *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  CHAR *pCVar8;
  char *pcVar9;
  undefined1 *puVar10;
  undefined4 uStack_450;
  undefined1 *local_44c;
  CHAR *pCStack_448;
  undefined1 auStack_43c [4];
  CHAR *pCStack_438;
  int iStack_430;
  undefined4 local_42c;
  undefined4 uStack_428;
  undefined1 auStack_41c [16];
  CHAR aCStack_40c [1016];
  void *pvStack_14;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00457ecc;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004262e6((byte *)s_init_Garage_00463be4);
  local_44c = (undefined1 *)CONCAT31(local_44c._1_3_,uStack_450._3_1_);
  FUN_00401cf0(&local_44c,'\0');
  local_42c = CONCAT31(local_42c._1_3_,uStack_450._3_1_);
  local_4 = 0;
  FUN_00401cf0(&local_42c,'\0');
  local_4._0_1_ = 1;
  iVar2 = FUN_00415b60();
  cVar1 = FUN_0041a610(iVar2);
  if (cVar1 != '\0') {
    FUN_004262e6((byte *)s_RRM__Player_is_new__skip_garage__00463bc0);
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_00401cf0(&local_42c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(&local_44c,'\x01');
    ExceptionList = local_c;
    return;
  }
  FUN_004262e6((byte *)s_GARAGE__Read_Database_settings_00463ba0);
  FUN_00429520((uint *)"rrm.ini");
  FUN_004296d4("Interface","Garage",aCStack_40c,0x400);
  uVar6 = 0xffffffff;
  pcVar9 = aCStack_40c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar3 = FUN_00401de0(&local_44c,uVar6,'\x01');
  if ((char)uVar3 != '\0') {
    pCVar8 = aCStack_40c;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pCStack_448 = *(undefined4 *)pCVar8;
      pCVar8 = pCVar8 + 4;
      pCStack_448 = pCStack_448 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pCStack_448 = *pCVar8;
      pCVar8 = pCVar8 + 1;
      pCStack_448 = pCStack_448 + 1;
    }
    FUN_00402700(&local_44c,uVar6);
  }
  auStack_43c[0] = uStack_450._3_1_;
  FUN_00401cf0(auStack_43c,'\0');
  uVar6 = 0xffffffff;
  pcVar9 = aCStack_40c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar3 = FUN_00401de0(auStack_43c,uVar6,'\x01');
  if ((char)uVar3 != '\0') {
    pCVar8 = aCStack_40c;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pCStack_438 = *(undefined4 *)pCVar8;
      pCVar8 = pCVar8 + 4;
      pCStack_438 = pCStack_438 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pCStack_438 = *pCVar8;
      pCVar8 = pCVar8 + 1;
      pCStack_438 = pCStack_438 + 1;
    }
    FUN_00402700(auStack_43c,uVar6);
  }
  puVar4 = auStack_43c;
  puVar10 = auStack_41c;
  local_4._0_1_ = 2;
  this = (void *)FUN_0041ccc0();
  puVar4 = FUN_0041cd50(this,puVar10,(int)puVar4);
  local_4._0_1_ = 3;
  FUN_00402500(&local_44c,puVar4,0,0xffffffff);
  local_4._0_1_ = 2;
  FUN_00401cf0(auStack_41c,'\x01');
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00401cf0(auStack_43c,'\x01');
  FUN_004262e6((byte *)s_GARAGE__Flip_to_GDI_Surface_00463b84);
  (**(code **)(*DAT_0047788c + 0x28))(DAT_0047788c);
  SetFocus(DAT_0047789c);
  FUN_00426a33();
  FUN_004262e6((byte *)s_Create_Browser_00463b6c);
  piVar5 = FUN_004434d0(DAT_0047789c,0,0,DAT_00468980,DAT_00468984);
  *(int **)(param_1 + 4) = piVar5;
  FUN_004262e6((byte *)s_Install_OnDocumentComplete_event_00463b44);
  *(code **)(*(int *)(param_1 + 4) + 0x4d) = FUN_0040d1b0;
  FUN_004262e6((byte *)s_Load_Garage_url___s_00463b28);
  puVar4 = local_44c;
  if (local_44c == (undefined1 *)0x0) {
    puVar4 = &DAT_0045b3e4;
  }
  (**(code **)(**(int **)(param_1 + 4) + 0x14))(puVar4);
  FUN_0042a9fe();
  if (iStack_430 != 0) {
    cVar1 = *(char *)(iStack_430 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(iStack_430 + -1));
    }
    else {
      *(char *)(iStack_430 + -1) = cVar1 + -1;
    }
  }
  iStack_430 = 0;
  local_42c = 0;
  uStack_428 = 0;
  if (uStack_450 != 0) {
    cVar1 = *(char *)(uStack_450 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(uStack_450 + -1) = cVar1 + -1;
      ExceptionList = pvStack_14;
      return;
    }
    FUN_0044d596((LPVOID)(uStack_450 + -1));
  }
  ExceptionList = pvStack_14;
  return;
}


