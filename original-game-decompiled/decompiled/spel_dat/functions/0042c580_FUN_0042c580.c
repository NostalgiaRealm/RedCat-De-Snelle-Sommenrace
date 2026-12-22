
/* ==== FUN_0042c580 @ 0042c580 ==== 
 * signature: undefined __stdcall FUN_0042c580(void)
 * body: 0042c580-0042c5fe
 */

void FUN_0042c580(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  iVar1 = DAT_005005b0;
  iVar2 = 0;
  piVar4 = &DAT_00500620;
  do {
    if (*piVar4 != -1) {
      FUN_00465c00((void *)(DAT_00509728 + iVar1 * 0xc4),iVar2,*piVar4);
    }
    piVar4 = piVar4 + 1;
    iVar2 = iVar2 + 1;
  } while ((int)piVar4 < 0x500640);
  piVar4 = &DAT_004a9290;
  do {
    iVar1 = piVar4[-0xb];
    iVar2 = 0;
    piVar3 = piVar4;
    do {
      if (*piVar3 != -1) {
        FUN_00465c00((void *)(DAT_00509728 + iVar1 * 0xc4),iVar2,*piVar3);
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < 8);
    piVar4 = (int *)((int)piVar4 + 0x72);
  } while ((int)piVar4 < 0x4a93e6);
  return;
}


