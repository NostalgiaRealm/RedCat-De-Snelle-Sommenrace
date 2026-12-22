
/* ==== FUN_00436df0 @ 00436df0 ==== 
 * signature: undefined __stdcall FUN_00436df0(int param_1)
 * body: 00436df0-00436df0
 */

void FUN_00436df0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(DAT_00509728 + 0x1c + param_1 * 0xc4);
  if ((iVar5 < 0) || (DAT_0050b42c < iVar5)) {
    iVar5 = *(int *)(DAT_00509728 + 0x1c + DAT_005005b0 * 0xc4);
  }
  iVar4 = 0;
  do {
    uVar3 = FUN_00468310(iVar5 + iVar4);
    iVar2 = *(int *)(DAT_0050ab1c + uVar3 * 4);
    iVar1 = DAT_0050b428 + iVar2 * 0x984;
    if (*(int *)(DAT_0050b428 + 0xec + iVar2 * 0x984) == 1) {
      *(undefined4 *)(iVar1 + 0xec) = 0;
    }
    if (*(int *)(iVar1 + 0xf0) == 1) {
      *(undefined4 *)(DAT_0050b428 + 0xf0 + *(int *)(DAT_0050ab1c + uVar3 * 4) * 0x984) = 0;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x14);
  return;
}


