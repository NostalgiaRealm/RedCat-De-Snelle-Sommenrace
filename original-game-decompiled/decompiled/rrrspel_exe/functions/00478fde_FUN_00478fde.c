
/* ==== FUN_00478fde @ 00478fde ==== 
 * signature: int * __stdcall FUN_00478fde(int param_1)
 * body: 00478fde-00478fdf
 */

int * FUN_00478fde(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_004a6e40;
  if (DAT_004a6e40 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_004a6e40 + DAT_004a6ec0 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_004a6e40 + DAT_004a6ec0 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


