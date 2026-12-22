
/* ==== FUN_00424780 @ 00424780 ==== 
 * signature: undefined __stdcall FUN_00424780(void)
 * body: 00424780-00424823
 */

void FUN_00424780(void)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  
  puVar3 = (uint *)0x0;
  do {
    iVar1 = FUN_00423e30((int)puVar3);
    if (*(int *)(&DAT_004b186c + iVar1 * 0x1910) != 0) {
      iVar1 = FUN_00423e30((int)puVar3);
      *(int *)(&DAT_004b1874 + iVar1 * 0x1910) = *(int *)(&DAT_004b1874 + iVar1 * 0x1910) + 1;
      iVar1 = FUN_00423e30((int)puVar3);
      iVar2 = FUN_00423e30((int)puVar3);
      if (*(int *)(&DAT_004b1874 + iVar1 * 0x1910) < *(int *)(&DAT_004b1870 + iVar2 * 0x1910)) {
        FUN_00424610(puVar3);
      }
      else {
        FUN_00424550((int)puVar3);
      }
    }
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((int)puVar3 < 0x14);
  return;
}


