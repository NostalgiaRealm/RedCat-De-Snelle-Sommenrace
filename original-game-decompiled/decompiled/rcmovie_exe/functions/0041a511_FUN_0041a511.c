
/* ==== FUN_0041a511 @ 0041a511 ==== 
 * signature: undefined __cdecl FUN_0041a511(int * param_1, HMENU param_2)
 * body: 0041a511-0041a85b
 */

void __cdecl FUN_0041a511(int *param_1,HMENU param_2)

{
  int *piVar1;
  LONG LVar2;
  HINSTANCE pHVar3;
  HWND pHVar4;
  WPARAM wParam;
  HBRUSH pHVar5;
  LPVOID pvVar6;
  
  piVar1 = (int *)param_1[3];
  if (DAT_0043e0f4 == '\0') {
    FUN_004017ca((byte *)s__s__d_____edit_windows_box__edit_004363e0);
  }
  if (piVar1[3] < 1) {
    FUN_004017ca((byte *)s__s__d_____edit_windows_box__numb_0043643c);
  }
  if (piVar1[2] < 1) {
    FUN_004017ca((byte *)s__s__d_____edit_windows_box__numb_0043649c);
  }
  LVar2 = FUN_00417278(&DAT_004364e8,1);
  if (piVar1[1] < LVar2 * piVar1[3]) {
    FUN_00417278(&DAT_004364ec,1);
    FUN_004017ca((byte *)s__s__d_____edit_windows_box__heig_004364fc);
  }
  FUN_00412624(param_2,*param_1,param_1[1],*piVar1,piVar1[1]);
  if (piVar1[3] == 1) {
    if (param_1[2] == 0) {
      pvVar6 = (LPVOID)0x0;
      pHVar3 = (HINSTANCE)GetWindowLongA(DAT_004383f4,-6);
      pHVar4 = CreateWindowExA(0,&DAT_00436550,(LPCSTR)0x0,0x50010000,*param_1,param_1[1],*piVar1,
                               piVar1[1],DAT_004383f4,param_2,pHVar3,pvVar6);
      param_1[6] = (int)pHVar4;
    }
    else if (param_1[2] == 3) {
      pvVar6 = (LPVOID)0x0;
      pHVar3 = (HINSTANCE)GetWindowLongA(DAT_004383f4,-6);
      pHVar4 = CreateWindowExA(0,&DAT_00436558,(LPCSTR)0x0,0x50012000,*param_1,param_1[1],*piVar1,
                               piVar1[1],DAT_004383f4,param_2,pHVar3,pvVar6);
      param_1[6] = (int)pHVar4;
    }
  }
  else if (param_1[2] == 0) {
    pvVar6 = (LPVOID)0x0;
    pHVar3 = (HINSTANCE)GetWindowLongA(DAT_004383f4,-6);
    pHVar4 = CreateWindowExA(0,&DAT_00436560,(LPCSTR)0x0,0x50010004,*param_1,param_1[1],*piVar1,
                             piVar1[1],DAT_004383f4,param_2,pHVar3,pvVar6);
    param_1[6] = (int)pHVar4;
  }
  else if (param_1[2] == 3) {
    pvVar6 = (LPVOID)0x0;
    pHVar3 = (HINSTANCE)GetWindowLongA(DAT_004383f4,-6);
    pHVar4 = CreateWindowExA(0,&DAT_00436568,(LPCSTR)0x0,0x50012004,*param_1,param_1[1],*piVar1,
                             piVar1[1],DAT_004383f4,param_2,pHVar3,pvVar6);
    param_1[6] = (int)pHVar4;
  }
  if (param_1[6] == 0) {
    FUN_004017ca((byte *)s_Unable_to_create_a_window_for_ed_00436570);
  }
  DAT_0043e0f0 = SetWindowLongA((HWND)param_1[6],-4,0x41a8da);
  wParam = FUN_00418233();
  if (wParam != 0) {
    SendMessageA((HWND)param_1[6],0x30,wParam,1);
  }
  if (piVar1[4] != 0) {
    SendMessageA((HWND)param_1[6],0xc,0,piVar1[4]);
  }
  piVar1[5] = 0;
  piVar1[6] = 0xffffff;
  pHVar5 = CreateSolidBrush(piVar1[5]);
  piVar1[7] = (int)pHVar5;
  piVar1[8] = 0xff;
  piVar1[9] = 0xffffff;
  pHVar5 = CreateSolidBrush(piVar1[8]);
  piVar1[10] = (int)pHVar5;
  FUN_00411d37((int)param_2,param_1[4]);
  return;
}


