
/* ==== FUN_00430a50 @ 00430a50 ==== 
 * signature: undefined4 __stdcall FUN_00430a50(HWND param_1, uint param_2, WPARAM param_3, int param_4)
 * body: 00430a50-00430b74
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00430a50(HWND param_1,uint param_2,WPARAM param_3,int param_4)

{
  SHORT SVar1;
  HWND pHVar2;
  int unaff_EDI;
  
  if (0x101 < param_2) {
    if (param_2 == 0x104) {
      FUN_0042b990(param_3);
    }
    else if (param_2 == 0x204) {
      return 1;
    }
    goto LAB_00430b55;
  }
  if (param_2 == 0x101) {
    if (param_3 != 0xd) goto LAB_00430b55;
    _DAT_0048318c = param_1;
    pHVar2 = GetFocus();
    _DAT_00483188 = (-(uint)(pHVar2 != param_1) & 0xfffffff0) + 0x10;
  }
  else {
    if (param_2 == 0x14) {
      return 1;
    }
    if (param_2 == 0x2b) {
      FUN_00430880(param_4,unaff_EDI);
      return 1;
    }
    if (param_2 != 0x100) goto LAB_00430b55;
    FUN_0042b990(param_3);
    if (param_3 == 9) {
      SVar1 = GetKeyState(0x10);
      if (SVar1 < 0) {
        pHVar2 = GetFocus();
        FUN_0042ac60((int)pHVar2);
      }
      else {
        pHVar2 = GetFocus();
        FUN_0042ac10((int)pHVar2);
      }
      goto LAB_00430b55;
    }
    if (param_3 != 0xd) goto LAB_00430b55;
    _DAT_0048318c = param_1;
    _DAT_00483188 = 0x11;
  }
  SendMessageA(param_1,0x2b,0,0x483178);
LAB_00430b55:
  CallWindowProcA(DAT_004831a8,param_1,param_2,param_3,param_4);
  return 1;
}


