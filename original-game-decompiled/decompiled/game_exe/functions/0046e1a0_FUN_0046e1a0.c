
/* ==== FUN_0046e1a0 @ 0046e1a0 ==== 
 * signature: undefined __cdecl FUN_0046e1a0(int param_1)
 * body: 0046e1a0-0046e1d7
 */

void __cdecl FUN_0046e1a0(int param_1)

{
  int *piVar1;
  uint dwBytes;
  
  dwBytes = param_1 + 0xfU & 0xfffffff0;
  if ((dwBytes <= DAT_0049f78c) &&
     (piVar1 = FUN_00473cd0(param_1 + 0xfU >> 4), piVar1 != (int *)0x0)) {
    return;
  }
  HeapAlloc(DAT_005172c8,0,dwBytes);
  return;
}


