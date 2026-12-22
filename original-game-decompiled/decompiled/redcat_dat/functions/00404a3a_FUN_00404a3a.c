
/* ==== FUN_00404a3a @ 00404a3a ==== 
 * signature: undefined __stdcall FUN_00404a3a(void)
 * body: 00404a3a-00404ade
 */

void FUN_00404a3a(void)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = 0x14;
  if (DAT_0040a060 == 0) {
    iVar1 = 0x200;
  }
  else if (0x13 < DAT_0040a060) goto LAB_00404a59;
  DAT_0040a060 = iVar1;
LAB_00404a59:
  DAT_00409048 = FUN_004058d9(DAT_0040a060,4);
  if (DAT_00409048 == (int *)0x0) {
    DAT_0040a060 = 0x14;
    DAT_00409048 = FUN_004058d9(0x14,4);
    if (DAT_00409048 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar1 = 0;
  ppuVar2 = &PTR_DAT_00408550;
  do {
    *(undefined ***)(iVar1 + (int)DAT_00409048) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar1 = iVar1 + 4;
  } while ((int)ppuVar2 < 0x4087d0);
  uVar4 = 0;
  puVar3 = &DAT_00408560;
  do {
    iVar1 = *(int *)((&DAT_0040a080)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar3 = 0xffffffff;
    }
    puVar3 = puVar3 + 8;
    uVar4 = uVar4 + 1;
  } while ((int)puVar3 < 0x4085c0);
  return;
}


