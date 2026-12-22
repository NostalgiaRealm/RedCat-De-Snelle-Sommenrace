
/* ==== FUN_00440888 @ 00440888 ==== 
 * signature: undefined4 __stdcall FUN_00440888(HWND param_1, uint param_2, WPARAM param_3, LPARAM param_4)
 * body: 00440888-004409d6
 */

undefined4 FUN_00440888(HWND param_1,uint param_2,WPARAM param_3,LPARAM param_4)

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
        FUN_0043820b((int)pHVar2);
      }
      else {
        pHVar2 = GetFocus();
        FUN_004381bc((int)pHVar2);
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
      FUN_004393b4(param_3);
    }
    else if (param_2 == 0x100) {
      FUN_004393b4(param_3);
    }
  }
  else if (param_2 == 0x201) {
    uVar4 = 4;
    iVar3 = FUN_00438f0d((int)param_1);
    FUN_00438257(iVar3,uVar4);
  }
  else if (param_2 == 0x204) {
    return 1;
  }
  CallWindowProcA(DAT_0047d564,param_1,param_2,param_3,param_4);
  return 1;
}


