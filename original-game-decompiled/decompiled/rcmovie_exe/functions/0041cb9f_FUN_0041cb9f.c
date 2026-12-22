
/* ==== FUN_0041cb9f @ 0041cb9f ==== 
 * signature: undefined __cdecl FUN_0041cb9f(int * param_1, HMENU param_2)
 * body: 0041cb9f-0041cd77
 */

void __cdecl FUN_0041cb9f(int *param_1,HMENU param_2)

{
  int *piVar1;
  int iVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  LPVOID lpParam;
  
  piVar1 = (int *)param_1[3];
  iVar2 = FUN_004125d7(*piVar1,0);
  if (piVar1[1] == -1) {
    piVar1[1] = *(int *)(DAT_0043d6b0 + 8 + iVar2 * 0x20);
  }
  if (piVar1[2] == -1) {
    piVar1[2] = *(int *)(DAT_0043d6b0 + 0xc + iVar2 * 0x20);
  }
  if (*(int *)(DAT_0043d820 + *piVar1 * 0xc) < 4) {
    FUN_004017ca((byte *)s__s__d_____create_button__not_eno_00436c44);
  }
  FUN_00412624(param_2,*param_1,param_1[1],piVar1[1],piVar1[2]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_004383f4,-6);
  pHVar3 = CreateWindowExA(0,s_BUTTON_00436c90,(LPCSTR)piVar1[4],0x5001000b,*param_1,param_1[1],
                           piVar1[1],piVar1[2],DAT_004383f4,param_2,hInstance,lpParam);
  param_1[6] = (int)pHVar3;
  if (param_1[6] == 0) {
    FUN_004017ca((byte *)s_Unable_to_create_a_window_for_co_00436c98);
  }
  DAT_0043e1a0 = SetWindowLongA((HWND)param_1[6],-4,0x41d145);
  piVar1[9] = 0;
  if (piVar1[8] == -1) {
    piVar1[8] = -1;
  }
  else {
    FUN_004125d7(piVar1[8],0);
    if (*(int *)(DAT_0043d820 + piVar1[8] * 0xc) == 1) {
      FUN_004017ca((byte *)s__s__d_____create_button__Anim_fo_00436cd8);
    }
  }
  if (param_1[4] == 4) {
    param_1[4] = 1;
  }
  FUN_00411d37((int)param_2,param_1[4]);
  return;
}


