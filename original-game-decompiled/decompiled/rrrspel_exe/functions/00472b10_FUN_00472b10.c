
/* ==== FUN_00472b10 @ 00472b10 ==== 
 * signature: undefined __cdecl FUN_00472b10(int param_1)
 * body: 00472b10-00472b47
 */

void __cdecl FUN_00472b10(int param_1)

{
  int *piVar1;
  uint dwBytes;
  
  dwBytes = param_1 + 0xfU & 0xfffffff0;
  if ((dwBytes <= DAT_004a6e3c) &&
     (piVar1 = FUN_00478a10(param_1 + 0xfU >> 4), piVar1 != (int *)0x0)) {
    return;
  }
  HeapAlloc(DAT_0051ec28,0,dwBytes);
  return;
}


