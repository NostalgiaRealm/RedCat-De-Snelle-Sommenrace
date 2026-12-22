
/* ==== FUN_00432130 @ 00432130 ==== 
 * signature: undefined4 __stdcall FUN_00432130(HWND param_1, uint param_2, WPARAM param_3, int param_4)
 * body: 00432130-004322e3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00432130(HWND param_1,uint param_2,WPARAM param_3,int param_4)

{
  SHORT SVar1;
  HWND pHVar2;
  int unaff_EDI;
  
  if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      FUN_0042b990(param_3);
      if (param_3 == 9) {
        SVar1 = GetKeyState(0x10);
        if (-1 < SVar1) {
          pHVar2 = GetFocus();
          FUN_0042ac10((int)pHVar2);
          return 1;
        }
        pHVar2 = GetFocus();
        FUN_0042ac60((int)pHVar2);
        return 1;
      }
      if (param_3 != 0xd) {
        return 1;
      }
      _DAT_00483244 = param_1;
      _DAT_00483240 = 0x11;
      SendMessageA(param_1,0x2b,0,0x483230);
      return 1;
    }
    switch(param_2) {
    case 7:
      if (DAT_004735a8 != (code *)0x0) {
        (*DAT_004735a8)(param_1,param_2,param_3,param_4);
        return 0;
      }
      break;
    case 8:
      if (DAT_004735a4 != (code *)0x0) {
        (*DAT_004735a4)(param_1,param_2,param_3,param_4);
        return 0;
      }
      break;
    case 0x14:
      goto switchD_0043216b_caseD_14;
    case 0x2b:
      FUN_00431fb0(param_4,unaff_EDI);
      return 1;
    }
  }
  else if (param_2 == 0x101) {
    if (param_3 == 0xd) {
      _DAT_00483244 = param_1;
      pHVar2 = GetFocus();
      _DAT_00483240 = (-(uint)(pHVar2 != param_1) & 0xfffffff0) + 0x10;
      SendMessageA(param_1,0x2b,0,0x483230);
    }
  }
  else if (param_2 == 0x104) {
    FUN_0042b990(param_3);
  }
  else if (param_2 == 0x204) {
    return 1;
  }
  CallWindowProcA(DAT_00483228,param_1,param_2,param_3,param_4);
switchD_0043216b_caseD_14:
  return 1;
}


