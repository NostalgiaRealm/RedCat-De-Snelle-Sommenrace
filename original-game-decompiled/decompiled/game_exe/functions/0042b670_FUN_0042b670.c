
/* ==== FUN_0042b670 @ 0042b670 ==== 
 * signature: undefined __stdcall FUN_0042b670(void)
 * body: 0042b670-0042b729
 */

void FUN_0042b670(void)

{
  if ((DAT_004a2134 == 1) || (DAT_004d5bb4 == 1)) {
    if (DAT_004d5bd4 == 0) {
      DAT_004d5bd4 = 1;
      if ((DAT_004d580c != 0) && (DAT_004d586c != 0)) {
        FUN_00420f80(DAT_0048dc9c,1);
        FUN_00420f80(DAT_0048dca0,1);
        return;
      }
      FUN_00430f70(1);
    }
  }
  else if (DAT_004d5bd4 != 0) {
    DAT_004d5bd4 = 0;
    if ((DAT_004d580c != 0) && (DAT_004d586c != 0)) {
      FUN_00420f80(DAT_0048dc9c,0);
      FUN_00420f80(DAT_0048dca0,0);
      return;
    }
    FUN_00430f70(0);
    return;
  }
  return;
}


