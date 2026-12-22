
/* ==== FUN_0041b5b0 @ 0041b5b0 ==== 
 * signature: undefined __fastcall FUN_0041b5b0(int param_1)
 * body: 0041b5b0-0041b7e4
 */

void __fastcall FUN_0041b5b0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 in_stack_ffffff84;
  LPCSTR in_stack_ffffff88;
  undefined1 auStack_6c [4];
  undefined4 uStack_68;
  undefined1 local_3c [4];
  char *local_38;
  uint local_34;
  undefined4 local_30;
  undefined1 local_2c [4];
  char *local_28;
  undefined1 local_1c [16];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004599c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00401cf0(local_2c,'\0');
  local_4 = 0;
  FUN_00401cf0(local_3c,'\0');
  local_4._0_1_ = 1;
  FUN_00429520((uint *)"settings.ini");
  uStack_68 = 0x41b616;
  FUN_0042969a(s_GAME_SETTINGS_004650f4,s_SaveGame_0046695c);
  cVar1 = FUN_0041c170(param_1);
  if (cVar1 == '\0') {
    puVar3 = FUN_0041b140(local_1c);
    local_4._0_1_ = 3;
    uStack_68 = 0x41b6d8;
    FUN_00402500(local_2c,puVar3,0,0xffffffff);
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00401cf0(local_1c,'\x01');
    uVar4 = 0xffffffff;
    pcVar6 = "Game.Ini";
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    uVar2 = FUN_00401de0(local_3c,uVar4,'\x01');
    if ((char)uVar2 != '\0') {
      pcVar6 = "Game.Ini";
      pcVar7 = local_38;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar7 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar7 + 1;
      }
      local_38[uVar4] = '\0';
      local_34 = uVar4;
    }
  }
  else {
    uVar4 = 0xffffffff;
    pcVar6 = "Game.Ini";
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    uVar2 = FUN_00401de0(local_2c,uVar4,'\x01');
    if ((char)uVar2 != '\0') {
      pcVar6 = "Game.Ini";
      pcVar7 = local_28;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar7 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar7 + 1;
      }
      FUN_00402700(local_2c,uVar4);
    }
    puVar3 = FUN_0041b140(local_1c);
    local_4._0_1_ = 2;
    uStack_68 = 0x41b69a;
    FUN_00402500(local_3c,puVar3,0,0xffffffff);
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00401cf0(local_1c,'\x01');
  }
  FUN_0041c340(auStack_6c,local_3c);
  local_4._0_1_ = 4;
  FUN_0041c340(&stack0xffffff84,local_2c);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_0041b4a0(in_stack_ffffff84,in_stack_ffffff88);
  if (local_38 != (char *)0x0) {
    cVar1 = local_38[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596(local_38 + -1);
    }
    else {
      local_38[-1] = cVar1 + -1;
    }
  }
  local_38 = (char *)0x0;
  local_34 = 0;
  local_30 = 0;
  if (local_28 != (char *)0x0) {
    cVar1 = local_28[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      local_28[-1] = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_0044d596(local_28 + -1);
  }
  ExceptionList = local_c;
  return;
}


