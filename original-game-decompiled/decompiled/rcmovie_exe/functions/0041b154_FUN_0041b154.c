
/* ==== FUN_0041b154 @ 0041b154 ==== 
 * signature: undefined4 __stdcall FUN_0041b154(HWND param_1, uint param_2, WPARAM param_3, int param_4)
 * body: 0041b154-0041b2e5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041b154(HWND param_1,uint param_2,WPARAM param_3,int param_4)

{
  SHORT SVar1;
  HWND pHVar2;
  
  if (param_2 < 0x15) {
    if (param_2 == 0x14) {
      return 1;
    }
  }
  else if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      FUN_00412e94(param_3);
      if (param_3 == 9) {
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
      else if (param_3 == 0xd) {
        DAT_0043e10c = param_1;
        _DAT_0043e108 = 0x11;
        SendMessageA(param_1,0x2b,0,0x43e0f8);
      }
    }
    else if (param_2 == 0x2b) {
      FUN_0041ae71(param_4);
      return 1;
    }
  }
  else if (param_2 == 0x101) {
    if (param_3 == 0xd) {
      DAT_0043e10c = param_1;
      pHVar2 = GetFocus();
      if (pHVar2 == param_1) {
        _DAT_0043e108 = 0x10;
      }
      else {
        _DAT_0043e108 = 0;
      }
      SendMessageA(param_1,0x2b,0,0x43e0f8);
    }
  }
  else if (param_2 == 0x104) {
    FUN_00412e94(param_3);
  }
  else if (param_2 == 0x204) {
    return 1;
  }
  CallWindowProcA(DAT_0043e128,param_1,param_2,param_3,param_4);
  return 1;
}


