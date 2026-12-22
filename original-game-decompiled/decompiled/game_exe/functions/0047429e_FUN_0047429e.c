
/* ==== FUN_0047429e @ 0047429e ==== 
 * signature: int * __stdcall FUN_0047429e(int param_1)
 * body: 0047429e-0047429f
 */

int * FUN_0047429e(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_0049f790;
  if (DAT_0049f790 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_0049f790 + DAT_0049f810 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_0049f790 + DAT_0049f810 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


