
/* ==== FUN_0041c018 @ 0041c018 ==== 
 * signature: undefined4 __stdcall FUN_0041c018(HWND param_1, uint param_2, WPARAM param_3, LPARAM param_4)
 * body: 0041c018-0041c166
 */

undefined4 FUN_0041c018(HWND param_1,uint param_2,WPARAM param_3,LPARAM param_4)

{
  SHORT SVar1;
  HWND pHVar2;
  int iVar3;
  undefined4 uVar4;
  tagPAINTSTRUCT local_44;
  
  if (param_2 < 0x10) {
    if (param_2 == 0xf) {
      BeginPaint(param_1,&local_44);
      EndPaint(param_1,&local_44);
      return 1;
    }
    if (param_2 == 7) {
      SVar1 = GetKeyState(0x10);
      if (SVar1 < 0) {
        pHVar2 = GetFocus();
        FUN_00411ceb((int)pHVar2);
      }
      else {
        pHVar2 = GetFocus();
        FUN_00411c9c((int)pHVar2);
      }
    }
  }
  else if (param_2 < 0x2c) {
    if (param_2 == 0x2b) {
      return 1;
    }
    if (param_2 == 0x14) {
      return 1;
    }
  }
  else if (param_2 < 0x105) {
    if (param_2 == 0x104) {
      FUN_00412e94(param_3);
    }
    else if (param_2 == 0x100) {
      FUN_00412e94(param_3);
    }
  }
  else if (param_2 == 0x201) {
    uVar4 = 4;
    iVar3 = FUN_004129ed((int)param_1);
    FUN_00411d37(iVar3,uVar4);
  }
  else if (param_2 == 0x204) {
    return 1;
  }
  CallWindowProcA(DAT_0043e164,param_1,param_2,param_3,param_4);
  return 1;
}


