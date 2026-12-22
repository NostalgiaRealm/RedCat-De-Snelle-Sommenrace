
/* ==== FUN_00401af6 @ 00401af6 ==== 
 * signature: undefined __cdecl FUN_00401af6(uint * param_1)
 * body: 00401af6-00401b2b
 */

void __cdecl FUN_00401af6(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_0040841c) && (piVar1 = FUN_0040318e(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_0040a07c,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}


