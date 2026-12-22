
/* ==== FUN_00426ce0 @ 00426ce0 ==== 
 * signature: undefined __stdcall FUN_00426ce0(void)
 * body: 00426ce0-00426cfd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00426ce0(void)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  if (5000 < DVar1 - _DAT_004fedbc) {
    _DAT_004fedbc = 0;
  }
  return;
}


