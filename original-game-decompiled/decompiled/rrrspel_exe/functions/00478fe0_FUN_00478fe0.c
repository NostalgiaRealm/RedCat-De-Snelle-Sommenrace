
/* ==== FUN_00478fe0 @ 00478fe0 ==== 
 * signature: int * __cdecl FUN_00478fe0(int param_1)
 * body: 00478fe0-00479024
 */

int * __cdecl FUN_00478fe0(int param_1)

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


