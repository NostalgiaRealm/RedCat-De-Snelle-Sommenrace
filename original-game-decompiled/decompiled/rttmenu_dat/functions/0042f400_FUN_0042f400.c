
/* ==== FUN_0042f400 @ 0042f400 ==== 
 * signature: undefined4 __stdcall FUN_0042f400(void)
 * body: 0042f400-0042f457
 */

undefined4 FUN_0042f400(void)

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
        if (((*(int *)(iVar2 + iVar1) != -1) && (*(int *)(iVar2 + 4 + iVar1) != -1)) &&
           (*(int *)(iVar2 + 8 + iVar1) != 0)) {
          FUN_0042f380(*(int *)(iVar2 + iVar1));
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


