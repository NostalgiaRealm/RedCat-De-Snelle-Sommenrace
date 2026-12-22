
/* ==== FUN_00403500 @ 00403500 ==== 
 * signature: undefined __stdcall FUN_00403500(void)
 * body: 00403500-004035b8
 */

void FUN_00403500(void)

{
  uint uVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_00409d20 == 0) {
    DAT_00409d20 = 0x200;
  }
  else if (DAT_00409d20 < 0x14) {
    DAT_00409d20 = 0x14;
  }
  DAT_00408d0c = FUN_00404260(DAT_00409d20,4);
  if (DAT_00408d0c == (int *)0x0) {
    DAT_00409d20 = 0x14;
    DAT_00408d0c = FUN_00404260(0x14,4);
    if (DAT_00408d0c == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar3 = 0;
  ppuVar2 = &PTR_DAT_004062e0;
  do {
    *(undefined ***)((int)DAT_00408d0c + iVar3) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar3 = iVar3 + 4;
  } while ((int)ppuVar2 < 0x406560);
  uVar1 = 0;
  puVar4 = &DAT_004062f0;
  do {
    iVar3 = *(int *)((&DAT_00409d40)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 8);
    if ((iVar3 == -1) || (iVar3 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar1 = uVar1 + 1;
  } while ((int)puVar4 < 0x406350);
  return;
}


