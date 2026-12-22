
/* ==== FUN_00444a80 @ 00444a80 ==== 
 * signature: undefined __stdcall FUN_00444a80(void)
 * body: 00444a80-00444b24
 */

void FUN_00444a80(void)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = 0x14;
  if (DAT_004847c0 == 0) {
    iVar1 = 0x200;
  }
  else if (0x13 < DAT_004847c0) goto LAB_00444a9f;
  DAT_004847c0 = iVar1;
LAB_00444a9f:
  DAT_004837a4 = FUN_004413ec(DAT_004847c0,4);
  if (DAT_004837a4 == (int *)0x0) {
    DAT_004847c0 = 0x14;
    DAT_004837a4 = FUN_004413ec(0x14,4);
    if (DAT_004837a4 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar1 = 0;
  ppuVar2 = &PTR_DAT_0046b948;
  do {
    *(undefined ***)(iVar1 + (int)DAT_004837a4) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar1 = iVar1 + 4;
  } while ((int)ppuVar2 < 0x46bbc8);
  uVar4 = 0;
  puVar3 = &DAT_0046b958;
  do {
    iVar1 = *(int *)((&DAT_004836a0)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar3 = 0xffffffff;
    }
    puVar3 = puVar3 + 8;
    uVar4 = uVar4 + 1;
  } while ((int)puVar3 < 0x46b9b8);
  return;
}


