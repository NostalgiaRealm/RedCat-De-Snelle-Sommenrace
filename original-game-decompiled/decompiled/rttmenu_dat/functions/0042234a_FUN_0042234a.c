
/* ==== FUN_0042234a @ 0042234a ==== 
 * signature: uint __fastcall FUN_0042234a(char * param_1)
 * body: 0042234a-00422516
 */

uint __fastcall FUN_0042234a(char *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  void *this;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined *puVar5;
  undefined1 local_24 [16];
  uint local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a34c;
  local_10 = ExceptionList;
  local_14 = local_14 & 0xffffff00;
  DAT_0047341c = 0;
  DAT_0047341d = '\0';
  ExceptionList = &local_10;
  puVar1 = FUN_004236e2();
  FUN_0042375d(puVar1);
  FUN_0041e013();
  FUN_0041e14c();
  SetWindowPos(DAT_004734a4,(HWND)0xffffffff,0,0,DAT_00463cb8,DAT_00463cbc,0x42);
  UpdateWindow(DAT_004734a4);
  if (*param_1 == '\0') {
    local_14 = CONCAT31(local_14._1_3_,1);
  }
  else {
    piVar2 = FUN_00437280(DAT_004734a4,0,0,DAT_00463cb8,DAT_00463cbc);
    *(int **)(param_1 + 1) = piVar2;
    if (*(int *)(param_1 + 1) == 0) {
      FUN_00423b10((byte *)s__s__d____Error_creating_browser_00462cb0);
      local_14 = local_14 & 0xffffff00;
    }
    else {
      local_14 = CONCAT31(local_14._1_3_,1);
    }
  }
  uVar3 = 0;
  if ((local_14 & 0xff) != 0) {
    *(code **)(*(int *)(param_1 + 1) + 0x4d) = FUN_00422129;
    puVar5 = &DAT_00473178;
    puVar4 = local_24;
    this = FUN_0041e013();
    FUN_0041e117(this,puVar4,(int)puVar5);
    local_8 = 0;
    FUN_004084d0((int)local_24);
    FUN_00423b10((byte *)s__s__d____Navigating_to___s__00462d0c);
    puVar1 = FUN_004084d0((int)local_24);
    (**(code **)(**(int **)(param_1 + 1) + 0x14))(puVar1);
    FUN_00423b10((byte *)s__s__d____Waiting_for_encyclopedi_00462d64);
    DAT_0047341d = '\0';
    while (DAT_0047341d == '\0') {
      FUN_004280c0();
    }
    FUN_00423b10((byte *)s__s__d____Encyclopedia_completed_00462dcc);
    puVar5 = &DAT_00473198;
    uVar3 = *(undefined4 *)(param_1 + 1);
    puVar1 = FUN_0041f334();
    FUN_0041f3af(puVar1,uVar3,puVar5);
    local_8 = 0xffffffff;
    uVar3 = FUN_00408490(local_24);
  }
  ExceptionList = local_10;
  return CONCAT31((int3)((uint)uVar3 >> 8),(undefined1)local_14);
}


