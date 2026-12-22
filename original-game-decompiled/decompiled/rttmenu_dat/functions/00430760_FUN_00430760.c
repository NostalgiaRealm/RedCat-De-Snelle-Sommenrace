
/* ==== FUN_00430760 @ 00430760 ==== 
 * signature: undefined __cdecl FUN_00430760(int param_1)
 * body: 00430760-004307e5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00430760(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_EDI;
  
  iVar1 = param_1;
  do {
    iVar1 = FUN_0042b3b0(iVar1,6,unaff_EDI);
    if (iVar1 == -1) goto LAB_00430798;
    iVar2 = FUN_0042b780(iVar1);
  } while (*(int *)(iVar2 + 0x1d) != 4);
  *(undefined4 *)(iVar2 + 0x1d) = 0;
  param_1 = iVar1;
LAB_004307c0:
  _DAT_0048318c = (HWND)FUN_0042b5b0(param_1);
  _DAT_00483188 = 0;
  SendMessageA(_DAT_0048318c,0x2b,0,0x483178);
  return;
LAB_00430798:
  do {
    param_1 = FUN_0042b410(param_1,6,unaff_EDI);
    if (param_1 == -1) {
      return;
    }
    iVar1 = FUN_0042b780(param_1);
  } while (*(int *)(iVar1 + 0x1d) != 4);
  *(undefined4 *)(iVar1 + 0x1d) = 0;
  goto LAB_004307c0;
}


