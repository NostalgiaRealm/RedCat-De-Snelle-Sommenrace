
/* ==== FUN_004419b5 @ 004419b5 ==== 
 * signature: undefined4 __stdcall FUN_004419b5(HWND param_1, uint param_2, WPARAM param_3, int param_4)
 * body: 004419b5-00441bbd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004419b5(HWND param_1,uint param_2,WPARAM param_3,int param_4)

{
  SHORT SVar1;
  HWND pHVar2;
  
  if (param_2 < 0x15) {
    if (param_2 == 0x14) {
      return 1;
    }
    if (param_2 == 7) {
      if (DAT_0047c938 != (code *)0x0) {
        (*DAT_0047c938)(param_1,7,param_3,param_4);
        return 0;
      }
    }
    else if ((param_2 == 8) && (DAT_0047c934 != (code *)0x0)) {
      (*DAT_0047c934)(param_1,8,param_3,param_4);
      return 0;
    }
  }
  else if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      FUN_004393b4(param_3);
      if (param_3 == 9) {
        SVar1 = GetKeyState(0x10);
        if (SVar1 < 0) {
          pHVar2 = GetFocus();
          FUN_0043820b((int)pHVar2);
        }
        else {
          pHVar2 = GetFocus();
          FUN_004381bc((int)pHVar2);
        }
      }
      else if (param_3 == 0xd) {
        _DAT_0047d5bc = param_1;
        _DAT_0047d5b8 = 0x11;
        SendMessageA(param_1,0x2b,0,0x47d5a8);
      }
      return 1;
    }
    if (param_2 == 0x2b) {
      FUN_00441710(param_4);
      return 1;
    }
  }
  else if (param_2 == 0x101) {
    if (param_3 == 0xd) {
      _DAT_0047d5bc = param_1;
      pHVar2 = GetFocus();
      if (pHVar2 == param_1) {
        _DAT_0047d5b8 = 0x10;
      }
      else {
        _DAT_0047d5b8 = 0;
      }
      SendMessageA(param_1,0x2b,0,0x47d5a8);
    }
  }
  else if (param_2 == 0x104) {
    FUN_004393b4(param_3);
  }
  else if (param_2 == 0x204) {
    return 1;
  }
  CallWindowProcA(DAT_0047d5a0,param_1,param_2,param_3,param_4);
  return 1;
}


