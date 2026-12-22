
/* ==== FUN_00460600 @ 00460600 ==== 
 * signature: undefined __fastcall FUN_00460600(int * param_1)
 * body: 00460600-0046064c
 */

void __fastcall FUN_00460600(int *param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  
  (**(code **)*param_1)();
  (**(code **)(*param_1 + 0xc))();
  DVar1 = GetTickCount();
  DVar2 = GetTickCount();
  while (DVar1 - DVar2 < 800) {
    FUN_0048ca70();
    DVar2 = GetTickCount();
  }
  (**(code **)(*param_1 + 0x10))();
  (**(code **)(*param_1 + 8))();
  return;
}


