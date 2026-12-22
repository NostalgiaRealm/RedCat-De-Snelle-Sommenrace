
/* ==== FUN_0041a3d1 @ 0041a3d1 ==== 
 * signature: undefined __cdecl FUN_0041a3d1(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0041a3d1-0041a44b
 */

void __cdecl
FUN_0041a3d1(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  HBRUSH pHVar1;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x1c));
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x28));
  }
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  pHVar1 = CreateSolidBrush(*(COLORREF *)(param_1 + 0x14));
  *(HBRUSH *)(param_1 + 0x1c) = pHVar1;
  *(undefined4 *)(param_1 + 0x20) = param_4;
  *(undefined4 *)(param_1 + 0x24) = param_5;
  pHVar1 = CreateSolidBrush(*(COLORREF *)(param_1 + 0x20));
  *(HBRUSH *)(param_1 + 0x28) = pHVar1;
  return;
}


