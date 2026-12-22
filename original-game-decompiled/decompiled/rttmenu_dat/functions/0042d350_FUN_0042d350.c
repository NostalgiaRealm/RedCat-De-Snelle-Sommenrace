
/* ==== FUN_0042d350 @ 0042d350 ==== 
 * signature: undefined __cdecl FUN_0042d350(int * param_1, undefined4 param_2, HMENU param_3)
 * body: 0042d350-0042d50a
 */

void __cdecl FUN_0042d350(int *param_1,undefined4 param_2,HMENU param_3)

{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  HINSTANCE hInstance;
  HWND pHVar4;
  uint uVar5;
  int unaff_ESI;
  char *pcVar6;
  char *pcVar7;
  LPVOID lpParam;
  
  puVar2 = (uint *)param_1[3];
  if (((int)puVar2[1] < 1) || (10 < (int)puVar2[1])) {
    FUN_00423d00((byte *)s__s__d_____create_ownedit_box__nu_0046704c);
  }
  if (((int)*puVar2 < 1) || (100 < (int)*puVar2)) {
    FUN_00423d00((byte *)s__s__d_____create_ownedit_box__nu_00466fec);
  }
  if (*(int *)(puVar2[3] + 0x90) == 0) {
    FUN_00423d00((byte *)s__s__d_____create_ownedit_box__tr_00466f94);
  }
  uVar5 = *(uint *)(puVar2[3] + 0x84);
  puVar2[0x11] = uVar5;
  uVar3 = *(uint *)(puVar2[3] + 0x80);
  puVar2[0x12] = uVar3;
  FUN_0042b2f0(param_3,*param_1,param_1[1],*puVar2 * uVar3,puVar2[1] * uVar5,unaff_ESI);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_004734a4,-6);
  pHVar4 = CreateWindowExA(0,s_BUTTON_00466f8c,(LPCSTR)0x0,0x5001000b,*param_1,param_1[1],
                           *puVar2 * puVar2[0x12],puVar2[1] * puVar2[0x11],DAT_004734a4,param_3,
                           hInstance,lpParam);
  param_1[6] = (int)pHVar4;
  if (pHVar4 == (HWND)0x0) {
    FUN_00423d00((byte *)s_Unable_to_create_a_window_for_ow_00466f5c);
  }
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0xffffffff;
  puVar2[0x10] = 0xffffffff;
  puVar2[0x13] = 0;
  FUN_0042cef0((int)puVar2,0xfe,1,2,0xfe,200,0xc9);
  pcVar7 = (char *)puVar2[2];
  if (pcVar7 == (char *)0x0) goto LAB_0042d4e3;
  uVar5 = 0xffffffff;
  pcVar6 = pcVar7;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  if (*puVar2 < ~uVar5 - 1) {
LAB_0042d4b8:
    FUN_00423d00((byte *)s__s__d_____create_ownedit_box__de_00466f08);
  }
  else {
    uVar5 = 0xffffffff;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    if (100 < ~uVar5 - 1) goto LAB_0042d4b8;
  }
  _strncpy((char *)(puVar2 + 0x14),(char *)puVar2[2],100);
LAB_0042d4e3:
  DAT_00482830 = SetWindowLongA((HWND)param_1[6],-4,0x42d510);
  FUN_0042acb0((int)param_3,param_1[4],unaff_ESI);
  return;
}


