
/* ==== FUN_00430190 @ 00430190 ==== 
 * signature: undefined __stdcall FUN_00430190(void)
 * body: 00430190-004301b6
 */

void FUN_00430190(void)

{
  DWORD DVar1;
  
  if (DAT_00500678 != 0) {
    DVar1 = GetTickCount();
    if (9999 < (int)(DVar1 - DAT_00500660)) {
      DAT_00500660 = DVar1;
    }
  }
  return;
}


