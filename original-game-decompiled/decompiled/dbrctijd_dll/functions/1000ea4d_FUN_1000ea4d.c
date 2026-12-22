
/* ==== FUN_1000ea4d @ 1000ea4d ==== 
 * signature: undefined __cdecl FUN_1000ea4d(uint * param_1)
 * body: 1000ea4d-1000ea82
 */

void __cdecl FUN_1000ea4d(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_1002c7e0) && (piVar1 = FUN_100121e4(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_1002faa4,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}


