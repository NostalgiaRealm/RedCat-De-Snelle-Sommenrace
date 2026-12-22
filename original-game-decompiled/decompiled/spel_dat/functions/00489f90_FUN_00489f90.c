
/* ==== FUN_00489f90 @ 00489f90 ==== 
 * signature: undefined4 __cdecl FUN_00489f90(int * param_1)
 * body: 00489f90-00489fbd
 */

undefined4 __cdecl FUN_00489f90(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_005360f4 != 0) {
    iVar2 = *param_1;
    while (-1 < iVar2) {
      FUN_004899a0(iVar2);
      piVar1 = param_1 + 1;
      param_1 = param_1 + 1;
      iVar2 = *piVar1;
    }
    return 0;
  }
  return 0;
}


