
/* ==== FUN_00403ff1 @ 00403ff1 ==== 
 * signature: int * __cdecl FUN_00403ff1(int param_1)
 * body: 00403ff1-00404033
 */

int * __cdecl FUN_00403ff1(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00408428;
  if (DAT_00408428 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_00408428 + DAT_004084a8 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_00408428 + DAT_004084a8 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


