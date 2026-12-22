
/* ==== FUN_0042f380 @ 0042f380 ==== 
 * signature: undefined4 __cdecl FUN_0042f380(int param_1)
 * body: 0042f380-0042f3fe
 */

undefined4 __cdecl FUN_0042f380(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_00482f38 != 0) {
    iVar3 = 0;
    if (0 < DAT_00482f34) {
      iVar2 = 0;
      iVar1 = DAT_00482f30;
      do {
        if (*(int *)(iVar2 + iVar1) == param_1) {
          *(undefined4 *)(iVar2 + iVar1) = 0xffffffff;
          *(undefined4 *)(iVar2 + 4 + DAT_00482f30) = 0xffffffff;
          *(undefined4 *)(iVar2 + 8 + DAT_00482f30) = 0;
          KillTimer(DAT_004734a4,*(UINT_PTR *)(iVar2 + DAT_00482f30));
          iVar1 = DAT_00482f30;
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0xc;
      } while (iVar3 < DAT_00482f34);
    }
    return 0;
  }
  return 0;
}


