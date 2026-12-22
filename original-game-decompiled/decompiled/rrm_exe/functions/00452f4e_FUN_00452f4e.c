
/* ==== FUN_00452f4e @ 00452f4e ==== 
 * signature: int * __cdecl FUN_00452f4e(int param_1)
 * body: 00452f4e-00452f90
 */

int * __cdecl FUN_00452f4e(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00475b18;
  if (DAT_00475b18 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_00475b18 + DAT_00475b98 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_00475b18 + DAT_00475b98 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


