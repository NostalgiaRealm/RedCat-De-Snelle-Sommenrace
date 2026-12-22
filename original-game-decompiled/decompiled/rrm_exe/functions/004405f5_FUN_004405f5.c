
/* ==== FUN_004405f5 @ 004405f5 ==== 
 * signature: undefined __cdecl FUN_004405f5(int * param_1, HMENU param_2)
 * body: 004405f5-004407cb
 */

void __cdecl FUN_004405f5(int *param_1,HMENU param_2)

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
    FUN_004265ba((byte *)s__s__d_____create_areabutton__no_w_00472d64);
  }
  if (piVar1[2] != -1) {
    iVar2 = FUN_00438af7(piVar1[2],0);
    if (*piVar1 == -1) {
      *piVar1 = *(int *)(DAT_0047cb28 + 8 + iVar2 * 0x20);
    }
    if (piVar1[1] == -1) {
      piVar1[1] = *(int *)(DAT_0047cb28 + 0xc + iVar2 * 0x20);
    }
    FUN_00438b44(param_2,*param_1,param_1[1],*piVar1,piVar1[1]);
    uVar7 = 1;
    iVar6 = param_1[1] + iVar5 / 2;
    iVar5 = *param_1 + iVar3 / 2;
    iVar3 = FUN_004384d1();
    FUN_0042d85e(iVar3,iVar2,iVar5,iVar6,uVar7);
  }
  FUN_00438b44(param_2,*param_1,param_1[1],*piVar1,piVar1[1]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_0047789c,-6);
  pHVar4 = CreateWindowExA(0,s_STATIC_00472db4,(LPCSTR)0x0,0x50000000,*param_1,param_1[1],*piVar1,
                           piVar1[1],DAT_0047789c,param_2,hInstance,lpParam);
  param_1[6] = (int)pHVar4;
  if (param_1[6] == 0) {
    FUN_004265ba((byte *)s_Unable_to_create_a_window_for_ar_00472dbc);
  }
  DAT_0047d564 = SetWindowLongA((HWND)param_1[6],-4,0x440888);
  FUN_00438257((int)param_2,param_1[4]);
  return;
}


