
/* ==== FUN_00405156 @ 00405156 ==== 
 * signature: undefined FUN_00405156(void)
 * body: 00405156-004051ad
 */

int FUN_00405156(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 3;
  if (3 < DAT_00409280) {
    do {
      piVar1 = *(int **)(DAT_00408268 + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        if ((*(byte *)(piVar1 + 3) & 0x83) != 0) {
          iVar2 = FUN_00401980(piVar1);
          if (iVar2 != -1) {
            iVar4 = iVar4 + 1;
          }
        }
        if (0x13 < iVar3) {
          FUN_004019d6(*(LPVOID *)(DAT_00408268 + iVar3 * 4));
          *(undefined4 *)(DAT_00408268 + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00409280);
  }
  return iVar4;
}


