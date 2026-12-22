
/* ==== FUN_00425ea0 @ 00425ea0 ==== 
 * signature: int __stdcall FUN_00425ea0(void)
 * body: 00425ea0-00425ece
 */

int FUN_00425ea0(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_004258a0(iVar2);
    if (*(int *)(&DAT_004d6fd8 + iVar1 * 300) == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x46);
  return -1;
}


