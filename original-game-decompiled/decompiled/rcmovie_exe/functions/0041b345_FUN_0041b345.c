
/* ==== FUN_0041b345 @ 0041b345 ==== 
 * signature: undefined __cdecl FUN_0041b345(int * param_1, HMENU param_2)
 * body: 0041b345-0041b488
 */

void __cdecl FUN_0041b345(int *param_1,HMENU param_2)

{
  int *piVar1;
  int iVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  LPVOID lpParam;
  
  piVar1 = (int *)param_1[3];
  iVar2 = FUN_004125d7(*piVar1,0);
  if (piVar1[4] == -1) {
    piVar1[4] = *(int *)(DAT_0043d6b0 + 8 + iVar2 * 0x20);
  }
  if (piVar1[5] == -1) {
    piVar1[5] = *(int *)(DAT_0043d6b0 + 0xc + iVar2 * 0x20);
  }
  FUN_00412624(param_2,*param_1,param_1[1],piVar1[4],piVar1[5]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_004383f4,-6);
  pHVar3 = CreateWindowExA(0,s_BUTTON_00436720,(LPCSTR)piVar1[8],0x5001000b,*param_1,param_1[1],
                           piVar1[4],piVar1[5],DAT_004383f4,param_2,hInstance,lpParam);
  param_1[6] = (int)pHVar3;
  if (param_1[6] == 0) {
    FUN_004017ca((byte *)s_Unable_to_create_a_window_for_an_00436728);
  }
  DAT_0043e160 = SetWindowLongA((HWND)param_1[6],-4,0x41baf6);
  if (param_1[4] == 4) {
    param_1[4] = 1;
  }
  FUN_00411d37((int)param_2,param_1[4]);
  param_1[5] = 0;
  return;
}


