
/* ==== FUN_004510af @ 004510af ==== 
 * signature: undefined4 __stdcall FUN_004510af(void)
 * body: 004510af-004510ec
 */

undefined4 FUN_004510af(void)

{
  DAT_0047ed58 = HeapAlloc(DAT_0047ed5c,0,0x140);
  if (DAT_0047ed58 == (LPVOID)0x0) {
    return 0;
  }
  DAT_0047ed50 = 0;
  DAT_0047ed54 = 0;
  DAT_0047ed4c = DAT_0047ed58;
  DAT_0047ed44 = 0x10;
  return 1;
}


