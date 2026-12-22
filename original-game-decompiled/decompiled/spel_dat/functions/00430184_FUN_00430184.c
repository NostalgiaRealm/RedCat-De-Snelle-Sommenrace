
/* ==== FUN_00430184 @ 00430184 ==== 
 * signature: undefined __stdcall FUN_00430184(void)
 * body: 00430184-0043018f
 */

void FUN_00430184(void)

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


