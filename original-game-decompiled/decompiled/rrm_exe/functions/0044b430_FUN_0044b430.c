
/* ==== FUN_0044b430 @ 0044b430 ==== 
 * signature: undefined4 __stdcall FUN_0044b430(int param_1, LPRECT param_2, LPRECT param_3, undefined4 * param_4)
 * body: 0044b430-0044b4ed
 */

undefined4 FUN_0044b430(int param_1,LPRECT param_2,LPRECT param_3,undefined4 *param_4)

{
  int iVar1;
  HACCEL pHVar2;
  HWND pHVar3;
  undefined4 unaff_EBP;
  BYTE BStack_10;
  undefined2 uStack_f;
  undefined1 uStack_d;
  
  BStack_10 = (BYTE)unaff_EBP;
  uStack_f = (undefined2)((uint)unaff_EBP >> 8);
  uStack_d = (undefined1)((uint)unaff_EBP >> 0x18);
  if (param_1 == 0x24) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + 8;
  }
  param_2->left = iVar1;
  (**(code **)(*(int *)(param_1 + -4) + 4))(param_1 + -4);
  if (param_1 == 0x24) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + 8;
  }
  param_2->left = iVar1;
  (**(code **)(*(int *)(param_1 + -4) + 4))(param_1 + -4);
  GetClientRect(*(HWND *)(param_1 + -0x20),param_2);
  GetClientRect(*(HWND *)(param_1 + -0x20),param_3);
  BStack_10 = '\0';
  uStack_f = 0;
  uStack_d = 0;
  pHVar2 = CreateAcceleratorTableA((LPACCEL)&BStack_10,1);
  *param_4 = 0x14;
  param_4[1] = 0;
  pHVar3 = GetParent(*(HWND *)(param_1 + -0x20));
  param_4[2] = pHVar3;
  param_4[3] = pHVar2;
  param_4[4] = 1;
  return 0;
}


