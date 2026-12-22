
/* ==== FUN_00405956 @ 00405956 ==== 
 * signature: undefined FUN_00405956(void)
 * body: 00405956-004059ad
 */

int FUN_00405956(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 3;
  if (3 < DAT_0040a060) {
    do {
      pFVar1 = *(FILE **)(DAT_00409048 + iVar3 * 4);
      if (pFVar1 != (FILE *)0x0) {
        if ((pFVar1->_flag & 0x83) != 0) {
          iVar2 = FUN_00401a00(pFVar1);
          if (iVar2 != -1) {
            iVar4 = iVar4 + 1;
          }
        }
        if (0x13 < iVar3) {
          FUN_00401a89(*(LPVOID *)(DAT_00409048 + iVar3 * 4));
          *(undefined4 *)(DAT_00409048 + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_0040a060);
  }
  return iVar4;
}


