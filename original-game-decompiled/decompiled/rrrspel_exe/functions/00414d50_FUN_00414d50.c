
/* ==== FUN_00414d50 @ 00414d50 ==== 
 * signature: undefined __stdcall FUN_00414d50(void)
 * body: 00414d50-00414d8e
 */

void FUN_00414d50(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = &DAT_0048a7fe;
  do {
    iVar1 = FUN_00458e50(&DAT_004e5e00,(char *)((int)piVar2 + -0xe));
    *piVar2 = iVar1;
    piVar2 = (int *)((int)piVar2 + 0x12e);
  } while ((int)piVar2 < 0x48bade);
  FUN_0042ba20();
  FUN_00415390();
  FUN_0040a5d0();
  FUN_00410290();
  FUN_0040f8c0();
  return;
}


