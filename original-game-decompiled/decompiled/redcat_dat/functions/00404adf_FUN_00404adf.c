
/* ==== FUN_00404adf @ 00404adf ==== 
 * signature: undefined FUN_00404adf(void)
 * body: 00404adf-00404af2
 */

int FUN_00404adf(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_004020c6();
  if (DAT_00408ca4 != '\0') {
    iVar4 = 0;
    iVar2 = 3;
    if (3 < DAT_0040a060) {
      do {
        pFVar1 = *(FILE **)(DAT_00409048 + iVar2 * 4);
        if (pFVar1 != (FILE *)0x0) {
          if ((pFVar1->_flag & 0x83) != 0) {
            iVar3 = FUN_00401a00(pFVar1);
            if (iVar3 != -1) {
              iVar4 = iVar4 + 1;
            }
          }
          if (0x13 < iVar2) {
            FUN_00401a89(*(LPVOID *)(DAT_00409048 + iVar2 * 4));
            *(undefined4 *)(DAT_00409048 + iVar2 * 4) = 0;
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < DAT_0040a060);
    }
    return iVar4;
  }
  return iVar2;
}


