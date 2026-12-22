
/* ==== FUN_004242d9 @ 004242d9 ==== 
 * signature: undefined __stdcall FUN_004242d9(void)
 * body: 004242d9-0042437d
 */

void FUN_004242d9(void)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = 0x14;
  if (DAT_0043f7c0 == 0) {
    iVar1 = 0x200;
  }
  else if (0x13 < DAT_0043f7c0) goto LAB_004242f8;
  DAT_0043f7c0 = iVar1;
LAB_004242f8:
  DAT_0043e7a8 = FUN_0042601b(DAT_0043f7c0,4);
  if (DAT_0043e7a8 == (int *)0x0) {
    DAT_0043f7c0 = 0x14;
    DAT_0043e7a8 = FUN_0042601b(0x14,4);
    if (DAT_0043e7a8 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar1 = 0;
  ppuVar2 = &PTR_DAT_004375e0;
  do {
    *(undefined ***)(iVar1 + (int)DAT_0043e7a8) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar1 = iVar1 + 4;
  } while ((int)ppuVar2 < 0x437860);
  uVar4 = 0;
  puVar3 = &DAT_004375f0;
  do {
    iVar1 = *(int *)((&DAT_0043f7e0)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar3 = 0xffffffff;
    }
    puVar3 = puVar3 + 8;
    uVar4 = uVar4 + 1;
  } while ((int)puVar3 < 0x437650);
  return;
}


