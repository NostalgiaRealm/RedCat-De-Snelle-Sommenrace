
/* ==== FUN_0041c2e8 @ 0041c2e8 ==== 
 * signature: undefined __cdecl FUN_0041c2e8(int * param_1, HMENU param_2)
 * body: 0041c2e8-0041c465
 */

/* WARNING: Removing unreachable block (ram,0x0041c368) */

void __cdecl FUN_0041c2e8(int *param_1,HMENU param_2)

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
  FUN_00412624(param_2,*param_1,param_1[1],piVar1[1],piVar1[2]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_004383f4,-6);
  pHVar3 = CreateWindowExA(0,s_BUTTON_00436b6c,(LPCSTR)0x0,0x5001000b,*param_1,param_1[1],piVar1[1],
                           piVar1[2],DAT_004383f4,param_2,hInstance,lpParam);
  param_1[6] = (int)pHVar3;
  if (param_1[6] == 0) {
    FUN_004017ca((byte *)s_Unable_to_create_a_window_for_to_00436b74);
  }
  FUN_0041c204((int)param_2,piVar1[4]);
  DAT_0043e168 = SetWindowLongA((HWND)param_1[6],-4,0x41c872);
  FUN_00411d37((int)param_2,param_1[4]);
  return;
}


