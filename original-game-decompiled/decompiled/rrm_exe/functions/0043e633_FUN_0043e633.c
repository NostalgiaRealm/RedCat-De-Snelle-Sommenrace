
/* ==== FUN_0043e633 @ 0043e633 ==== 
 * signature: undefined __cdecl FUN_0043e633(int * param_1, HMENU param_2)
 * body: 0043e633-0043e88f
 */

void __cdecl FUN_0043e633(int *param_1,HMENU param_2)

{
  uint *puVar1;
  HINSTANCE hInstance;
  HWND pHVar2;
  size_t sVar3;
  LPVOID lpParam;
  
  puVar1 = (uint *)param_1[3];
  if (((int)puVar1[1] < 1) || (10 < (int)puVar1[1])) {
    FUN_004265ba((byte *)s__s__d_____create_ownedit_box__nu_004725e0);
  }
  if (((int)*puVar1 < 1) || (100 < (int)*puVar1)) {
    FUN_004265ba((byte *)s__s__d_____create_ownedit_box__nu_00472650);
  }
  if (*(int *)(puVar1[3] + 0x90) == 0) {
    FUN_004265ba((byte *)s__s__d_____create_ownedit_box__tr_004726bc);
  }
  puVar1[0x11] = *(uint *)(puVar1[3] + 0x84);
  puVar1[0x12] = *(uint *)(puVar1[3] + 0x80);
  FUN_00438b44(param_2,*param_1,param_1[1],puVar1[0x12] * *puVar1,puVar1[0x11] * puVar1[1]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_0047789c,-6);
  pHVar2 = CreateWindowExA(0,s_BUTTON_00472714,(LPCSTR)0x0,0x5001000b,*param_1,param_1[1],
                           puVar1[0x12] * *puVar1,puVar1[0x11] * puVar1[1],DAT_0047789c,param_2,
                           hInstance,lpParam);
  param_1[6] = (int)pHVar2;
  if (param_1[6] == 0) {
    FUN_004265ba((byte *)s_Unable_to_create_a_window_for_ow_0047271c);
  }
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  puVar1[0xf] = 0xffffffff;
  puVar1[0x10] = 0xffffffff;
  puVar1[0x13] = 0;
  FUN_0043dff9((int)puVar1,0xfe,1,2,0xfe,200,0xc9);
  if (puVar1[2] == 0) goto LAB_0043e860;
  sVar3 = _strlen((char *)puVar1[2]);
  if (*puVar1 < sVar3) {
LAB_0043e82f:
    FUN_004265ba((byte *)s__s__d_____create_ownedit_box__de_00472758);
  }
  else {
    sVar3 = _strlen((char *)puVar1[2]);
    if (100 < sVar3) goto LAB_0043e82f;
  }
  _strncpy((char *)(puVar1 + 0x14),(char *)puVar1[2],100);
LAB_0043e860:
  DAT_0047d358 = SetWindowLongA((HWND)param_1[6],-4,0x43e890);
  FUN_00438257((int)param_2,param_1[4]);
  return;
}


