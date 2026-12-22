
/* ==== FUN_004022d0 @ 004022d0 ==== 
 * signature: int * __cdecl FUN_004022d0(int param_1)
 * body: 004022d0-00402314
 */

int * __cdecl FUN_004022d0(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_004060b0;
  if (DAT_004060b0 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_004060b0 + DAT_00406130 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_004060b0 + DAT_00406130 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


