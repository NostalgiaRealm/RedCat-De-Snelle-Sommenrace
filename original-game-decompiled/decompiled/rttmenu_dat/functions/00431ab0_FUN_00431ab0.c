
/* ==== FUN_00431ab0 @ 00431ab0 ==== 
 * signature: undefined4 __stdcall FUN_00431ab0(HWND param_1, uint param_2, WPARAM param_3, int param_4)
 * body: 00431ab0-00431c2b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00431ab0(HWND param_1,uint param_2,WPARAM param_3,int param_4)

{
  SHORT SVar1;
  HWND pHVar2;
  int *unaff_EDI;
  
  if (param_2 < 0x101) {
    if (param_2 != 0x100) {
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
        return 0;
      case 0x2b:
        FUN_004318d0(param_4,unaff_EDI);
        return 0;
      }
      goto switchD_00431aeb_caseD_9;
    }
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
      goto switchD_00431aeb_caseD_9;
    }
    if (param_3 != 0xd) goto switchD_00431aeb_caseD_9;
    _DAT_0048320c = param_1;
    _DAT_00483208 = 0x11;
  }
  else {
    if (param_2 != 0x101) {
      if (param_2 == 0x104) {
        FUN_0042b990(param_3);
      }
      else if (param_2 == 0x204) {
        return 0;
      }
      goto switchD_00431aeb_caseD_9;
    }
    if (param_3 != 0xd) goto switchD_00431aeb_caseD_9;
    _DAT_0048320c = param_1;
    pHVar2 = GetFocus();
    _DAT_00483208 = (-(uint)(pHVar2 != param_1) & 0xfffffff0) + 0x10;
  }
  SendMessageA(param_1,0x2b,0,0x4831f8);
switchD_00431aeb_caseD_9:
  CallWindowProcA(DAT_004831f0,param_1,param_2,param_3,param_4);
  return 1;
}


