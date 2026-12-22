
/* ==== FUN_00422b10 @ 00422b10 ==== 
 * signature: uint __stdcall FUN_00422b10(void * param_1)
 * body: 00422b10-00422d1e
 */

uint FUN_00422b10(void *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  void *this;
  int iVar5;
  uint uVar6;
  uint uVar7;
  CHAR *pCVar8;
  char *pcVar9;
  CHAR *pCVar10;
  undefined1 local_50 [4];
  CHAR *local_4c;
  uint local_48;
  undefined4 local_44;
  CHAR local_40 [52];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459e18;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004262e6((byte *)s__s__d____Getting_on_play_click_00467860);
  iVar2 = FUN_00423cf0();
  if (*(int *)(iVar2 + 0x1c) != 0) {
    FUN_004262e6((byte *)s__s__d____Getting_name_00467848);
    FUN_00446070(param_1,local_40,0x31);
    FUN_004262e6((byte *)s__s__d____Playing_click_00467830);
    local_50[0] = param_1._0_1_;
    uVar6 = 0xffffffff;
    pcVar9 = local_40;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6 - 1;
    local_4c = (CHAR *)0x0;
    local_48 = 0;
    local_44 = 0;
    uVar3 = FUN_00401de0(local_50,uVar6,'\x01');
    if ((char)uVar3 != '\0') {
      pCVar8 = local_40;
      pCVar10 = local_4c;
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
      local_4c[uVar6] = '\0';
      local_48 = uVar6;
    }
    local_4 = 0;
    iVar2 = FUN_00423cf0();
    (**(code **)(iVar2 + 0x1c))(local_50);
    local_4 = 0xffffffff;
    if (local_4c != (CHAR *)0x0) {
      cVar1 = local_4c[-1];
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0044d596(local_4c + -1);
      }
      else {
        local_4c[-1] = cVar1 + -1;
      }
    }
    local_4c = (CHAR *)0x0;
    local_48 = 0;
    local_44 = 0;
  }
  iVar2 = FUN_00423cf0();
  if (*(char *)(iVar2 + 0x13) == '\0') {
    iVar2 = FUN_00423cf0();
    if (*(char *)(iVar2 + 0x12) == '\0') {
      iVar2 = FUN_00423cf0();
      pvVar4 = *(void **)(iVar2 + 0xd);
      iVar2 = FUN_00423cf0();
      uVar6 = *(uint *)(iVar2 + 9);
      this = (void *)FUN_0041de10();
      uVar6 = FUN_0041e890(this,uVar6,pvVar4);
      iVar2 = FUN_00423cf0();
      if (uVar6 != *(uint *)(iVar2 + 9)) {
        iVar2 = FUN_00423cf0();
        *(uint *)(iVar2 + 9) = uVar6;
        pvVar4 = (void *)FUN_00423cf0();
        FUN_00423f30(pvVar4);
      }
    }
    else {
      iVar2 = FUN_00423cf0();
      iVar2 = *(int *)(iVar2 + 0x14);
      iVar5 = FUN_00423cf0();
      uVar3 = *(undefined4 *)(iVar5 + 0xd);
      FUN_0041de10();
      iVar2 = FUN_0041efa0(uVar3,iVar2);
      iVar5 = FUN_00423cf0();
      if (iVar2 != *(int *)(iVar5 + 0x14)) {
        iVar5 = FUN_00423cf0();
        *(int *)(iVar5 + 0x14) = iVar2;
        pvVar4 = (void *)FUN_00423cf0();
        FUN_00424e00(pvVar4);
      }
    }
    uVar6 = FUN_004262e6((byte *)s__s__d____OnNextClick___004677f8);
  }
  else {
    FUN_004262e6((byte *)s__s__d____Reverting_help_system_00467810);
    pvVar4 = (void *)FUN_00423cf0();
    uVar6 = FUN_00424dd0(pvVar4);
  }
  ExceptionList = pvStack_c;
  return uVar6 & 0xffffff00;
}


