
/* ==== FUN_00446e65 @ 00446e65 ==== 
 * signature: int __stdcall FUN_00446e65(void)
 * body: 00446e65-00446ebc
 */

int FUN_00446e65(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 3;
  if (3 < DAT_004847c0) {
    do {
      pFVar1 = *(FILE **)(DAT_004837a4 + iVar3 * 4);
      if (pFVar1 != (FILE *)0x0) {
        if ((pFVar1->_flag & 0x83) != 0) {
          iVar2 = FUN_00440873(pFVar1);
          if (iVar2 != -1) {
            iVar4 = iVar4 + 1;
          }
        }
        if (0x13 < iVar3) {
          FUN_00440b62(*(LPVOID *)(DAT_004837a4 + iVar3 * 4));
          *(undefined4 *)(DAT_004837a4 + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_004847c0);
  }
  return iVar4;
}


