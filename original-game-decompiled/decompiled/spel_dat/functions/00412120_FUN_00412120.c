
/* ==== FUN_00412120 @ 00412120 ==== 
 * signature: undefined __stdcall FUN_00412120(void)
 * body: 00412120-00412170
 */

void FUN_00412120(void)

{
  DWORD DVar1;
  DWORD DVar2;
  
  if (DAT_004cb828 != 0) {
    DVar1 = GetTickCount();
    DVar2 = GetTickCount();
    if (199 < DVar2 - DAT_004cb838) {
      DAT_004cb838 = DVar1;
      FUN_0043a110();
      DAT_004cb834 = (uint)(DAT_004cb834 == 0);
    }
  }
  return;
}


