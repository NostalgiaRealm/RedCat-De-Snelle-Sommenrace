
/* ==== FUN_00473930 @ 00473930 ==== 
 * signature: undefined4 __stdcall FUN_00473930(void)
 * body: 00473930-00473966
 */

undefined4 FUN_00473930(void)

{
  undefined **ppuVar1;
  
  DAT_005172c8 = HeapCreate(1,0x1000,0);
  if (DAT_005172c8 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_00473970();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_005172c8);
    return 0;
  }
  return 1;
}


