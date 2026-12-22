
/* ==== FUN_00424220 @ 00424220 ==== 
 * signature: undefined __stdcall FUN_00424220(void)
 * body: 00424220-004242c3
 */

void FUN_00424220(void)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  
  puVar3 = (uint *)0x0;
  do {
    iVar1 = FUN_004238d0((int)puVar3);
    if (*(int *)(&DAT_004aa134 + iVar1 * 0x1910) != 0) {
      iVar1 = FUN_004238d0((int)puVar3);
      *(int *)(&DAT_004aa13c + iVar1 * 0x1910) = *(int *)(&DAT_004aa13c + iVar1 * 0x1910) + 1;
      iVar1 = FUN_004238d0((int)puVar3);
      iVar2 = FUN_004238d0((int)puVar3);
      if (*(int *)(&DAT_004aa13c + iVar1 * 0x1910) < *(int *)(&DAT_004aa138 + iVar2 * 0x1910)) {
        FUN_004240b0(puVar3);
      }
      else {
        FUN_00423ff0((int)puVar3);
      }
    }
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((int)puVar3 < 0x14);
  return;
}


