
/* ==== FUN_00426200 @ 00426200 ==== 
 * signature: undefined __stdcall FUN_00426200(void)
 * body: 00426200-0042623c
 */

void FUN_00426200(void)

{
  int iVar1;
  
  if ((DAT_0047352c != 0) && (DAT_00473524 != 0)) {
    if (DAT_00464d60 == 2) {
      iVar1 = FUN_0042add0();
      FUN_004267d0(iVar1);
    }
    ShowCursor(0);
    DAT_0047352c = 0;
  }
  return;
}


