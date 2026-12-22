
/* ==== FUN_004055b0 @ 004055b0 ==== 
 * signature: undefined __fastcall FUN_004055b0(int param_1)
 * body: 004055b0-0040583e
 */

void __fastcall FUN_004055b0(int param_1)

{
  char cVar1;
  void *pvVar2;
  undefined1 *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 unaff_EBP;
  CHAR *pCVar7;
  CHAR *pCVar8;
  char *pcVar9;
  undefined1 uVar10;
  uint *puVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  undefined1 local_451;
  undefined1 local_44c [4];
  CHAR *local_448;
  int iStack_440;
  undefined4 local_43c;
  undefined4 uStack_438;
  int iStack_430;
  undefined1 local_42c [16];
  undefined1 local_41c [16];
  CHAR local_40c [1016];
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00457f37;
  pvStack_c = ExceptionList;
  local_42c[0] = local_451;
  ExceptionList = &pvStack_c;
  FUN_00401cf0(local_42c,'\0');
  local_43c = CONCAT31(local_43c._1_3_,local_451);
  local_4 = 0;
  FUN_00401cf0(&local_43c,'\0');
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_004262e6((byte *)s_init_debriefing_004634e0);
  uVar13 = 10;
  pvVar2 = (void *)FUN_0041b110();
  FUN_0041c0d0(pvVar2,uVar13);
  FUN_0042aa3d();
  FUN_00429520((uint *)"rrm.ini");
  FUN_00429520((uint *)"rrm.ini");
  FUN_004296d4("Interface","Outro",local_40c,0x400);
  FUN_00401cf0(local_44c,'\0');
  uVar5 = 0xffffffff;
  pcVar9 = local_40c;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5 - 1;
  uVar13 = FUN_00401de0(local_44c,uVar5,'\x01');
  if ((char)uVar13 != '\0') {
    pCVar7 = local_40c;
    pCVar8 = local_448;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pCVar8 = *(undefined4 *)pCVar7;
      pCVar7 = pCVar7 + 4;
      pCVar8 = pCVar8 + 4;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pCVar8 = *pCVar7;
      pCVar7 = pCVar7 + 1;
      pCVar8 = pCVar8 + 1;
    }
    FUN_00402700(local_44c,uVar5);
  }
  puVar3 = local_44c;
  puVar12 = local_41c;
  local_4._0_1_ = 2;
  pvVar2 = (void *)FUN_0041ccc0();
  puVar3 = FUN_0041cd50(pvVar2,puVar12,(int)puVar3);
  local_4._0_1_ = 3;
  FUN_00402500(local_42c,puVar3,0,0xffffffff);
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
  (**(code **)(*DAT_0047788c + 0x28))();
  SetFocus(DAT_0047789c);
  FUN_00426a33();
  piVar4 = FUN_004434d0(DAT_0047789c,0,0,DAT_00468980,DAT_00468984);
  *(int **)(param_1 + 4) = piVar4;
  *(code **)((int)piVar4 + 0x4d) = FUN_0040efe0;
  (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  FUN_0042a991();
  uVar5 = 0xffffffff;
  uVar10 = (undefined1)((uint)unaff_EBP >> 0x18);
  puVar11 = (uint *)0x0;
  pcVar9 = "bos2.wav";
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(&stack0xfffffb84,(undefined4 *)"bos2.wav",~uVar5 - 1);
  pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
  pvVar2 = (void *)FUN_0041a650();
  FUN_0041ae80(pvVar2,uVar10,puVar11);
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
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(iStack_430 + -1));
    }
    else {
      *(char *)(iStack_430 + -1) = cVar1 + -1;
    }
  }
  ExceptionList = pvStack_14;
  return;
}


