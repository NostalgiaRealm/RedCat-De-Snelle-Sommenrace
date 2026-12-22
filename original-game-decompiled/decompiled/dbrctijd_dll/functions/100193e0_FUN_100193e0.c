
/* ==== FUN_100193e0 @ 100193e0 ==== 
 * signature: int __stdcall FUN_100193e0(void)
 * body: 100193e0-10019424
 */

int FUN_100193e0(void)

{
  DWORD DVar1;
  
  if (DAT_1002da04 == 0) {
    DAT_1002da04 = 1;
    DVar1 = GetVersion();
    if (((byte)DVar1 < 4) && ((DVar1 & 0x80000000) != 0)) {
      DAT_1002da00 = 1;
    }
    else {
      DAT_1002da00 = 0;
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1002d850);
    }
  }
  return DAT_1002da04;
}


