
/* ==== FUN_00440b2c @ 00440b2c ==== 
 * signature: undefined __cdecl FUN_00440b2c(uint * param_1)
 * body: 00440b2c-00440b61
 */

void __cdecl FUN_00440b2c(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_0046b944) && (piVar1 = FUN_0044420b(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_004847dc,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}


