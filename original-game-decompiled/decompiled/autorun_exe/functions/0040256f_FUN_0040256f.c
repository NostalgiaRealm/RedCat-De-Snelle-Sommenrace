
/* ==== FUN_0040256f @ 0040256f ==== 
 * signature: undefined FUN_0040256f(void)
 * body: 0040256f-0040256f
 */

void FUN_0040256f(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (*(code *)PTR_FUN_00410014)();
    if (iVar1 != 0) {
      FUN_004025d8(CONCAT31((int3)((uint)iVar1 >> 8),2));
      return;
    }
  }
  return;
}


