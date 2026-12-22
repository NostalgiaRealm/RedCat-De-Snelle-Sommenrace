
/* ==== FUN_0042b090 @ 0042b090 ==== 
 * signature: undefined __stdcall FUN_0042b090(void)
 * body: 0042b090-0042b10d
 */

void FUN_0042b090(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = DAT_004dd320;
  iVar3 = 0;
  piVar2 = &DAT_004dd390;
  do {
    if (*piVar2 != -1) {
      FUN_00443e00((void *)(iVar1 * 0xb0 + DAT_004e6030),iVar3,*piVar2);
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + 1;
  } while ((int)piVar2 < 0x4dd3b0);
  piVar2 = &DAT_0048bc68;
  do {
    iVar1 = piVar2[-0xb];
    iVar3 = 0;
    piVar4 = piVar2;
    do {
      if (*piVar4 != -1) {
        FUN_00443e00((void *)(iVar1 * 0xb0 + DAT_004e6030),iVar3,*piVar4);
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < 8);
    piVar2 = piVar2 + 0x16;
  } while ((int)piVar2 < 0x48bd70);
  return;
}


