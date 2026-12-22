
/* ==== FUN_00425090 @ 00425090 ==== 
 * signature: int __stdcall FUN_00425090(void)
 * body: 00425090-004250be
 */

int FUN_00425090(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_00424ec0(iVar2);
    if (*(int *)(&DAT_004cf650 + iVar1 * 0x134) == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 100);
  return -1;
}


