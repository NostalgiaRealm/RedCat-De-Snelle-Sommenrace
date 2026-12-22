
/* ==== FUN_00402d60 @ 00402d60 ==== 
 * signature: undefined4 __stdcall FUN_00402d60(void)
 * body: 00402d60-00402d96
 */

undefined4 FUN_00402d60(void)

{
  undefined **ppuVar1;
  
  DAT_00409d24 = HeapCreate(1,0x1000,0);
  if (DAT_00409d24 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_00403850();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_00409d24);
    return 0;
  }
  return 1;
}


