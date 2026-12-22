
/* ==== FUN_00451d20 @ 00451d20 ==== 
 * signature: undefined __fastcall FUN_00451d20(int param_1)
 * body: 00451d20-00451d37
 */

void __fastcall FUN_00451d20(int param_1)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  *(DWORD *)(param_1 + 0xc0c) = DVar1;
  *(undefined1 *)(param_1 + 0xc18) = 0;
  return;
}


