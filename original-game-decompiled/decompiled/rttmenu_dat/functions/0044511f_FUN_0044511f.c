
/* ==== FUN_0044511f @ 0044511f ==== 
 * signature: int * __cdecl FUN_0044511f(int param_1)
 * body: 0044511f-00445161
 */

int * __cdecl FUN_0044511f(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_0046bbc8;
  if (DAT_0046bbc8 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_0046bbc8 + DAT_0046bc48 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_0046bbc8 + DAT_0046bc48 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


