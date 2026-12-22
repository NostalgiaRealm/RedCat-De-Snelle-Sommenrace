
/* ==== FUN_00430650 @ 00430650 ==== 
 * signature: undefined __cdecl FUN_00430650(int * param_1, undefined4 param_2, HMENU param_3)
 * body: 00430650-0043075b
 */

void __cdecl FUN_00430650(int *param_1,undefined4 param_2,HMENU param_3)

{
  int *piVar1;
  int iVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  int unaff_ESI;
  LPVOID lpParam;
  
  piVar1 = (int *)param_1[3];
  iVar2 = FUN_0042b2a0(*piVar1,0);
  if (piVar1[1] == -1) {
    piVar1[1] = *(int *)(iVar2 * 0x20 + 8 + DAT_00473648);
  }
  if (piVar1[2] == -1) {
    piVar1[2] = *(int *)(iVar2 * 0x20 + 0xc + DAT_00473648);
  }
  if (*(int *)(DAT_00473560 + *piVar1 * 0xc) < 5) {
    FUN_00423d00((byte *)s__s__d_____create_radiobutton__no_0046827c);
  }
  FUN_0042b2f0(param_3,*param_1,param_1[1],piVar1[1],piVar1[2],unaff_ESI);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_004734a4,-6);
  pHVar3 = CreateWindowExA(0,s_BUTTON_00466f8c,*(LPCSTR *)((int)piVar1 + 0xd),0x5001000b,*param_1,
                           param_1[1],piVar1[1],piVar1[2],DAT_004734a4,param_3,hInstance,lpParam);
  param_1[6] = (int)pHVar3;
  if (pHVar3 == (HWND)0x0) {
    FUN_00423d00((byte *)s_Unable_to_create_a_window_for_ra_0046824c);
  }
  DAT_004831a8 = SetWindowLongA((HWND)param_1[6],-4,0x430a50);
  FUN_0042acb0((int)param_3,param_1[4],unaff_ESI);
  *(int *)((int)piVar1 + 0x1d) = param_1[4];
  return;
}


