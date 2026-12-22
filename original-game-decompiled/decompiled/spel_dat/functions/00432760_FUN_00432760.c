
/* ==== FUN_00432760 @ 00432760 ==== 
 * signature: undefined __stdcall FUN_00432760(void)
 * body: 00432760-00432787
 */

void FUN_00432760(void)

{
  if ((DAT_005006e9 & 1) == 0) {
    DAT_005006e9 = DAT_005006e9 | 1;
    FUN_0048ff6e(&DAT_00500688,0x10,6,FUN_0040b1d0);
  }
  return;
}


