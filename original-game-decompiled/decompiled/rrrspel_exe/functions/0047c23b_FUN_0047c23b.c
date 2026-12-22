
/* ==== FUN_0047c23b @ 0047c23b ==== 
 * signature: undefined __stdcall FUN_0047c23b(void)
 * body: 0047c23b-0047c23f
 */

void FUN_0047c23b(void)

{
  uint uVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_0051eb00 == 0) {
    DAT_0051eb00 = 0x200;
  }
  else if (DAT_0051eb00 < 0x14) {
    DAT_0051eb00 = 0x14;
  }
  DAT_0051daf8 = FUN_0047fb40(DAT_0051eb00,4);
  if (DAT_0051daf8 == (int *)0x0) {
    DAT_0051eb00 = 0x14;
    DAT_0051daf8 = FUN_0047fb40(0x14,4);
    if (DAT_0051daf8 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar3 = 0;
  ppuVar2 = &PTR_DAT_004a7588;
  do {
    *(undefined ***)((int)DAT_0051daf8 + iVar3) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar3 = iVar3 + 4;
  } while ((int)ppuVar2 < 0x4a7808);
  uVar1 = 0;
  puVar4 = &DAT_004a7598;
  do {
    iVar3 = *(int *)((&DAT_0051eb20)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 8);
    if ((iVar3 == -1) || (iVar3 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar1 = uVar1 + 1;
  } while ((int)puVar4 < 0x4a75f8);
  return;
}


