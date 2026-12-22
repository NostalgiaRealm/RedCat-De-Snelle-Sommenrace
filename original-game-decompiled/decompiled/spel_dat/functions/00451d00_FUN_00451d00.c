
/* ==== FUN_00451d00 @ 00451d00 ==== 
 * signature: undefined __fastcall FUN_00451d00(int param_1)
 * body: 00451d00-00451d17
 */

void __fastcall FUN_00451d00(int param_1)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  *(DWORD *)(param_1 + 0xc0c) = DVar1;
  *(undefined1 *)(param_1 + 0xc18) = 1;
  return;
}


