
/* ==== FUN_00426490 @ 00426490 ==== 
 * signature: int __stdcall FUN_00426490(void)
 * body: 00426490-004264be
 */

int FUN_00426490(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_00425f00(iVar2);
    if (*(int *)(&DAT_004f9bb0 + iVar1 * 300) == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x46);
  return -1;
}


