
/* ==== FUN_00425910 @ 00425910 ==== 
 * signature: int __stdcall FUN_00425910(void)
 * body: 00425910-0042593e
 */

int FUN_00425910(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_00425310(iVar2);
    if (*(int *)(&DAT_004cf8a0 + iVar1 * 300) == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x46);
  return -1;
}


