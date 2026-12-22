
/* ==== FUN_00425011 @ 00425011 ==== 
 * signature: undefined __stdcall FUN_00425011(void)
 * body: 00425011-004250bf
 */

void FUN_00425011(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar1 = FUN_00424750(iVar3);
    if (*(int *)(&DAT_004d4444 + iVar1 * 0x1910) != 0) {
      iVar1 = FUN_00424750(iVar3);
      *(int *)(&DAT_004d444c + iVar1 * 0x1910) = *(int *)(&DAT_004d444c + iVar1 * 0x1910) + 1;
      iVar1 = FUN_00424750(iVar3);
      iVar2 = FUN_00424750(iVar3);
      if (*(int *)(&DAT_004d444c + iVar2 * 0x1910) < *(int *)(&DAT_004d4448 + iVar1 * 0x1910)) {
        FUN_00424ec0(iVar3);
      }
      else {
        FUN_00424e10(iVar3);
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x14);
  return;
}


