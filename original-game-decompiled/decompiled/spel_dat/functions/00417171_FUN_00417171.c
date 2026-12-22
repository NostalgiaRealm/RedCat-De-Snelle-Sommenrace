
/* ==== FUN_00417171 @ 00417171 ==== 
 * signature: undefined __stdcall FUN_00417171(void)
 * body: 00417171-0041717f
 */

void FUN_00417171(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar5 = &DAT_004a925c;
  piVar4 = &DAT_004c9f70;
  do {
    if (piVar5[3] == 0) {
      FUN_004172f0(*piVar4);
      iVar2 = DAT_005005f8 -
              *(int *)(DAT_004caca0 + 0x60 + *(int *)(DAT_00509728 + 0x10 + *piVar4 * 0xc4) * 0x6c);
      *piVar5 = (*piVar5 / (DAT_0050b42c * DAT_005001f2 - iVar2)) * iVar2 + *piVar5;
    }
    piVar4 = (int *)((int)piVar4 + 0xe1);
    piVar5 = (int *)((int)piVar5 + 0x72);
  } while ((int)piVar4 < 0x4ca213);
  if (DAT_004a925c == DAT_004a92ce) {
    DAT_004a925c = DAT_004a92ce + 1;
  }
  if (DAT_004a925c == DAT_004a9340) {
    DAT_004a925c = DAT_004a9340 + 1;
  }
  if (DAT_004a92ce == DAT_004a9340) {
    DAT_004a92ce = DAT_004a9340 + 1;
  }
  iVar2 = 0;
  piVar4 = &DAT_004a9260;
  do {
    *piVar4 = 0;
    iVar3 = 0;
    piVar5 = &DAT_004a925c;
    do {
      if ((iVar3 != iVar2) && (*piVar5 < piVar4[-1])) {
        *piVar4 = *piVar4 + 1;
      }
      iVar1 = DAT_005005e8;
      piVar5 = (int *)((int)piVar5 + 0x72);
      iVar3 = iVar3 + 1;
    } while ((int)piVar5 < 0x4a93b2);
    piVar4 = (int *)((int)piVar4 + 0x72);
    iVar2 = iVar2 + 1;
  } while ((int)piVar4 < 0x4a93b6);
  piVar4 = &DAT_004a9260;
  do {
    if (iVar1 <= *piVar4) {
      *piVar4 = *piVar4 + 1;
    }
    piVar4 = (int *)((int)piVar4 + 0x72);
  } while ((int)piVar4 < 0x4a93b6);
  return;
}


