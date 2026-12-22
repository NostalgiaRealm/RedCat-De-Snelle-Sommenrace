
/* ==== FUN_0042a3f0 @ 0042a3f0 ==== 
 * signature: undefined __stdcall FUN_0042a3f0(void)
 * body: 0042a3f0-0042a6ab
 */

void FUN_0042a3f0(void)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  CHAR *pCVar4;
  uint uVar5;
  uint uVar6;
  char *unaff_EBP;
  char *unaff_EDI;
  char *pcVar7;
  CHAR *pCVar8;
  undefined1 local_ac [4];
  CHAR *local_a8;
  undefined1 local_9c [4];
  undefined1 *local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined1 local_8c [4];
  int local_88;
  CHAR local_7c [12];
  CHAR local_70 [100];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d5a7;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0040b210(local_ac,'\0');
  local_4 = 0;
  FUN_0040b210(local_9c,'\0');
  local_4._0_1_ = 1;
  FUN_00485460(s_raser_ini_004b2848);
  FUN_00485610(&DAT_004b285c,&DAT_004b2854,local_70,100);
  uVar5 = 0xffffffff;
  pcVar7 = local_70;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_0040b260(local_9c,(undefined4 *)local_70,~uVar5 - 1);
  puVar2 = FUN_0042bac0(local_8c,local_9c,&DAT_004b2860);
  local_4._0_1_ = 2;
  FUN_0042b7e0(local_9c,puVar2,0,0xffffffff);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_0040b210(local_8c,'\x01');
  puVar2 = local_98;
  if (local_98 == (undefined1 *)0x0) {
    puVar2 = &DAT_004a054c;
  }
  DAT_004cdcc4 = FUN_0047b2e0(2,puVar2,unaff_EBP);
  FUN_00490062(local_7c,&DAT_004b2868);
  FUN_00485610(&DAT_004b286c,local_7c,local_70,100);
  uVar5 = 0xffffffff;
  pcVar7 = local_70;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5 - 1;
  uVar3 = FUN_0040b320(local_ac,uVar5,'\x01');
  if ((char)uVar3 != '\0') {
    pCVar4 = local_70;
    pCVar8 = local_a8;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pCVar8 = *(undefined4 *)pCVar4;
      pCVar4 = pCVar4 + 4;
      pCVar8 = pCVar8 + 4;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pCVar8 = *pCVar4;
      pCVar4 = pCVar4 + 1;
      pCVar8 = pCVar8 + 1;
    }
    FUN_0040b300(local_ac,uVar5);
  }
  if (DAT_005001c6 == 0) {
    puVar2 = FUN_0042bac0(local_8c,local_ac,&DAT_004b2878);
    local_4._0_1_ = 4;
    FUN_0042b7e0(local_ac,puVar2,0,0xffffffff);
    local_4 = CONCAT31(local_4._1_3_,1);
    if (local_88 != 0) {
      cVar1 = *(char *)(local_88 + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0048f970((char *)(local_88 + -1));
      }
      else {
        *(char *)(local_88 + -1) = cVar1 + -1;
      }
    }
    pCVar4 = local_a8;
    if (local_a8 == (CHAR *)0x0) {
      pCVar4 = &DAT_004a054c;
    }
    DAT_004cdcc8 = FUN_00477660(pCVar4,unaff_EDI);
  }
  else {
    puVar2 = FUN_0042bac0(local_8c,local_ac,&DAT_004b2870);
    local_4._0_1_ = 3;
    FUN_0042b7e0(local_ac,puVar2,0,0xffffffff);
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_0040b210(local_8c,'\x01');
    pCVar4 = local_a8;
    if (local_a8 == (CHAR *)0x0) {
      pCVar4 = &DAT_004a054c;
    }
    DAT_004cdcc8 = FUN_00476fa0(pCVar4,unaff_EDI);
  }
  if (local_98 != (undefined1 *)0x0) {
    cVar1 = local_98[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970(local_98 + -1);
    }
    else {
      local_98[-1] = cVar1 + -1;
    }
  }
  local_98 = (undefined1 *)0x0;
  local_94 = 0;
  local_90 = 0;
  if (local_a8 != (CHAR *)0x0) {
    cVar1 = local_a8[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      local_a8[-1] = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_0048f970(local_a8 + -1);
  }
  ExceptionList = local_c;
  return;
}


