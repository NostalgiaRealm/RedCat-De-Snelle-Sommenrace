
/* ==== FUN_00420ebe @ 00420ebe ==== 
 * signature: int * __cdecl FUN_00420ebe(int param_1)
 * body: 00420ebe-00420f00
 */

int * __cdecl FUN_00420ebe(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00437100;
  if (DAT_00437100 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_00437100 + DAT_00437180 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_00437100 + DAT_00437180 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


