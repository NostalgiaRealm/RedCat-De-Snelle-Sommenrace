
/* ==== FUN_00404300 @ 00404300 ==== 
 * signature: int __stdcall FUN_00404300(void)
 * body: 00404300-00404367
 */

int FUN_00404300(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 3;
  iVar4 = 0;
  if (3 < DAT_00409d20) {
    do {
      piVar1 = *(int **)(DAT_00408d0c + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        if (((*(byte *)(piVar1 + 3) & 0x83) != 0) && (iVar2 = FUN_004044f0(piVar1), iVar2 != -1)) {
          iVar4 = iVar4 + 1;
        }
        if (0x13 < iVar3) {
          FUN_00403750(*(undefined **)(DAT_00408d0c + iVar3 * 4));
          *(undefined4 *)(DAT_00408d0c + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00409d20);
  }
  return iVar4;
}


