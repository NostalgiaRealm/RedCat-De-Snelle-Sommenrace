
/* ==== FUN_00403bb1 @ 00403bb1 ==== 
 * signature: int * __cdecl FUN_00403bb1(int param_1)
 * body: 00403bb1-00403bf3
 */

int * __cdecl FUN_00403bb1(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00407418;
  if (DAT_00407418 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_00407418 + DAT_00407498 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_00407418 + DAT_00407498 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


