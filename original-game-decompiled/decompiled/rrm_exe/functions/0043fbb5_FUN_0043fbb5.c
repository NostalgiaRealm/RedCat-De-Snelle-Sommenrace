
/* ==== FUN_0043fbb5 @ 0043fbb5 ==== 
 * signature: undefined __cdecl FUN_0043fbb5(int * param_1, HMENU param_2)
 * body: 0043fbb5-0043fcf8
 */

void __cdecl FUN_0043fbb5(int *param_1,HMENU param_2)

{
  int *piVar1;
  int iVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  LPVOID lpParam;
  
  piVar1 = (int *)param_1[3];
  iVar2 = FUN_00438af7(*piVar1,0);
  if (piVar1[4] == -1) {
    piVar1[4] = *(int *)(DAT_0047cb28 + 8 + iVar2 * 0x20);
  }
  if (piVar1[5] == -1) {
    piVar1[5] = *(int *)(DAT_0047cb28 + 0xc + iVar2 * 0x20);
  }
  FUN_00438b44(param_2,*param_1,param_1[1],piVar1[4],piVar1[5]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_0047789c,-6);
  pHVar3 = CreateWindowExA(0,s_BUTTON_00472c80,(LPCSTR)piVar1[8],0x5001000b,*param_1,param_1[1],
                           piVar1[4],piVar1[5],DAT_0047789c,param_2,hInstance,lpParam);
  param_1[6] = (int)pHVar3;
  if (param_1[6] == 0) {
    FUN_004265ba((byte *)s_Unable_to_create_a_window_for_an_00472c88);
  }
  DAT_0047d560 = SetWindowLongA((HWND)param_1[6],-4,0x440366);
  if (param_1[4] == 4) {
    param_1[4] = 1;
  }
  FUN_00438257((int)param_2,param_1[4]);
  param_1[5] = 0;
  return;
}


