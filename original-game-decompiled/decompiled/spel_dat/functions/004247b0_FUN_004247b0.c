
/* ==== FUN_004247b0 @ 004247b0 ==== 
 * signature: int __stdcall FUN_004247b0(void)
 * body: 004247b0-004247e2
 */

int FUN_004247b0(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_00424750(iVar2);
    if (*(int *)(&DAT_004d4444 + iVar1 * 0x1910) == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x14);
  return -1;
}


