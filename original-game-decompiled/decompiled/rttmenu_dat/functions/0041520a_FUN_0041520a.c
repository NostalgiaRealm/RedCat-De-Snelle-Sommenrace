
/* ==== FUN_0041520a @ 0041520a ==== 
 * signature: undefined __stdcall FUN_0041520a(uint param_1)
 * body: 0041520a-00415236
 */

void FUN_0041520a(uint param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  
  DVar1 = GetTickCount();
  while( true ) {
    DVar2 = GetTickCount();
    if (param_1 <= DVar2 - DVar1) break;
    FUN_00412b80();
  }
  return;
}


