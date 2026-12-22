
/* ==== FUN_00423930 @ 00423930 ==== 
 * signature: int __stdcall FUN_00423930(void)
 * body: 00423930-00423962
 */

int FUN_00423930(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_004238d0(iVar2);
    if (*(int *)(&DAT_004aa134 + iVar1 * 0x1910) == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x14);
  return -1;
}


