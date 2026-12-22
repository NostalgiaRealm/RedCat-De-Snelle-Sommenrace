
/* ==== FUN_00496aa2 @ 00496aa2 ==== 
 * signature: undefined __stdcall FUN_00496aa2(void)
 * body: 00496aa2-00496b46
 */

void FUN_00496aa2(void)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = 0x14;
  if (DAT_00542160 == 0) {
    iVar1 = 0x200;
  }
  else if (0x13 < DAT_00542160) goto LAB_00496ac1;
  DAT_00542160 = iVar1;
LAB_00496ac1:
  DAT_00541148 = FUN_0049a9fd(DAT_00542160,4);
  if (DAT_00541148 == (int *)0x0) {
    DAT_00542160 = 0x14;
    DAT_00541148 = FUN_0049a9fd(0x14,4);
    if (DAT_00541148 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar1 = 0;
  ppuVar2 = &PTR_DAT_004c8e70;
  do {
    *(undefined ***)(iVar1 + (int)DAT_00541148) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar1 = iVar1 + 4;
  } while ((int)ppuVar2 < 0x4c90f0);
  uVar4 = 0;
  puVar3 = &DAT_004c8e80;
  do {
    iVar1 = *(int *)((&DAT_00540e20)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar3 = 0xffffffff;
    }
    puVar3 = puVar3 + 8;
    uVar4 = uVar4 + 1;
  } while ((int)puVar3 < 0x4c8ee0);
  return;
}


