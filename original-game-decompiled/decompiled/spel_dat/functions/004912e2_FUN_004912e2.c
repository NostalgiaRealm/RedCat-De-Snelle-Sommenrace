
/* ==== FUN_004912e2 @ 004912e2 ==== 
 * signature: undefined __cdecl FUN_004912e2(uint * param_1)
 * body: 004912e2-00491317
 */

void __cdecl FUN_004912e2(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_004c8e64) && (piVar1 = FUN_0049613b(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_0054217c,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}


