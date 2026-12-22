
/* ==== FUN_004770d6 @ 004770d6 ==== 
 * signature: char * __stdcall FUN_004770d6(void)
 * body: 004770d6-004770d7
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

char * FUN_004770d6(void)

{
  char *pcVar1;
  uint extraout_ECX;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined1 in_OF;
  undefined8 uVar6;
  char cVar2;
  
  uVar6 = func_0xf047b84d();
  if ((bool)in_OF) {
    return (char *)uVar6;
  }
  cVar2 = (char)((ulonglong)uVar6 >> 8);
  cVar4 = (char)((uint)unaff_EBX >> 8);
  pcVar1 = (char *)CONCAT22((short)((ulonglong)uVar6 >> 0x10),CONCAT11(cVar2 + cVar4,(char)uVar6));
  if (SCARRY1(cVar2,cVar4)) {
    unaff_EDI = (undefined4 *)((extraout_ECX - 4) + (int)unaff_EDI);
  }
  else {
    cVar2 = *pcVar1;
    cVar4 = (char)((ulonglong)uVar6 >> 0x20);
    *pcVar1 = *pcVar1 + cVar4;
    if (SCARRY1(cVar2,cVar4)) {
      *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + (char)extraout_ECX;
      return pcVar1;
    }
  }
  if (((uint)unaff_EDI & 3) == 0) {
    uVar3 = extraout_ECX >> 2;
    uVar5 = (uint)((ulonglong)uVar6 >> 0x20) & 3;
    if (7 < uVar3) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar5) {
      case 1:
        goto switchD_00477147_caseD_1;
      case 2:
        goto switchD_00477147_caseD_2;
      case 3:
        goto switchD_00477147_caseD_3;
      }
      goto switchD_00477147_caseD_0;
    }
  }
  else {
    switch(extraout_ECX) {
    case 0:
      goto switchD_00477147_caseD_0;
    case 1:
      goto switchD_00477147_caseD_1;
    case 2:
      goto switchD_00477147_caseD_2;
    case 3:
      goto switchD_00477147_caseD_3;
    default:
      uVar3 = extraout_ECX - ((uint)unaff_EDI & 3);
      switch((uint)unaff_EDI & 3) {
      case 1:
        uVar5 = uVar3 & 3;
        *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
        unaff_ESI = (undefined4 *)((int)unaff_ESI + -1);
        uVar3 = uVar3 >> 2;
        unaff_EDI = (undefined4 *)((int)unaff_EDI + -1);
        if (7 < uVar3) {
          for (; uVar3 != 0; uVar3 = uVar3 - 1) {
            *unaff_EDI = *unaff_ESI;
            unaff_ESI = unaff_ESI + -1;
            unaff_EDI = unaff_EDI + -1;
          }
          switch(uVar5) {
          case 1:
            goto switchD_00477147_caseD_1;
          case 2:
            goto switchD_00477147_caseD_2;
          case 3:
            goto switchD_00477147_caseD_3;
          }
          goto switchD_00477147_caseD_0;
        }
        break;
      case 2:
        uVar5 = uVar3 & 3;
        *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
        uVar3 = uVar3 >> 2;
        *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
        unaff_ESI = (undefined4 *)((int)unaff_ESI + -2);
        unaff_EDI = (undefined4 *)((int)unaff_EDI + -2);
        if (7 < uVar3) {
          for (; uVar3 != 0; uVar3 = uVar3 - 1) {
            *unaff_EDI = *unaff_ESI;
            unaff_ESI = unaff_ESI + -1;
            unaff_EDI = unaff_EDI + -1;
          }
          switch(uVar5) {
          case 1:
            goto switchD_00477147_caseD_1;
          case 2:
            goto switchD_00477147_caseD_2;
          case 3:
            goto switchD_00477147_caseD_3;
          }
          goto switchD_00477147_caseD_0;
        }
        break;
      case 3:
        uVar5 = uVar3 & 3;
        *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
        *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
        uVar3 = uVar3 >> 2;
        *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
        unaff_ESI = (undefined4 *)((int)unaff_ESI + -3);
        unaff_EDI = (undefined4 *)((int)unaff_EDI + -3);
        if (7 < uVar3) {
          for (; uVar3 != 0; uVar3 = uVar3 - 1) {
            *unaff_EDI = *unaff_ESI;
            unaff_ESI = unaff_ESI + -1;
            unaff_EDI = unaff_EDI + -1;
          }
          switch(uVar5) {
          case 1:
            goto switchD_00477147_caseD_1;
          case 2:
            goto switchD_00477147_caseD_2;
          case 3:
            goto switchD_00477147_caseD_3;
          }
          goto switchD_00477147_caseD_0;
        }
      }
    }
  }
  switch(uVar3) {
  case 7:
    unaff_EDI[7 - uVar3] = unaff_ESI[7 - uVar3];
  case 6:
    unaff_EDI[6 - uVar3] = unaff_ESI[6 - uVar3];
  case 5:
    unaff_EDI[5 - uVar3] = unaff_ESI[5 - uVar3];
  case 4:
    unaff_EDI[4 - uVar3] = unaff_ESI[4 - uVar3];
  case 3:
    unaff_EDI[3 - uVar3] = unaff_ESI[3 - uVar3];
  case 2:
    unaff_EDI[2 - uVar3] = unaff_ESI[2 - uVar3];
  case 1:
    unaff_EDI[1 - uVar3] = unaff_ESI[1 - uVar3];
    unaff_ESI = unaff_ESI + -uVar3;
    unaff_EDI = unaff_EDI + -uVar3;
  }
  switch(uVar5) {
  case 1:
switchD_00477147_caseD_1:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    return *(char **)(unaff_EBP + 8);
  case 2:
switchD_00477147_caseD_2:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    return *(char **)(unaff_EBP + 8);
  case 3:
switchD_00477147_caseD_3:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
    return *(char **)(unaff_EBP + 8);
  }
switchD_00477147_caseD_0:
  return *(char **)(unaff_EBP + 8);
}


