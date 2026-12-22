
/* ==== FUN_00426098 @ 00426098 ==== 
 * signature: int __stdcall FUN_00426098(void)
 * body: 00426098-004260ef
 */

int FUN_00426098(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 3;
  if (3 < DAT_0043f7c0) {
    do {
      pFVar1 = *(FILE **)(DAT_0043e7a8 + iVar3 * 4);
      if (pFVar1 != (FILE *)0x0) {
        if ((pFVar1->_flag & 0x83) != 0) {
          iVar2 = FUN_0041f2b8(pFVar1);
          if (iVar2 != -1) {
            iVar4 = iVar4 + 1;
          }
        }
        if (0x13 < iVar3) {
          FUN_0041fce3(*(LPVOID *)(DAT_0043e7a8 + iVar3 * 4));
          *(undefined4 *)(DAT_0043e7a8 + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_0043f7c0);
  }
  return iVar4;
}


