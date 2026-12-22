
/* ==== FUN_004158c0 @ 004158c0 ==== 
 * signature: undefined __stdcall FUN_004158c0(void)
 * body: 004158c0-004159cb
 */

void FUN_004158c0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = &DAT_0048bc34;
  piVar5 = &DAT_004a8168;
  do {
    if (piVar4[3] == 0) {
      FUN_00415a40(*piVar5);
      iVar2 = DAT_004dd368 -
              *(int *)(DAT_004a87c0 + 0x60 + *(int *)(*piVar5 * 0xb0 + 0xc + DAT_004e6030) * 0x6c);
      *piVar4 = (*piVar4 / (DAT_004dcf70 * DAT_004e7d34 - iVar2)) * iVar2 + *piVar4;
    }
    piVar5 = piVar5 + 0x1b;
    piVar4 = piVar4 + 0x16;
  } while ((int)piVar5 < 0x4a82ac);
  if (DAT_0048bc34 == DAT_0048bc8c) {
    DAT_0048bc34 = DAT_0048bc8c + 1;
  }
  if (DAT_0048bc34 == DAT_0048bce4) {
    DAT_0048bc34 = DAT_0048bce4 + 1;
  }
  if (DAT_0048bc8c == DAT_0048bce4) {
    DAT_0048bc8c = DAT_0048bce4 + 1;
  }
  iVar2 = 0;
  piVar4 = &DAT_0048bc38;
  do {
    *piVar4 = 0;
    iVar3 = 0;
    piVar5 = &DAT_0048bc34;
    do {
      if ((iVar3 != iVar2) && (*piVar5 < piVar4[-1])) {
        *piVar4 = *piVar4 + 1;
      }
      iVar1 = DAT_004dd358;
      piVar5 = piVar5 + 0x16;
      iVar3 = iVar3 + 1;
    } while ((int)piVar5 < 0x48bd3c);
    piVar4 = piVar4 + 0x16;
    iVar2 = iVar2 + 1;
  } while ((int)piVar4 < 0x48bd40);
  piVar4 = &DAT_0048bc38;
  do {
    if (iVar1 <= *piVar4) {
      *piVar4 = *piVar4 + 1;
    }
    piVar4 = piVar4 + 0x16;
  } while ((int)piVar4 < 0x48bd40);
  return;
}


