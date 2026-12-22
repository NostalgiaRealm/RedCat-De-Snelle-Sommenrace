
/* ==== FUN_00415380 @ 00415380 ==== 
 * signature: undefined __stdcall FUN_00415380(void)
 * body: 00415380-004153d3
 */

void FUN_00415380(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = &DAT_004a8436;
  do {
    iVar2 = FUN_00479e00(&DAT_00508a70,(char *)((int)piVar3 + -0xe));
    *piVar3 = iVar2;
    piVar3 = (int *)((int)piVar3 + 0x12a);
  } while ((int)piVar3 < 0x4a8eb0);
  cVar1 = FUN_004153e0();
  if (cVar1 == '\0') {
    FUN_00483530((byte *)s__s__d____RCR_grid_triggers_not_f_004a8f28);
  }
  FUN_0042ce90();
  FUN_00416bb0();
  FUN_004070f0();
  return;
}


