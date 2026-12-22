
/* ==== FUN_00478670 @ 00478670 ==== 
 * signature: undefined4 __stdcall FUN_00478670(void)
 * body: 00478670-004786a6
 */

undefined4 FUN_00478670(void)

{
  undefined **ppuVar1;
  
  DAT_0051ec28 = HeapCreate(1,0x1000,0);
  if (DAT_0051ec28 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_004786b0();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_0051ec28);
    return 0;
  }
  return 1;
}


