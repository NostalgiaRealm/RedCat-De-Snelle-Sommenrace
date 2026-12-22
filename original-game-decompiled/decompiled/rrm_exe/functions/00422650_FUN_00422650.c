
/* ==== FUN_00422650 @ 00422650 ==== 
 * signature: uint __stdcall FUN_00422650(void * param_1)
 * body: 00422650-00422855
 */

uint FUN_00422650(void *param_1)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  CHAR *pCVar7;
  CHAR *pCVar8;
  char *pcVar9;
  char *pcVar10;
  undefined1 *puVar11;
  undefined1 auStack_60 [4];
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 local_50 [4];
  CHAR *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  CHAR local_40 [52];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459dc0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_00423cf0();
  if (*(char *)(iVar2 + 0x13) != '\0') {
    pvVar3 = (void *)FUN_00423cf0();
    uVar4 = FUN_00424dd0(pvVar3);
    ExceptionList = local_c;
    return uVar4 & 0xffffff00;
  }
  iVar2 = FUN_00423cf0();
  if (*(int *)(iVar2 + 0x20) != 0) {
    iVar2 = FUN_00423cf0();
    if (*(int *)(iVar2 + 0x1c) != 0) {
      FUN_00446070(param_1,local_40,0x31);
      local_50[0] = param_1._0_1_;
      uVar4 = 0xffffffff;
      pcVar9 = local_40;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4 - 1;
      local_4c = (CHAR *)0x0;
      local_48 = 0;
      local_44 = 0;
      uVar5 = FUN_00401de0(local_50,uVar4,'\x01');
      if ((char)uVar5 != '\0') {
        pCVar7 = local_40;
        pCVar8 = local_4c;
        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pCVar8 = *(undefined4 *)pCVar7;
          pCVar7 = pCVar7 + 4;
          pCVar8 = pCVar8 + 4;
        }
        for (uVar6 = uVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pCVar8 = *pCVar7;
          pCVar7 = pCVar7 + 1;
          pCVar8 = pCVar8 + 1;
        }
        FUN_00402700(local_50,uVar4);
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
    }
    iVar2 = FUN_00423cf0();
    (**(code **)(iVar2 + 0x20))(1);
    iVar2 = FUN_00423cf0();
    if (*(char *)(iVar2 + 0x11) != '\0') {
      iVar2 = FUN_00423cf0();
      if (*(int *)(iVar2 + 0x18) != 0) {
        iStack_5c = 0;
        auStack_60[0] = param_1._0_1_;
        uStack_58 = 0;
        uStack_54 = 0;
        uVar5 = 0xc1;
        pcVar10 = s_D__work_rcracer_program_rrm_xxxm_00467774;
        pcVar9 = s__s__d____Firing_OnQueryGameName_00467750;
        local_4 = 1;
        FUN_004262e6((byte *)s__s__d____Firing_OnQueryGameName_00467750);
        iVar2 = FUN_00423cf0();
        cVar1 = (**(code **)(iVar2 + 0x18))(auStack_60,pcVar9,pcVar10,uVar5);
        if (cVar1 != '\0') {
          puVar11 = auStack_60;
          pvVar3 = (void *)FUN_00423cf0();
          FUN_00424460(pvVar3,(int)puVar11);
        }
        FUN_004262e6((byte *)s__s__d____Done_firing_OnQueryGame_00467728);
        local_4 = 0xffffffff;
        if (iStack_5c != 0) {
          cVar1 = *(char *)(iStack_5c + -1);
          if ((cVar1 == '\0') || (cVar1 == -1)) {
            FUN_0044d596((LPVOID)(iStack_5c + -1));
          }
          else {
            *(char *)(iStack_5c + -1) = cVar1 + -1;
          }
        }
        iStack_5c = 0;
        uStack_58 = 0;
        uStack_54 = 0;
      }
    }
  }
  uVar4 = FUN_004262e6((byte *)s__s__d____OnNextGameClick___004677ac);
  ExceptionList = local_c;
  return uVar4 & 0xffffff00;
}


