
/* ==== FUN_00443e77 @ 00443e77 ==== 
 * signature: undefined4 __stdcall FUN_00443e77(void)
 * body: 00443e77-00443eb4
 */

undefined4 FUN_00443e77(void)

{
  DAT_004847d8 = HeapAlloc(DAT_004847dc,0,0x140);
  if (DAT_004847d8 == (LPVOID)0x0) {
    return 0;
  }
  DAT_004847d0 = 0;
  DAT_004847d4 = 0;
  DAT_004847cc = DAT_004847d8;
  DAT_004847c4 = 0x10;
  return 1;
}


