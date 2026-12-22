
/* ==== FUN_1001022e @ 1001022e ==== 
 * signature: undefined __stdcall FUN_1001022e(void)
 * body: 1001022e-100102d2
 */

void FUN_1001022e(void)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = 0x14;
  if (DAT_10030ac0 == 0) {
    iVar1 = 0x200;
  }
  else if (0x13 < DAT_10030ac0) goto LAB_1001024d;
  DAT_10030ac0 = iVar1;
LAB_1001024d:
  DAT_1002faa8 = FUN_100134cf(DAT_10030ac0,4);
  if (DAT_1002faa8 == (int *)0x0) {
    DAT_10030ac0 = 0x14;
    DAT_1002faa8 = FUN_100134cf(0x14,4);
    if (DAT_1002faa8 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar1 = 0;
  ppuVar2 = &PTR_DAT_1002c0b8;
  do {
    *(undefined ***)(iVar1 + (int)DAT_1002faa8) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar1 = iVar1 + 4;
  } while ((int)ppuVar2 < 0x1002c338);
  uVar4 = 0;
  puVar3 = &DAT_1002c0c8;
  do {
    iVar1 = *(int *)((&DAT_1002f9a0)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar3 = 0xffffffff;
    }
    puVar3 = puVar3 + 8;
    uVar4 = uVar4 + 1;
  } while ((int)puVar3 < 0x1002c128);
  return;
}


