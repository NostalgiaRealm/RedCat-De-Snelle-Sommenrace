
/* ==== FUN_0046c9a0 @ 0046c9a0 ==== 
 * signature: undefined4 __cdecl FUN_0046c9a0(int param_1)
 * body: 0046c9a0-0046ca1b
 */

undefined4 __cdecl FUN_0046c9a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_00515580 != 0) {
    iVar3 = 0;
    if (0 < DAT_0051557c) {
      iVar2 = 0;
      iVar1 = DAT_00515578;
      do {
        if (*(int *)(iVar1 + iVar2) == param_1) {
          *(undefined4 *)(iVar1 + iVar2) = 0xffffffff;
          *(undefined4 *)(DAT_00515578 + 4 + iVar2) = 0xffffffff;
          *(undefined4 *)(DAT_00515578 + 8 + iVar2) = 0;
          KillTimer(DAT_00505cdc,*(UINT_PTR *)(DAT_00515578 + iVar2));
          iVar1 = DAT_00515578;
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0xc;
      } while (iVar3 < DAT_0051557c);
    }
    return 0;
  }
  return 0;
}


