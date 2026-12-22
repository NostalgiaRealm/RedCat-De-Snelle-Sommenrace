
/* ==== FUN_1001354c @ 1001354c ==== 
 * signature: int __stdcall FUN_1001354c(void)
 * body: 1001354c-100135a3
 */

int FUN_1001354c(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 3;
  if (3 < DAT_10030ac0) {
    do {
      pFVar1 = *(FILE **)(DAT_1002faa8 + iVar3 * 4);
      if (pFVar1 != (FILE *)0x0) {
        if ((pFVar1->_flag & 0x83) != 0) {
          iVar2 = FUN_1000e10e(pFVar1);
          if (iVar2 != -1) {
            iVar4 = iVar4 + 1;
          }
        }
        if (0x13 < iVar3) {
          FUN_1000ea83(*(LPVOID *)(DAT_1002faa8 + iVar3 * 4));
          *(undefined4 *)(DAT_1002faa8 + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_10030ac0);
  }
  return iVar4;
}


