
/* ==== FUN_0043f395 @ 0043f395 ==== 
 * signature: undefined __cdecl FUN_0043f395(int * param_1, HMENU param_2)
 * body: 0043f395-0043f500
 */

void __cdecl FUN_0043f395(int *param_1,HMENU param_2)

{
  int *piVar1;
  int iVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  LPVOID lpParam;
  
  piVar1 = (int *)param_1[3];
  iVar2 = FUN_00438af7(*piVar1,0);
  if (piVar1[1] == -1) {
    piVar1[1] = *(int *)(DAT_0047cb28 + 8 + iVar2 * 0x20);
  }
  if (piVar1[2] == -1) {
    piVar1[2] = *(int *)(DAT_0047cb28 + 0xc + iVar2 * 0x20);
  }
  if (*(int *)(DAT_0047cf30 + *piVar1 * 0xc) < 5) {
    FUN_004265ba((byte *)s__s__d_____create_radiobutton__no_00472b58);
  }
  FUN_00438b44(param_2,*param_1,param_1[1],piVar1[1],piVar1[2]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_0047789c,-6);
  pHVar3 = CreateWindowExA(0,s_BUTTON_00472bac,(LPCSTR)piVar1[4],0x5001000b,*param_1,param_1[1],
                           piVar1[1],piVar1[2],DAT_0047789c,param_2,hInstance,lpParam);
  param_1[6] = (int)pHVar3;
  if (param_1[6] == 0) {
    FUN_004265ba((byte *)s_Unable_to_create_a_window_for_ra_00472bb4);
  }
  DAT_0047d528 = SetWindowLongA((HWND)param_1[6],-4,0x43f9c4);
  FUN_00438257((int)param_2,param_1[4]);
  piVar1[8] = param_1[4];
  return;
}


