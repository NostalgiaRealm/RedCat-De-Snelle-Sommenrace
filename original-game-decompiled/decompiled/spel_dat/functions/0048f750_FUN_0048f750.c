
/* ==== FUN_0048f750 @ 0048f750 ==== 
 * signature: undefined4 __stdcall FUN_0048f750(void)
 * body: 0048f750-0048f7a7
 */

undefined4 FUN_0048f750(void)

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
        if (((*(int *)(iVar2 + iVar1) != -1) && (*(int *)(iVar2 + 4 + iVar1) != -1)) &&
           (*(int *)(iVar2 + 8 + iVar1) != 0)) {
          FUN_0048f6d0(*(int *)(iVar2 + iVar1));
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


