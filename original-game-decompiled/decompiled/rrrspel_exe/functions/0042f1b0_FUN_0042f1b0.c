
/* ==== FUN_0042f1b0 @ 0042f1b0 ==== 
 * signature: undefined __stdcall FUN_0042f1b0(int param_1)
 * body: 0042f1b0-0042f1b0
 */

void FUN_0042f1b0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 * 0xb0 + 0x18 + DAT_004e6030);
  if ((iVar4 < 0) || (DAT_004e7d34 < iVar4)) {
    iVar4 = *(int *)(DAT_004dd320 * 0xb0 + 0x18 + DAT_004e6030);
  }
  iVar5 = 0;
  do {
    uVar3 = FUN_004468d0(iVar4 + iVar5);
    iVar2 = *(int *)(DAT_004e747c + uVar3 * 4);
    iVar1 = DAT_004e7d30 + 0xf0;
    if (*(int *)(DAT_004e7d30 + 0xec + iVar2 * 0x984) == 1) {
      *(undefined4 *)(DAT_004e7d30 + 0xec + iVar2 * 0x984) = 0;
    }
    if (*(int *)(iVar1 + iVar2 * 0x984) == 1) {
      *(undefined4 *)(DAT_004e7d30 + 0xf0 + *(int *)(DAT_004e747c + uVar3 * 4) * 0x984) = 0;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x14);
  return;
}


