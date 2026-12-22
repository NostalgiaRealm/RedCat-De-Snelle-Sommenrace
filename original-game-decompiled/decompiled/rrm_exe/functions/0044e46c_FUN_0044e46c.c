
/* ==== FUN_0044e46c @ 0044e46c ==== 
 * signature: undefined __cdecl FUN_0044e46c(uint * param_1)
 * body: 0044e46c-0044e4a1
 */

void __cdecl FUN_0044e46c(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_00475634) && (piVar1 = FUN_00451443(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_0047ed5c,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}


