
/* ==== FUN_0042e590 @ 0042e590 ==== 
 * signature: undefined __stdcall FUN_0042e590(void)
 * body: 0042e590-0042e5b6
 */

void FUN_0042e590(void)

{
  DWORD DVar1;
  
  if (DAT_004dd3c0 != 0) {
    DVar1 = GetTickCount();
    if (9999 < (int)(DVar1 - DAT_004dd3b0)) {
      DAT_004dd3b0 = DVar1;
    }
  }
  return;
}


