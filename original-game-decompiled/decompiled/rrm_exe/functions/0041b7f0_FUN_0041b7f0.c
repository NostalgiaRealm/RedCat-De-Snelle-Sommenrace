
/* ==== FUN_0041b7f0 @ 0041b7f0 ==== 
 * signature: undefined __stdcall FUN_0041b7f0(void)
 * body: 0041b7f0-0041b9a7
 */

void FUN_0041b7f0(void)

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
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [4];
  char *local_28;
  uint local_24;
  undefined1 local_1c [4];
  int local_18;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459a00;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00401cf0(local_2c,'\0');
  local_4 = 0;
  FUN_00401cf0(local_3c,'\0');
  local_4._0_1_ = 1;
  FUN_00429520((uint *)"settings.ini");
  uStack_68 = 0x41b856;
  FUN_0042969a(s_GAME_SETTINGS_004650f4,s_SaveGame_0046695c);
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
    local_28[uVar4] = '\0';
    local_24 = uVar4;
  }
  puVar3 = FUN_0041b140(local_1c);
  local_4._0_1_ = 2;
  uStack_68 = 0x41b8cd;
  FUN_00402500(local_3c,puVar3,0,0xffffffff);
  local_4._0_1_ = 1;
  if (local_18 != 0) {
    cVar1 = *(char *)(local_18 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((char *)(local_18 + -1));
    }
    else {
      *(char *)(local_18 + -1) = cVar1 + -1;
    }
  }
  FUN_0041c340(auStack_6c,local_3c);
  local_4._0_1_ = 3;
  FUN_0041c340(&stack0xffffff84,local_2c);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_0041b4a0(in_stack_ffffff84,in_stack_ffffff88);
  if (local_38 != 0) {
    cVar1 = *(char *)(local_38 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(local_38 + -1));
    }
    else {
      *(char *)(local_38 + -1) = cVar1 + -1;
    }
  }
  local_38 = 0;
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


