
/* ==== FUN_004246cd @ 004246cd ==== 
 * signature: undefined __cdecl FUN_004246cd(uint * param_1)
 * body: 004246cd-00424702
 */

void __cdecl FUN_004246cd(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_00437460) && (piVar1 = FUN_00422e0b(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_0043f7dc,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}


