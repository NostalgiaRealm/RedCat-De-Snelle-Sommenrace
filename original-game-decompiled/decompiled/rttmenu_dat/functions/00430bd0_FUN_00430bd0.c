
/* ==== FUN_00430bd0 @ 00430bd0 ==== 
 * signature: undefined __cdecl FUN_00430bd0(int * param_1, HMENU param_2)
 * body: 00430bd0-00430cc4
 */

void __cdecl FUN_00430bd0(int *param_1,HMENU param_2)

{
  int *piVar1;
  int iVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  int unaff_EDI;
  LPVOID lpParam;
  
  piVar1 = (int *)param_1[3];
  iVar2 = FUN_0042b2a0(*piVar1,0);
  if (piVar1[4] == -1) {
    piVar1[4] = *(int *)(iVar2 * 0x20 + 8 + DAT_00473648);
  }
  if (piVar1[5] == -1) {
    piVar1[5] = *(int *)(iVar2 * 0x20 + 0xc + DAT_00473648);
  }
  FUN_0042b2f0(param_2,*param_1,param_1[1],piVar1[4],piVar1[5],unaff_EDI);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_004734a4,-6);
  pHVar3 = CreateWindowExA(0,s_BUTTON_00466f8c,*(LPCSTR *)((int)piVar1 + 0x1d),0x5001000b,*param_1,
                           param_1[1],piVar1[4],piVar1[5],DAT_004734a4,param_2,hInstance,lpParam);
  param_1[6] = (int)pHVar3;
  if (pHVar3 == (HWND)0x0) {
    FUN_00423d00((byte *)s_Unable_to_create_a_window_for_an_00468368);
  }
  DAT_004831e0 = SetWindowLongA((HWND)param_1[6],-4,0x431160);
  if (param_1[4] == 4) {
    param_1[4] = 1;
  }
  FUN_0042acb0((int)param_2,param_1[4],unaff_EDI);
  param_1[5] = 0;
  return;
}


