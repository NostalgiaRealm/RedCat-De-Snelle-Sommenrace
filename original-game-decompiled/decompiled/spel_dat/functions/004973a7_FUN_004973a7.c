
/* ==== FUN_004973a7 @ 004973a7 ==== 
 * signature: int * __cdecl FUN_004973a7(int param_1)
 * body: 004973a7-004973e9
 */

int * __cdecl FUN_004973a7(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_004c9350;
  if (DAT_004c9350 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_004c9350 + DAT_004c93d0 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_004c9350 + DAT_004c93d0 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


