
/* ==== FUN_0042aa00 @ 0042aa00 ==== 
 * signature: undefined __stdcall FUN_0042aa00(void)
 * body: 0042aa00-0042aa7d
 */

void FUN_0042aa00(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = DAT_004d5be8;
  iVar3 = 0;
  piVar2 = &DAT_004d5c54;
  do {
    if (*piVar2 != -1) {
      FUN_00440260((void *)(iVar1 * 0xb0 + DAT_004de6c8),iVar3,*piVar2);
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + 1;
  } while ((int)piVar2 < 0x4d5c74);
  piVar2 = &DAT_00484b98;
  do {
    iVar1 = piVar2[-0xb];
    iVar3 = 0;
    piVar4 = piVar2;
    do {
      if (*piVar4 != -1) {
        FUN_00440260((void *)(iVar1 * 0xb0 + DAT_004de6c8),iVar3,*piVar4);
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < 8);
    piVar2 = piVar2 + 0x16;
  } while ((int)piVar2 < 0x484ca0);
  return;
}


