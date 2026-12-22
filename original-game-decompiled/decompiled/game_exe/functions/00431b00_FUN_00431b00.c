
/* ==== FUN_00431b00 @ 00431b00 ==== 
 * signature: undefined __stdcall FUN_00431b00(void)
 * body: 00431b00-00431b39
 */

void FUN_00431b00(void)

{
  char *pcVar1;
  
  if (DAT_004d5854 != 0) {
    FUN_00431bf0();
    pcVar1 = &DAT_004da110;
    do {
      FUN_00431d70(pcVar1);
      pcVar1 = pcVar1 + 0x11c;
    } while ((int)pcVar1 < 0x4da22c);
    FUN_00432400(0x4da110);
  }
  return;
}


