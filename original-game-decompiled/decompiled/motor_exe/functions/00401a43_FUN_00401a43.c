
/* ==== FUN_00401a43 @ 00401a43 ==== 
 * signature: undefined __cdecl FUN_00401a43(uint * param_1)
 * body: 00401a43-00401a78
 */

void __cdecl FUN_00401a43(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_0040740c) && (piVar1 = FUN_00402d4e(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_0040929c,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}


