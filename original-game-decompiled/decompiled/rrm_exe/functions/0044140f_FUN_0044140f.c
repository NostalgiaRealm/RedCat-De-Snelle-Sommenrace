
/* ==== FUN_0044140f @ 0044140f ==== 
 * signature: undefined __cdecl FUN_0044140f(int * param_1, HMENU param_2)
 * body: 0044140f-004415e7
 */

void __cdecl FUN_0044140f(int *param_1,HMENU param_2)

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
  if (*(int *)(DAT_0047cf30 + *piVar1 * 0xc) < 4) {
    FUN_004265ba((byte *)s__s__d_____create_button__not_eno_004731a4);
  }
  FUN_00438b44(param_2,*param_1,param_1[1],piVar1[1],piVar1[2]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_0047789c,-6);
  pHVar3 = CreateWindowExA(0,s_BUTTON_004731f0,(LPCSTR)piVar1[4],0x5001000b,*param_1,param_1[1],
                           piVar1[1],piVar1[2],DAT_0047789c,param_2,hInstance,lpParam);
  param_1[6] = (int)pHVar3;
  if (param_1[6] == 0) {
    FUN_004265ba((byte *)s_Unable_to_create_a_window_for_co_004731f8);
  }
  DAT_0047d5a0 = SetWindowLongA((HWND)param_1[6],-4,0x4419b5);
  piVar1[9] = 0;
  if (piVar1[8] == -1) {
    piVar1[8] = -1;
  }
  else {
    FUN_00438af7(piVar1[8],0);
    if (*(int *)(DAT_0047cf30 + piVar1[8] * 0xc) == 1) {
      FUN_004265ba((byte *)s__s__d_____create_button__Anim_fo_00473238);
    }
  }
  if (param_1[4] == 4) {
    param_1[4] = 1;
  }
  FUN_00438257((int)param_2,param_1[4]);
  return;
}


