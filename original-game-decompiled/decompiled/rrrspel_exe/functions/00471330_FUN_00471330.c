
/* ==== FUN_00471330 @ 00471330 ==== 
 * signature: undefined4 __cdecl FUN_00471330(int param_1)
 * body: 00471330-004713ab
 */

undefined4 __cdecl FUN_00471330(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_0051cef8 != 0) {
    iVar3 = 0;
    if (0 < DAT_0051cef4) {
      iVar2 = 0;
      iVar1 = DAT_0051cef0;
      do {
        if (*(int *)(iVar1 + iVar2) == param_1) {
          *(undefined4 *)(iVar1 + iVar2) = 0xffffffff;
          *(undefined4 *)(DAT_0051cef0 + 4 + iVar2) = 0xffffffff;
          *(undefined4 *)(DAT_0051cef0 + 8 + iVar2) = 0;
          KillTimer(DAT_0050d654,*(UINT_PTR *)(DAT_0051cef0 + iVar2));
          iVar1 = DAT_0051cef0;
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0xc;
      } while (iVar3 < DAT_0051cef4);
    }
    return 0;
  }
  return 0;
}


