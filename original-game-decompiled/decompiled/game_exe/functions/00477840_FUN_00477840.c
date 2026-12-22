
/* ==== FUN_00477840 @ 00477840 ==== 
 * signature: undefined __stdcall FUN_00477840(void)
 * body: 00477840-004778f8
 */

void FUN_00477840(void)

{
  uint uVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_005171a0 == 0) {
    DAT_005171a0 = 0x200;
  }
  else if (DAT_005171a0 < 0x14) {
    DAT_005171a0 = 0x14;
  }
  DAT_00516184 = FUN_0047b140(DAT_005171a0,4);
  if (DAT_00516184 == (int *)0x0) {
    DAT_005171a0 = 0x14;
    DAT_00516184 = FUN_0047b140(0x14,4);
    if (DAT_00516184 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar3 = 0;
  ppuVar2 = &PTR_DAT_0049fed8;
  do {
    *(undefined ***)((int)DAT_00516184 + iVar3) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar3 = iVar3 + 4;
  } while ((int)ppuVar2 < 0x4a0158);
  uVar1 = 0;
  puVar4 = &DAT_0049fee8;
  do {
    iVar3 = *(int *)((&DAT_005171c0)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 8);
    if ((iVar3 == -1) || (iVar3 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar1 = uVar1 + 1;
  } while ((int)puVar4 < 0x49ff48);
  return;
}


