
/* ==== FUN_0049aa7a @ 0049aa7a ==== 
 * signature: int __stdcall FUN_0049aa7a(void)
 * body: 0049aa7a-0049aad1
 */

int FUN_0049aa7a(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 3;
  if (3 < DAT_00542160) {
    do {
      pFVar1 = *(FILE **)(DAT_00541148 + iVar3 * 4);
      if (pFVar1 != (FILE *)0x0) {
        if ((pFVar1->_flag & 0x83) != 0) {
          iVar2 = FUN_00490551(pFVar1);
          if (iVar2 != -1) {
            iVar4 = iVar4 + 1;
          }
        }
        if (0x13 < iVar3) {
          FUN_00491545(*(LPVOID *)(DAT_00541148 + iVar3 * 4));
          *(undefined4 *)(DAT_00541148 + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00542160);
  }
  return iVar4;
}


