
/* ==== FUN_00403810 @ 00403810 ==== 
 * signature: undefined __cdecl FUN_00403810(int param_1)
 * body: 00403810-00403847
 */

void __cdecl FUN_00403810(int param_1)

{
  int *piVar1;
  uint dwBytes;
  
  dwBytes = param_1 + 0xfU & 0xfffffff0;
  if ((dwBytes <= DAT_004087b4) &&
     (piVar1 = FUN_00403bb0(param_1 + 0xfU >> 4), piVar1 != (int *)0x0)) {
    return;
  }
  HeapAlloc(DAT_00409d24,0,dwBytes);
  return;
}


