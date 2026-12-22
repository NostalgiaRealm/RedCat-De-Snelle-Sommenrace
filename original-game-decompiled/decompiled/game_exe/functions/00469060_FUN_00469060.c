
/* ==== FUN_00469060 @ 00469060 ==== 
 * signature: undefined __stdcall FUN_00469060(void)
 * body: 00469060-0046909d
 */

void FUN_00469060(void)

{
  int iVar1;
  
  if ((DAT_0050b13c != 0) && (DAT_0050b134 != 0)) {
    if ((DAT_0049c21c != 1) && (DAT_0049c21c == 2)) {
      iVar1 = FUN_0046cbf0();
      FUN_00469400(iVar1);
    }
    ShowCursor(0);
    DAT_0050b13c = 0;
  }
  return;
}


