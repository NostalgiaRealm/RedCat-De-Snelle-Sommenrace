
/* ==== FUN_004029ba @ 004029ba ==== 
 * signature: undefined4 __stdcall FUN_004029ba(void)
 * body: 004029ba-004029f7
 */

undefined4 FUN_004029ba(void)

{
  DAT_00409298 = HeapAlloc(DAT_0040929c,0,0x140);
  if (DAT_00409298 == (LPVOID)0x0) {
    return 0;
  }
  DAT_00409290 = 0;
  DAT_00409294 = 0;
  DAT_0040928c = DAT_00409298;
  DAT_00409284 = 0x10;
  return 1;
}


