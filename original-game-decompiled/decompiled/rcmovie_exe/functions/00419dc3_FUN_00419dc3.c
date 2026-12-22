
/* ==== FUN_00419dc3 @ 00419dc3 ==== 
 * signature: undefined __cdecl FUN_00419dc3(int * param_1, HMENU param_2)
 * body: 00419dc3-0041a01f
 */

void __cdecl FUN_00419dc3(int *param_1,HMENU param_2)

{
  uint *puVar1;
  HINSTANCE hInstance;
  HWND pHVar2;
  size_t sVar3;
  LPVOID lpParam;
  
  puVar1 = (uint *)param_1[3];
  if (((int)puVar1[1] < 1) || (10 < (int)puVar1[1])) {
    FUN_004017ca((byte *)s__s__d_____create_ownedit_box__nu_00436080);
  }
  if (((int)*puVar1 < 1) || (100 < (int)*puVar1)) {
    FUN_004017ca((byte *)s__s__d_____create_ownedit_box__nu_004360f0);
  }
  if (*(int *)(puVar1[3] + 0x90) == 0) {
    FUN_004017ca((byte *)s__s__d_____create_ownedit_box__tr_0043615c);
  }
  puVar1[0x11] = *(uint *)(puVar1[3] + 0x84);
  puVar1[0x12] = *(uint *)(puVar1[3] + 0x80);
  FUN_00412624(param_2,*param_1,param_1[1],puVar1[0x12] * *puVar1,puVar1[0x11] * puVar1[1]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_004383f4,-6);
  pHVar2 = CreateWindowExA(0,s_BUTTON_004361b4,(LPCSTR)0x0,0x5001000b,*param_1,param_1[1],
                           puVar1[0x12] * *puVar1,puVar1[0x11] * puVar1[1],DAT_004383f4,param_2,
                           hInstance,lpParam);
  param_1[6] = (int)pHVar2;
  if (param_1[6] == 0) {
    FUN_004017ca((byte *)s_Unable_to_create_a_window_for_ow_004361bc);
  }
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  puVar1[0xf] = 0xffffffff;
  puVar1[0x10] = 0xffffffff;
  puVar1[0x13] = 0;
  FUN_00419789((int)puVar1,0xfe,1,2,0xfe,200,0xc9);
  if (puVar1[2] == 0) goto LAB_00419ff0;
  sVar3 = _strlen((char *)puVar1[2]);
  if (*puVar1 < sVar3) {
LAB_00419fbf:
    FUN_004017ca((byte *)s__s__d_____create_ownedit_box__de_004361f8);
  }
  else {
    sVar3 = _strlen((char *)puVar1[2]);
    if (100 < sVar3) goto LAB_00419fbf;
  }
  _strncpy((char *)(puVar1 + 0x14),(char *)puVar1[2],100);
LAB_00419ff0:
  DAT_0043df58 = SetWindowLongA((HWND)param_1[6],-4,0x41a020);
  FUN_00411d37((int)param_2,param_1[4]);
  return;
}


