
/* ==== FUN_00414a20 @ 00414a20 ==== 
 * signature: undefined __stdcall FUN_00414a20(void)
 * body: 00414a20-00414a63
 */

void FUN_00414a20(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = &DAT_0048376e;
  do {
    iVar1 = FUN_004544bc(&DAT_004de4c8,(char *)((int)piVar2 + -0xe));
    *piVar2 = iVar1;
    piVar2 = (int *)((int)piVar2 + 0x12a);
  } while ((int)piVar2 < 0x484a0e);
  FUN_0042b360();
  FUN_00410210();
  FUN_00415040();
  FUN_0040a500();
  FUN_00410050();
  FUN_0040f6c0();
  return;
}


