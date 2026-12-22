
/* ==== FUN_1000ef7a @ 1000ef7a ==== 
 * signature: SIZE_T __cdecl FUN_1000ef7a(LPCVOID param_1)
 * body: 1000ef7a-1000efa2
 */

SIZE_T __cdecl FUN_1000ef7a(LPCVOID param_1)

{
  uint uVar1;
  SIZE_T SVar2;
  
  uVar1 = FUN_10011e8e((int)param_1);
  if (uVar1 != 0) {
    return *(int *)((int)param_1 + -4) - 9;
  }
  SVar2 = HeapSize(DAT_1002faa4,0,param_1);
  return SVar2;
}


