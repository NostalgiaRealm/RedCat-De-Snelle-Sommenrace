
/* ==== FUN_00448c90 @ 00448c90 ==== 
 * signature: undefined __fastcall FUN_00448c90(int * param_1)
 * body: 00448c90-00449147
 */

void __fastcall FUN_00448c90(int *param_1)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined1 local_a1;
  undefined1 local_a0 [4];
  undefined4 *local_9c;
  uint local_98;
  undefined1 local_90 [16];
  undefined **local_80;
  undefined1 local_7c [8];
  void *local_74;
  void *local_70;
  int local_50;
  undefined1 local_4c [16];
  undefined1 local_3c [16];
  undefined1 local_2c [16];
  undefined1 local_1c [16];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049df90;
  local_c = ExceptionList;
  local_80 = &PTR_FUN_004a066c;
  ExceptionList = &local_c;
  FUN_004345b0(local_7c,&local_a1);
  local_80 = &PTR_FUN_004a065c;
  local_4 = 0;
  FUN_00448810(*param_1,(int)&local_80);
  switch((char)param_1[3]) {
  case '*':
  case 'X':
  case 'x':
    local_3c[0] = local_a1;
    FUN_0040b210(local_3c,'\0');
    uVar6 = 0xffffffff;
    pcVar9 = &DAT_004b97c4;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    FUN_0040b260(local_3c,(undefined4 *)&DAT_004b97c4,~uVar6 - 1);
    local_4._0_1_ = 2;
    FUN_00449890(local_7c,local_3c);
    FUN_00449840((int)local_7c);
    local_4 = (uint)local_4._1_3_ << 8;
    puVar5 = local_3c;
    break;
  case '+':
    if (DAT_005005fc < 6) {
      local_2c[0] = local_a1;
      FUN_0040b210(local_2c,'\0');
      uVar6 = 0xffffffff;
      pcVar9 = &DAT_004b97dc;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      FUN_0040b260(local_2c,(undefined4 *)&DAT_004b97dc,~uVar6 - 1);
      local_4._0_1_ = 5;
      FUN_00449890(local_7c,local_2c);
      FUN_00449840((int)local_7c);
      local_4 = (uint)local_4._1_3_ << 8;
      puVar5 = local_2c;
    }
    else {
      local_90[0] = local_a1;
      FUN_0040b210(local_90,'\0');
      uVar6 = 0xffffffff;
      pcVar9 = s_C_PLUS_004b97e4;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      FUN_0040b260(local_90,(undefined4 *)s_C_PLUS_004b97e4,~uVar6 - 1);
      local_4._0_1_ = 6;
      FUN_00449890(local_7c,local_90);
      FUN_00449840((int)local_7c);
      local_4 = (uint)local_4._1_3_ << 8;
      puVar5 = local_90;
    }
    break;
  default:
    goto switchD_00448cfe_caseD_2c;
  case '-':
    if (DAT_005005fc < 6) {
      local_4c[0] = local_a1;
      FUN_0040b210(local_4c,'\0');
      uVar6 = 0xffffffff;
      pcVar9 = &DAT_004b97cc;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      FUN_0040b260(local_4c,(undefined4 *)&DAT_004b97cc,~uVar6 - 1);
      local_4._0_1_ = 3;
      FUN_00449890(local_7c,local_4c);
      FUN_00449840((int)local_7c);
      local_4 = (uint)local_4._1_3_ << 8;
      puVar5 = local_4c;
    }
    else {
      local_1c[0] = local_a1;
      FUN_0040b210(local_1c,'\0');
      uVar6 = 0xffffffff;
      pcVar9 = &DAT_004b97d4;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      FUN_0040b260(local_1c,(undefined4 *)&DAT_004b97d4,~uVar6 - 1);
      local_4._0_1_ = 4;
      FUN_00449890(local_7c,local_1c);
      FUN_00449840((int)local_7c);
      local_4 = (uint)local_4._1_3_ << 8;
      puVar5 = local_1c;
    }
    break;
  case ':':
  case '\\':
    local_a0[0] = local_a1;
    FUN_0040b210(local_a0,'\0');
    uVar6 = 0xffffffff;
    pcVar9 = s_C_GEDEELD_DOOR_004b97b4;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    FUN_0040b260(local_a0,(undefined4 *)s_C_GEDEELD_DOOR_004b97b4,~uVar6 - 1);
    local_4._0_1_ = 1;
    FUN_00449890(local_7c,local_a0);
    FUN_00449840((int)local_7c);
    local_4 = (uint)local_4._1_3_ << 8;
    puVar5 = local_a0;
  }
  FUN_0040b210(puVar5,'\x01');
switchD_00448cfe_caseD_2c:
  FUN_00448810(param_1[1],(int)&local_80);
  FUN_00483530((byte *)s__s__d____Speaking_sum_question__c_004b981c);
  iVar2 = FUN_00432960();
  FUN_00433590(iVar2);
  FUN_00483530((byte *)s__s__d____Done_speaking_sum_quest_004b9884);
  while (0 < local_50) {
    local_90[0] = local_a1;
    FUN_0040b210(local_90,'\0');
    local_4._0_1_ = 7;
    pvVar3 = (void *)(*(code *)local_80[3])();
    FUN_0042b7e0(local_90,pvVar3,0,0xffffffff);
    FUN_004492c0((int)local_7c);
    puVar5 = local_90;
    iVar2 = 4;
    pvVar3 = (void *)FUN_00432960();
    FUN_004334c0(pvVar3,iVar2,(uint)puVar5);
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_0040b210(local_90,'\x01');
  }
  FUN_00483530((byte *)s__s__d____Speaking_sum_question__a_004b98f0);
  local_a0[0] = local_a1;
  FUN_0040b210(local_a0,'\0');
  uVar6 = 0xffffffff;
  pcVar9 = (char *)&DAT_004b9924;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar4 = FUN_0040b320(local_a0,uVar6,'\x01');
  if ((char)uVar4 != '\0') {
    puVar8 = &DAT_004b9924;
    puVar10 = local_9c;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined1 *)puVar10 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    }
    *(undefined1 *)((int)local_9c + uVar6) = 0;
    local_98 = uVar6;
  }
  puVar5 = local_a0;
  local_4._0_1_ = 8;
  iVar2 = 4;
  pvVar3 = (void *)FUN_00432960();
  FUN_004334c0(pvVar3,iVar2,(uint)puVar5);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0040b210(local_a0,'\x01');
  FUN_00483530((byte *)s__s__d____Speaking_sum_question__a_004b995c);
  local_4 = 0xffffffff;
  pvVar3 = local_70;
  while (local_50 != 0) {
    local_70 = (void *)((int)pvVar3 + 0x10);
    FUN_004496b0(pvVar3,0);
    local_50 = local_50 + -1;
    if ((local_50 == 0) || (pvVar3 = local_70, local_70 == local_74)) {
      FUN_00433e50((int)local_7c);
      pvVar3 = local_70;
    }
  }
  ExceptionList = local_c;
  return;
}


