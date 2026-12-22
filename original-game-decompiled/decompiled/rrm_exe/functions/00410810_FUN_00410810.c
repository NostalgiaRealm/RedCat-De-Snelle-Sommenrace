
/* ==== FUN_00410810 @ 00410810 ==== 
 * signature: undefined __fastcall FUN_00410810(int param_1)
 * body: 00410810-0041086d
 */

void __fastcall FUN_00410810(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x113) == '\0') {
    if (*(int *)(param_1 + 0x11f) <= *(int *)(param_1 + 0x11b)) {
      *(int *)(param_1 + 0x11b) = *(int *)(param_1 + 0x11f);
      iVar1 = FUN_00415b60();
      FUN_004188f0(iVar1);
      return;
    }
    *(int *)(param_1 + 0x11b) = *(int *)(param_1 + 0x11b) + 1;
    iVar1 = *(int *)(param_1 + 0x133);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x133);
    if (*(int *)(param_1 + 0x127) + -1 <= iVar1) {
      iVar1 = FUN_00415b60();
      FUN_004188f0(iVar1);
      return;
    }
  }
  *(int *)(param_1 + 0x133) = iVar1 + 1;
  return;
}


