
/* ==== FUN_00431390 @ 00431390 ==== 
 * signature: undefined __cdecl FUN_00431390(int * param_1, undefined4 param_2, HMENU param_3)
 * body: 00431390-004314f6
 */

void __cdecl FUN_00431390(int *param_1,undefined4 param_2,HMENU param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  HINSTANCE hInstance;
  HWND pHVar5;
  int iVar6;
  uint unaff_ESI;
  uint uVar7;
  LPVOID lpParam;
  
  piVar1 = (int *)param_1[3];
  iVar4 = *piVar1;
  iVar3 = piVar1[1];
  if (((piVar1[2] != -1) && (piVar1[3] != 0)) && ((iVar4 == -1 || (piVar1[1] == -1)))) {
    FUN_00423d00((byte *)s__s__d_____create_areabutton__no_w_0046846c);
  }
  if (piVar1[2] != -1) {
    iVar2 = FUN_0042b2a0(piVar1[2],0);
    if (*piVar1 == -1) {
      *piVar1 = *(int *)(iVar2 * 0x20 + 8 + DAT_00473648);
    }
    if (piVar1[1] == -1) {
      piVar1[1] = *(int *)(iVar2 * 0x20 + 0xc + DAT_00473648);
    }
    FUN_0042b2f0(param_3,*param_1,param_1[1],*piVar1,piVar1[1],unaff_ESI);
    iVar3 = param_1[1] + iVar3 / 2;
    iVar6 = *param_1 + iVar4 / 2;
    uVar7 = 1;
    iVar4 = FUN_0042add0();
    FUN_00427340(iVar4,iVar2,iVar6,iVar3,uVar7,unaff_ESI);
  }
  FUN_0042b2f0(param_3,*param_1,param_1[1],*piVar1,piVar1[1],unaff_ESI);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_004734a4,-6);
  pHVar5 = CreateWindowExA(0,s_STATIC_00468464,(LPCSTR)0x0,0x50000000,*param_1,param_1[1],*piVar1,
                           piVar1[1],DAT_004734a4,param_3,hInstance,lpParam);
  param_1[6] = (int)pHVar5;
  if (pHVar5 == (HWND)0x0) {
    FUN_00423d00((byte *)s_Unable_to_create_a_window_for_ar_00468434);
  }
  DAT_004831e4 = SetWindowLongA((HWND)param_1[6],-4,0x431540);
  FUN_0042acb0((int)param_3,param_1[4],unaff_ESI);
  return;
}


