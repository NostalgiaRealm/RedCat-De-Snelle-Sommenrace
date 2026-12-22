
/* ==== FUN_0042ddd0 @ 0042ddd0 ==== 
 * signature: undefined __stdcall FUN_0042ddd0(void)
 * body: 0042ddd0-0042ddf6
 */

void FUN_0042ddd0(void)

{
  DWORD DVar1;
  
  if (DAT_004d5c88 != 0) {
    DVar1 = GetTickCount();
    if (9999 < (int)(DVar1 - DAT_004d5c74)) {
      DAT_004d5c74 = DVar1;
    }
  }
  return;
}


