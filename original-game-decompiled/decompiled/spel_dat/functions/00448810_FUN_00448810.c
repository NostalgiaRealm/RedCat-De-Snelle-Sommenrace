
/* ==== FUN_00448810 @ 00448810 ==== 
 * signature: undefined __stdcall FUN_00448810(int param_1, int param_2)
 * body: 00448810-00448c8c
 */

void FUN_00448810(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *this;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined1 local_80 [4];
  undefined4 *local_7c;
  undefined1 local_70 [4];
  char *local_6c;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50 [4];
  char local_40 [52];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049df32;
  local_c = ExceptionList;
  iVar5 = param_1 % 100;
  if (param_1 == 0) {
    ExceptionList = &local_c;
    FUN_0040b210(local_80,'\0');
    uVar3 = 0xffffffff;
    pcVar7 = &DAT_004b9780;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_0040b260(local_80,(undefined4 *)&DAT_004b9780,~uVar3 - 1);
    local_4 = 0;
    FUN_00449890((void *)(param_2 + 4),local_80);
    FUN_00449840(param_2 + 4);
    this = local_80;
  }
  else {
    ExceptionList = &local_c;
    if (param_1 / 100 != 0) {
      ExceptionList = &local_c;
      if (1 < param_1 / 100) {
        ExceptionList = &local_c;
        FUN_0048fe9b(local_40,0x32,&DAT_004b9784);
        FUN_0040b210(local_80,'\0');
        uVar3 = 0xffffffff;
        pcVar7 = local_40;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        FUN_0040b260(local_80,(undefined4 *)local_40,~uVar3 - 1);
        local_4 = 1;
        FUN_00449890((void *)(param_2 + 4),local_80);
        FUN_00449840(param_2 + 4);
        local_4 = 0xffffffff;
        FUN_0040b210(local_80,'\x01');
      }
      FUN_0040b210(local_80,'\0');
      uVar3 = 0xffffffff;
      pcVar7 = &DAT_004b978c;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      FUN_0040b260(local_80,(undefined4 *)&DAT_004b978c,~uVar3 - 1);
      local_4 = 2;
      FUN_00449890((void *)(param_2 + 4),local_80);
      FUN_00449840(param_2 + 4);
      local_4 = 0xffffffff;
      FUN_0040b210(local_80,'\x01');
    }
    if ((iVar5 < 1) || (0xe < iVar5)) {
      if (iVar5 % 10 != 0) {
        FUN_0048fe9b(local_40,0x32,&DAT_004b979c);
        FUN_0040b210(local_80,'\0');
        uVar3 = 0xffffffff;
        pcVar7 = local_40;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        FUN_0040b260(local_80,(undefined4 *)local_40,~uVar3 - 1);
        local_4 = 4;
        FUN_00449890((void *)(param_2 + 4),local_80);
        FUN_00449840(param_2 + 4);
        local_4 = 0xffffffff;
        FUN_0040b210(local_80,'\x01');
      }
      if (iVar5 / 10 == 0) {
        ExceptionList = local_c;
        return;
      }
      if ((0x13 < iVar5) && (iVar5 % 10 != 0)) {
        FUN_0040b210(local_80,'\0');
        uVar3 = 0xffffffff;
        pcVar7 = (char *)&DAT_004b97a4;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        uVar3 = ~uVar3 - 1;
        uVar2 = FUN_0040b320(local_80,uVar3,'\x01');
        if ((char)uVar2 != '\0') {
          puVar6 = &DAT_004b97a4;
          for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *local_7c = *puVar6;
            puVar6 = puVar6 + 1;
            local_7c = local_7c + 1;
          }
          for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined1 *)local_7c = *(undefined1 *)puVar6;
            puVar6 = (undefined4 *)((int)puVar6 + 1);
            local_7c = (undefined4 *)((int)local_7c + 1);
          }
          FUN_0040b300(local_80,uVar3);
        }
        local_4 = 5;
        FUN_00449890((void *)(param_2 + 4),local_80);
        FUN_00449840(param_2 + 4);
        local_4 = 0xffffffff;
        FUN_0040b210(local_80,'\x01');
      }
      FUN_0048fe9b(local_40,0x32,&DAT_004b97ac);
      FUN_0040b210(local_70,'\0');
      uVar3 = 0xffffffff;
      pcVar7 = local_40;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3 - 1;
      uVar2 = FUN_0040b320(local_70,uVar3,'\x01');
      if ((char)uVar2 != '\0') {
        pcVar7 = local_40;
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)local_6c = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          local_6c = local_6c + 4;
        }
        for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *local_6c = *pcVar7;
          pcVar7 = pcVar7 + 1;
          local_6c = local_6c + 1;
        }
        FUN_0040b300(local_70,uVar3);
      }
      local_4 = 6;
      FUN_00449890((void *)(param_2 + 4),local_70);
      local_60 = *(undefined4 *)(param_2 + 0x18);
      local_5c = *(undefined4 *)(param_2 + 0x1c);
      local_58 = *(undefined4 *)(param_2 + 0x20);
      local_54 = *(undefined4 *)(param_2 + 0x24);
      FUN_00449b90(&local_60,local_50,1);
      this = local_70;
    }
    else {
      FUN_0048fe9b(local_40,0x32,&DAT_004b9794);
      FUN_0040b210(local_80,'\0');
      uVar3 = 0xffffffff;
      pcVar7 = local_40;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      FUN_0040b260(local_80,(undefined4 *)local_40,~uVar3 - 1);
      local_4 = 3;
      FUN_00449890((void *)(param_2 + 4),local_80);
      FUN_00449840(param_2 + 4);
      this = local_80;
    }
  }
  local_4 = 0xffffffff;
  FUN_0040b210(this,'\x01');
  ExceptionList = local_c;
  return;
}


