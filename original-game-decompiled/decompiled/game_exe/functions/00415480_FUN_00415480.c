
/* ==== FUN_00415480 @ 00415480 ==== 
 * signature: undefined __stdcall FUN_00415480(void)
 * body: 00415480-0041558b
 */

void FUN_00415480(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  piVar3 = &DAT_00484b64;
  piVar5 = &DAT_004a0a28;
  do {
    if (piVar3[3] == 0) {
      FUN_00415600(*piVar5);
      iVar4 = DAT_004d5c30 -
              *(int *)(DAT_004a1080 + 0x60 + *(int *)(*piVar5 * 0xb0 + 0xc + DAT_004de6c8) * 0x6c);
      *piVar3 = (*piVar3 / (DAT_004e03cc * DAT_004d5838 - iVar4)) * iVar4 + *piVar3;
    }
    piVar5 = piVar5 + 0x1b;
    piVar3 = piVar3 + 0x16;
  } while ((int)piVar5 < 0x4a0b6c);
  if (DAT_00484b64 == DAT_00484bbc) {
    DAT_00484b64 = DAT_00484bbc + 1;
  }
  if (DAT_00484b64 == DAT_00484c14) {
    DAT_00484b64 = DAT_00484c14 + 1;
  }
  if (DAT_00484bbc == DAT_00484c14) {
    DAT_00484bbc = DAT_00484c14 + 1;
  }
  iVar4 = 0;
  piVar3 = &DAT_00484b68;
  do {
    *piVar3 = 0;
    iVar2 = 0;
    piVar5 = &DAT_00484b64;
    do {
      if ((iVar2 != iVar4) && (*piVar5 < piVar3[-1])) {
        *piVar3 = *piVar3 + 1;
      }
      iVar1 = DAT_004d5c20;
      piVar5 = piVar5 + 0x16;
      iVar2 = iVar2 + 1;
    } while ((int)piVar5 < 0x484c6c);
    piVar3 = piVar3 + 0x16;
    iVar4 = iVar4 + 1;
  } while ((int)piVar3 < 0x484c70);
  piVar3 = &DAT_00484b68;
  do {
    if (iVar1 <= *piVar3) {
      *piVar3 = *piVar3 + 1;
    }
    piVar3 = piVar3 + 0x16;
  } while ((int)piVar3 < 0x484c70);
  return;
}


