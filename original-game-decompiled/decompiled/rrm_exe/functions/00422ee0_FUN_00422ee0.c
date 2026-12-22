
/* ==== FUN_00422ee0 @ 00422ee0 ==== 
 * signature: uint __stdcall FUN_00422ee0(void * param_1)
 * body: 00422ee0-00423040
 */

uint FUN_00422ee0(void *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  CHAR *pCVar7;
  char *pcVar8;
  CHAR *pCVar9;
  undefined *puVar10;
  undefined1 local_50 [4];
  CHAR *local_4c;
  uint local_48;
  undefined4 local_44;
  CHAR local_40 [52];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459e58;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar2 = FUN_00423cf0();
  if (*(int *)(iVar2 + 0x1c) != 0) {
    FUN_00446070(param_1,local_40,0x31);
    local_50[0] = param_1._0_1_;
    uVar5 = 0xffffffff;
    pcVar8 = local_40;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5 - 1;
    local_4c = (CHAR *)0x0;
    local_48 = 0;
    local_44 = 0;
    uVar3 = FUN_00401de0(local_50,uVar5,'\x01');
    if ((char)uVar3 != '\0') {
      pCVar7 = local_40;
      pCVar9 = local_4c;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pCVar9 = *(undefined4 *)pCVar7;
        pCVar7 = pCVar7 + 4;
        pCVar9 = pCVar9 + 4;
      }
      for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pCVar9 = *pCVar7;
        pCVar7 = pCVar7 + 1;
        pCVar9 = pCVar9 + 1;
      }
      local_4c[uVar5] = '\0';
      local_48 = uVar5;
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
  if (*(char *)(iVar2 + 0x13) != '\0') {
    pvVar4 = (void *)FUN_00423cf0();
    uVar5 = FUN_00424dd0(pvVar4);
    ExceptionList = pvStack_c;
    return uVar5 & 0xffffff00;
  }
  iVar2 = FUN_00423cf0();
  if (*(char *)(iVar2 + 0x12) == '\0') {
    pvVar4 = (void *)FUN_00423cf0();
    FUN_00424e00(pvVar4);
    puVar10 = &DAT_00477558;
    pvVar4 = (void *)FUN_00423cf0();
    FUN_00424600(pvVar4,(int)puVar10);
  }
  uVar5 = FUN_004262e6((byte *)s__s__d____OnIndexClick___00467898);
  ExceptionList = pvStack_c;
  return uVar5 & 0xffffff00;
}


