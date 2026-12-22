
/* ==== FUN_0046d9f0 @ 0046d9f0 ==== 
 * signature: undefined __stdcall FUN_0046d9f0(void)
 * body: 0046d9f0-0046da2d
 */

void FUN_0046d9f0(void)

{
  int iVar1;
  
  if ((DAT_00512ab4 != 0) && (DAT_00512aac != 0)) {
    if ((DAT_004a38d4 != 1) && (DAT_004a38d4 == 2)) {
      iVar1 = FUN_00471580();
      FUN_0046dd90(iVar1);
    }
    ShowCursor(0);
    DAT_00512ab4 = 0;
  }
  return;
}


