
/* ==== FUN_0042e584 @ 0042e584 ==== 
 * signature: undefined __stdcall FUN_0042e584(void)
 * body: 0042e584-0042e58f
 */

void FUN_0042e584(void)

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


