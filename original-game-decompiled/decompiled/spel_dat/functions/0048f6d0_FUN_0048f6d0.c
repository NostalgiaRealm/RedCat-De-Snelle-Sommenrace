
/* ==== FUN_0048f6d0 @ 0048f6d0 ==== 
 * signature: undefined4 __cdecl FUN_0048f6d0(int param_1)
 * body: 0048f6d0-0048f74e
 */

undefined4 __cdecl FUN_0048f6d0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_005404d0 != 0) {
    iVar3 = 0;
    if (0 < DAT_005404cc) {
      iVar2 = 0;
      iVar1 = DAT_005404c8;
      do {
        if (*(int *)(iVar2 + iVar1) == param_1) {
          *(undefined4 *)(iVar2 + iVar1) = 0xffffffff;
          *(undefined4 *)(iVar2 + 4 + DAT_005404c8) = 0xffffffff;
          *(undefined4 *)(iVar2 + 8 + DAT_005404c8) = 0;
          KillTimer(DAT_00530d64,*(UINT_PTR *)(iVar2 + DAT_005404c8));
          iVar1 = DAT_005404c8;
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0xc;
      } while (iVar3 < DAT_005404cc);
    }
    return 0;
  }
  return 0;
}


