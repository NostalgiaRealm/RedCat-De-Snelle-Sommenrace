
/* ==== FUN_0041bd85 @ 0041bd85 ==== 
 * signature: undefined __cdecl FUN_0041bd85(int * param_1, HMENU param_2)
 * body: 0041bd85-0041bf5b
 */

void __cdecl FUN_0041bd85(int *param_1,HMENU param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  HINSTANCE hInstance;
  HWND pHVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  LPVOID lpParam;
  
  piVar1 = (int *)param_1[3];
  iVar3 = *piVar1;
  iVar5 = piVar1[1];
  if (((piVar1[2] != -1) && (piVar1[3] != 0)) && ((*piVar1 == -1 || (piVar1[1] == -1)))) {
    FUN_004017ca((byte *)s__s__d_____create_areabutton__no_w_00436804);
  }
  if (piVar1[2] != -1) {
    iVar2 = FUN_004125d7(piVar1[2],0);
    if (*piVar1 == -1) {
      *piVar1 = *(int *)(DAT_0043d6b0 + 8 + iVar2 * 0x20);
    }
    if (piVar1[1] == -1) {
      piVar1[1] = *(int *)(DAT_0043d6b0 + 0xc + iVar2 * 0x20);
    }
    FUN_00412624(param_2,*param_1,param_1[1],*piVar1,piVar1[1]);
    uVar7 = 1;
    iVar6 = param_1[1] + iVar5 / 2;
    iVar5 = *param_1 + iVar3 / 2;
    iVar3 = FUN_00411fb1();
    FUN_0041053e(iVar3,iVar2,iVar5,iVar6,uVar7);
  }
  FUN_00412624(param_2,*param_1,param_1[1],*piVar1,piVar1[1]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_004383f4,-6);
  pHVar4 = CreateWindowExA(0,s_STATIC_00436854,(LPCSTR)0x0,0x50000000,*param_1,param_1[1],*piVar1,
                           piVar1[1],DAT_004383f4,param_2,hInstance,lpParam);
  param_1[6] = (int)pHVar4;
  if (param_1[6] == 0) {
    FUN_004017ca((byte *)s_Unable_to_create_a_window_for_ar_0043685c);
  }
  DAT_0043e164 = SetWindowLongA((HWND)param_1[6],-4,0x41c018);
  FUN_00411d37((int)param_2,param_1[4]);
  return;
}


