
/* ==== FUN_00430390 @ 00430390 ==== 
 * signature: undefined4 __stdcall FUN_00430390(HWND param_1, uint param_2, HDC param_3, HWND param_4)
 * body: 00430390-004304f1
 */

undefined4 FUN_00430390(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  SHORT SVar1;
  HWND pHVar2;
  uint *puVar3;
  undefined4 uVar4;
  char local_2 [2];
  
  if (param_2 < 0x103) {
    if (param_2 == 0x102) {
      switch((uint)param_3 & 0xff) {
      case 3:
      case 8:
      case 0x16:
      case 0x18:
        break;
      default:
        puVar3 = FUN_00441200(&DAT_00482fdc,local_2);
        if (puVar3 == (uint *)0x0) {
          return 0;
        }
      }
    }
    else {
      switch(param_2) {
      case 7:
      case 8:
        InvalidateRect(param_1,(RECT *)0x0,1);
        PostMessageA(param_1,0xf,0,0);
        break;
      case 0x2b:
        goto switchD_004303d9_caseD_2b;
      case 0x100:
        FUN_0042b990(param_3);
        if (param_3 == (HDC)0x9) {
          SVar1 = GetKeyState(0x10);
          if (SVar1 < 0) {
            pHVar2 = GetFocus();
            FUN_0042ac60((int)pHVar2);
            return 1;
          }
          pHVar2 = GetFocus();
          FUN_0042ac10((int)pHVar2);
          return 1;
        }
      }
    }
  }
  else if (param_2 == 0x104) {
    FUN_0042b990(param_3);
  }
  else {
    if (param_2 == 0x133) {
      uVar4 = FUN_00430320(param_3,param_4);
      return uVar4;
    }
    if (param_2 == 0x204) {
      return 0;
    }
  }
  CallWindowProcA(DAT_0048316c,param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
switchD_004303d9_caseD_2b:
  return 1;
}


