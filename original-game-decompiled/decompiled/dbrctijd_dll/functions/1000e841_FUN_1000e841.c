
/* ==== FUN_1000e841 @ 1000e841 ==== 
 * signature: undefined __stdcall FUN_1000e841(void)
 * body: 1000e841-1000e843
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_1000e841(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  char cVar4;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  ushort in_GS;
  undefined8 uVar5;
  
  uVar5 = func_0xf86cf84a();
  pcVar2 = (char *)uVar5;
  cVar4 = (char)((ulonglong)uVar5 >> 0x20);
  *pcVar2 = *pcVar2 + cVar4;
  iVar3 = extraout_ECX;
  if (*pcVar2 == '\0') {
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      *unaff_EDI = *unaff_ESI;
      unaff_ESI = unaff_ESI + -1;
      unaff_EDI = unaff_EDI + -1;
    }
  }
  else {
    cVar1 = *pcVar2;
    *pcVar2 = *pcVar2 + cVar4;
    if (SCARRY1(cVar1,cVar4) == *pcVar2 < '\0') {
      *pcVar2 = *pcVar2 + cVar4;
      *pcVar2 = *pcVar2 + cVar4;
      pcVar2 = (char *)(uint)in_GS;
      *pcVar2 = *pcVar2 + cVar4;
      pcVar2[-0xffffffff00000004] = 'b';
      pcVar2[-0xffffffff00000003] = -0x18;
      pcVar2[-0xffffffff00000002] = '\0';
      pcVar2[-0xffffffff00000001] = '\x10';
      uVar5 = func_0xf8a7f862();
      *(char *)uVar5 = *(char *)uVar5 + (char)((ulonglong)uVar5 >> 0x20);
      unaff_EDI[extraout_ECX_00 + 7] = unaff_ESI[extraout_ECX_00 + 7];
      unaff_EDI[extraout_ECX_00 + 6] = unaff_ESI[extraout_ECX_00 + 6];
      unaff_EDI[extraout_ECX_00 + 5] = unaff_ESI[extraout_ECX_00 + 5];
      unaff_EDI[extraout_ECX_00 + 4] = unaff_ESI[extraout_ECX_00 + 4];
      unaff_EDI[extraout_ECX_00 + 3] = unaff_ESI[extraout_ECX_00 + 3];
      unaff_EDI[extraout_ECX_00 + 2] = unaff_ESI[extraout_ECX_00 + 2];
      unaff_EDI[extraout_ECX_00 + 1] = unaff_ESI[extraout_ECX_00 + 1];
                    /* WARNING: Could not recover jumptable at 0x1000e8a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&switchD_1000e787::switchdataD_1000e8b0)[(int)((ulonglong)uVar5 >> 0x20)])();
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x1000e83a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&switchD_1000e787::switchdataD_1000e8b0)[(int)((ulonglong)uVar5 >> 0x20)])();
  return;
}


