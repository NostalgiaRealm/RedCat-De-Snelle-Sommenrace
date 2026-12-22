
/* ==== FUN_00424b00 @ 00424b00 ==== 
 * signature: int __stdcall FUN_00424b00(void)
 * body: 00424b00-00424b2e
 */

int FUN_00424b00(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_00424930(iVar2);
    if (*(int *)(&DAT_004c7f18 + iVar1 * 0x134) == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 100);
  return -1;
}


