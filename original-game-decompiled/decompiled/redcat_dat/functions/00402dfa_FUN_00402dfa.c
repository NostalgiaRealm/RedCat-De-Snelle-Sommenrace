
/* ==== FUN_00402dfa @ 00402dfa ==== 
 * signature: undefined4 __stdcall FUN_00402dfa(void)
 * body: 00402dfa-00402e37
 */

undefined4 FUN_00402dfa(void)

{
  DAT_0040a078 = HeapAlloc(DAT_0040a07c,0,0x140);
  if (DAT_0040a078 == (LPVOID)0x0) {
    return 0;
  }
  DAT_0040a070 = 0;
  DAT_0040a074 = 0;
  DAT_0040a06c = DAT_0040a078;
  DAT_0040a064 = 0x10;
  return 1;
}


