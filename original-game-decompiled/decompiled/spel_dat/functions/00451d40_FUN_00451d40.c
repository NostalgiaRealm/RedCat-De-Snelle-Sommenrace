
/* ==== FUN_00451d40 @ 00451d40 ==== 
 * signature: undefined __fastcall FUN_00451d40(int param_1)
 * body: 00451d40-00451d50
 */

void __fastcall FUN_00451d40(int param_1)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  *(DWORD *)(param_1 + 0xc10) = DVar1;
  return;
}


