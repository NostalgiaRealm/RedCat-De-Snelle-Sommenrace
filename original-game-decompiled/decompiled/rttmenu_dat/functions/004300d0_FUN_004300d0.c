
/* ==== FUN_004300d0 @ 004300d0 ==== 
 * signature: undefined __cdecl FUN_004300d0(int * param_1, undefined4 param_2, HMENU param_3)
 * body: 004300d0-0043031b
 */

void __cdecl FUN_004300d0(int *param_1,undefined4 param_2,HMENU param_3)

{
  int *piVar1;
  HDC pHVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  WPARAM wParam;
  HBRUSH pHVar4;
  int unaff_ESI;
  DWORD dwStyle;
  int X;
  int Y;
  int nWidth;
  int iVar5;
  LPVOID lpParam;
  
  piVar1 = (int *)param_1[3];
  if (DAT_00483170 == '\0') {
    FUN_00423d00((byte *)s__s__d_____edit_windows_box__edit_004681a8);
  }
  if (piVar1[3] < 1) {
    FUN_00423d00((byte *)s__s__d_____edit_windows_box__numb_00468154);
  }
  if (piVar1[2] < 1) {
    FUN_00423d00((byte *)s__s__d_____edit_windows_box__numb_00468108);
  }
  pHVar2 = FUN_0042ede0();
  if (piVar1[1] < (int)pHVar2 * piVar1[3]) {
    FUN_0042ede0();
    FUN_00423d00((byte *)s__s__d_____edit_windows_box__heig_004680b4);
  }
  FUN_0042b2f0(param_3,*param_1,param_1[1],*piVar1,piVar1[1],unaff_ESI);
  iVar5 = param_1[2];
  if (piVar1[3] == 1) {
    if (iVar5 == 0) {
      lpParam = (LPVOID)0x0;
      hInstance = (HINSTANCE)GetWindowLongA(DAT_004734a4,-6);
      iVar5 = piVar1[1];
      nWidth = *piVar1;
      Y = param_1[1];
      X = *param_1;
      dwStyle = 0x50010000;
    }
    else {
      if (iVar5 != 3) goto LAB_00430280;
      lpParam = (LPVOID)0x0;
      hInstance = (HINSTANCE)GetWindowLongA(DAT_004734a4,-6);
      iVar5 = piVar1[1];
      nWidth = *piVar1;
      Y = param_1[1];
      X = *param_1;
      dwStyle = 0x50012000;
    }
  }
  else if (iVar5 == 0) {
    lpParam = (LPVOID)0x0;
    hInstance = (HINSTANCE)GetWindowLongA(DAT_004734a4,-6);
    iVar5 = piVar1[1];
    nWidth = *piVar1;
    Y = param_1[1];
    X = *param_1;
    dwStyle = 0x50010004;
  }
  else {
    if (iVar5 != 3) goto LAB_00430280;
    lpParam = (LPVOID)0x0;
    hInstance = (HINSTANCE)GetWindowLongA(DAT_004734a4,-6);
    iVar5 = piVar1[1];
    nWidth = *piVar1;
    Y = param_1[1];
    X = *param_1;
    dwStyle = 0x50012004;
  }
  pHVar3 = CreateWindowExA(0,&DAT_004680ac,(LPCSTR)0x0,dwStyle,X,Y,nWidth,iVar5,DAT_004734a4,param_3
                           ,hInstance,lpParam);
  param_1[6] = (int)pHVar3;
LAB_00430280:
  if (param_1[6] == 0) {
    FUN_00423d00((byte *)s_Unable_to_create_a_window_for_ed_00468080);
  }
  DAT_0048316c = SetWindowLongA((HWND)param_1[6],-4,0x430390);
  wParam = FUN_0042f360();
  if (wParam != 0) {
    SendMessageA((HWND)param_1[6],0x30,wParam,1);
  }
  if (piVar1[4] != 0) {
    SendMessageA((HWND)param_1[6],0xc,0,piVar1[4]);
  }
  piVar1[5] = 0;
  piVar1[6] = 0xffffff;
  pHVar4 = CreateSolidBrush(0);
  piVar1[7] = (int)pHVar4;
  piVar1[8] = 0xff;
  piVar1[9] = 0xffffff;
  pHVar4 = CreateSolidBrush(0xff);
  piVar1[10] = (int)pHVar4;
  FUN_0042acb0((int)param_3,param_1[4],unaff_ESI);
  return;
}


