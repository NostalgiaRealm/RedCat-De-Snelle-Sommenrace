
/* ==== FUN_004044ee @ 004044ee ==== 
 * signature: undefined __stdcall FUN_004044ee(void)
 * body: 004044ee-00404592
 */

void FUN_004044ee(void)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = 0x14;
  if (DAT_00409280 == 0) {
    iVar1 = 0x200;
  }
  else if (0x13 < DAT_00409280) goto LAB_0040450d;
  DAT_00409280 = iVar1;
LAB_0040450d:
  DAT_00408268 = FUN_004050d9(DAT_00409280,4);
  if (DAT_00408268 == (int *)0x0) {
    DAT_00409280 = 0x14;
    DAT_00408268 = FUN_004050d9(0x14,4);
    if (DAT_00408268 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar1 = 0;
  ppuVar2 = &PTR_DAT_00407540;
  do {
    *(undefined ***)(iVar1 + (int)DAT_00408268) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar1 = iVar1 + 4;
  } while ((int)ppuVar2 < 0x4077c0);
  uVar4 = 0;
  puVar3 = &DAT_00407550;
  do {
    iVar1 = *(int *)((&DAT_004092a0)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar3 = 0xffffffff;
    }
    puVar3 = puVar3 + 8;
    uVar4 = uVar4 + 1;
  } while ((int)puVar3 < 0x4075b0);
  return;
}


