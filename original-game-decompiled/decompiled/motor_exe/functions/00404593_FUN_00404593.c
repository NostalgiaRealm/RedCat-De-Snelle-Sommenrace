
/* ==== FUN_00404593 @ 00404593 ==== 
 * signature: undefined FUN_00404593(void)
 * body: 00404593-004045a6
 */

int FUN_00404593(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_00402065();
  if (DAT_00407ebc != '\0') {
    iVar4 = 0;
    iVar2 = 3;
    if (3 < DAT_00409280) {
      do {
        piVar1 = *(int **)(DAT_00408268 + iVar2 * 4);
        if (piVar1 != (int *)0x0) {
          if ((*(byte *)(piVar1 + 3) & 0x83) != 0) {
            iVar3 = FUN_00401980(piVar1);
            if (iVar3 != -1) {
              iVar4 = iVar4 + 1;
            }
          }
          if (0x13 < iVar2) {
            FUN_004019d6(*(LPVOID *)(DAT_00408268 + iVar2 * 4));
            *(undefined4 *)(DAT_00408268 + iVar2 * 4) = 0;
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < DAT_00409280);
    }
    return iVar4;
  }
  return iVar2;
}


