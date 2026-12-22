
/* ==== FUN_0040a19e @ 0040a19e ==== 
 * signature: undefined __stdcall FUN_0040a19e(void)
 * body: 0040a19e-0040a21b
 */

void FUN_0040a19e(void)

{
  int iVar1;
  
  if (*(int *)(DAT_0043d4d8 + 0x370) == *(int *)(DAT_0043d4d8 + 0xc) + -1) {
    DAT_0043d4e4 = 0;
  }
  else {
    _SmackNextFrame_4(DAT_0043d4d8);
    FUN_0040a4b6();
    if ((DAT_0043d4e4 & (DAT_0043d4e8 & 1) == 0) != 0) {
      while( true ) {
        iVar1 = _SmackWait_4(DAT_0043d4d8);
        if (((iVar1 == 0) || (DAT_0043d4e4 == 0)) || (DAT_0043d4e0 != 0)) break;
        FUN_0040a4b6();
      }
    }
  }
  return;
}


