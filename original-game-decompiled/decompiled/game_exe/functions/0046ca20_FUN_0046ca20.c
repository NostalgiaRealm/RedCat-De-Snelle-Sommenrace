
/* ==== FUN_0046ca20 @ 0046ca20 ==== 
 * signature: undefined4 __stdcall FUN_0046ca20(void)
 * body: 0046ca20-0046ca7a
 */

undefined4 FUN_0046ca20(void)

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
        if (((*(int *)(iVar1 + iVar2) != -1) && (*(int *)(iVar1 + 4 + iVar2) != -1)) &&
           (*(int *)(iVar1 + 8 + iVar2) != 0)) {
          FUN_0046c9a0(*(int *)(iVar1 + iVar2));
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


