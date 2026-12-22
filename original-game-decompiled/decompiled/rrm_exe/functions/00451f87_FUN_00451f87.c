
/* ==== FUN_00451f87 @ 00451f87 ==== 
 * signature: undefined __stdcall FUN_00451f87(void)
 * body: 00451f87-0045202b
 */

void FUN_00451f87(void)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = 0x14;
  if (DAT_0047ed40 == 0) {
    iVar1 = 0x200;
  }
  else if (0x13 < DAT_0047ed40) goto LAB_00451fa6;
  DAT_0047ed40 = iVar1;
LAB_00451fa6:
  DAT_0047dd28 = FUN_0044f67c(DAT_0047ed40,4);
  if (DAT_0047dd28 == (int *)0x0) {
    DAT_0047ed40 = 0x14;
    DAT_0047dd28 = FUN_0044f67c(0x14,4);
    if (DAT_0047dd28 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar1 = 0;
  ppuVar2 = &PTR_DAT_00475638;
  do {
    *(undefined ***)(iVar1 + (int)DAT_0047dd28) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar1 = iVar1 + 4;
  } while ((int)ppuVar2 < 0x4758b8);
  uVar4 = 0;
  puVar3 = &DAT_00475648;
  do {
    iVar1 = *(int *)((&DAT_0047da00)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar3 = 0xffffffff;
    }
    puVar3 = puVar3 + 8;
    uVar4 = uVar4 + 1;
  } while ((int)puVar3 < 0x4756a8);
  return;
}


