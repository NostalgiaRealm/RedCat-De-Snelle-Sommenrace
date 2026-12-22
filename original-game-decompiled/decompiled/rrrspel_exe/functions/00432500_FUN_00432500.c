
/* ==== FUN_00432500 @ 00432500 ==== 
 * signature: undefined __stdcall FUN_00432500(void)
 * body: 00432500-00432539
 */

void FUN_00432500(void)

{
  char *pcVar1;
  
  if (DAT_004dcf8c != 0) {
    FUN_004325f0();
    pcVar1 = &DAT_004e1a48;
    do {
      FUN_00432770(pcVar1);
      pcVar1 = pcVar1 + 0x11c;
    } while ((int)pcVar1 < 0x4e1b64);
    FUN_00432e00(0x4e1a48);
  }
  return;
}


