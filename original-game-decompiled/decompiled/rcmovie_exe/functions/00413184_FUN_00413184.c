
/* ==== FUN_00413184 @ 00413184 ==== 
 * signature: undefined __stdcall FUN_00413184(void)
 * body: 00413184-004131b2
 */

void FUN_00413184(void)

{
  int iVar1;
  
  if (DAT_00433fdc != 0xffffffff) {
    do {
      iVar1 = FUN_00413340(DAT_00433fdc);
      if (iVar1 == 0) {
        return;
      }
      iVar1 = FUN_0040a8cd();
    } while (iVar1 == 0);
  }
  return;
}


