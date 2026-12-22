
/* ==== FUN_0040a062 @ 0040a062 ==== 
 * signature: undefined __register FUN_0040a062(int * param_1, char param_2)
 * body: 0040a062-0040a063
 */

void FUN_0040a062(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00402b04(param_1,param_2);
  FUN_0040a0e0((int)piVar1);
  FUN_00402994(piVar1,extraout_DL & 0xfc);
  CloseHandle((HANDLE)piVar1[7]);
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 1));
  if ('\0' < (char)extraout_DL) {
    FUN_00402af4(piVar1);
  }
  return;
}


