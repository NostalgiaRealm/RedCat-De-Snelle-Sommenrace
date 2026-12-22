
/* ==== FUN_0044e0a6 @ 0044e0a6 ==== 
 * signature: undefined4 __fastcall FUN_0044e0a6(int param_1, uint param_2)
 * body: 0044e0a6-0044e0a7
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_0044e0a6(int param_1,uint param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  undefined4 *puVar5;
  char in_ZF;
  
  if (param_1 + -1 != 0 && in_ZF == '\0') {
    return 0xc00044e0;
  }
  cVar1 = (char)(param_1 + -1);
  cVar2 = cVar1 + 'D';
  uVar3 = param_1 - 2;
  if (uVar3 == 0 || cVar2 == '\0') {
    cVar1 = cVar1 + '$';
    uVar3 = param_1 - 3;
    if (uVar3 == 0 || cVar1 == '\0') {
      *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + (char)uVar3;
      return CONCAT31((int3)(CONCAT22(0xc000,CONCAT11(cVar2,0xe0)) >> 8),cVar1);
    }
  }
  else {
    unaff_ESI = (undefined4 *)(param_1 + -6 + (int)unaff_ESI);
  }
  puVar5 = (undefined4 *)((uVar3 - 4) + unaff_EDI);
  if (((uint)puVar5 & 3) == 0) {
    uVar3 = uVar3 >> 2;
    uVar4 = param_2 & 3;
    if (7 < uVar3) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar4) {
      case 1:
        goto switchD_0044e117_caseD_1;
      case 2:
        goto switchD_0044e117_caseD_2;
      case 3:
        goto switchD_0044e117_caseD_3;
      }
      goto switchD_0044e117_caseD_0;
    }
  }
  else {
    switch(uVar3) {
    case 0:
      goto switchD_0044e117_caseD_0;
    case 1:
      goto switchD_0044e117_caseD_1;
    case 2:
      goto switchD_0044e117_caseD_2;
    case 3:
      goto switchD_0044e117_caseD_3;
    default:
      uVar3 = uVar3 - ((uint)puVar5 & 3);
      switch((uint)puVar5 & 3) {
      case 1:
        uVar4 = uVar3 & 3;
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)unaff_ESI + 3);
        unaff_ESI = (undefined4 *)((int)unaff_ESI + -1);
        uVar3 = uVar3 >> 2;
        puVar5 = (undefined4 *)((int)puVar5 - 1);
        if (7 < uVar3) {
          for (; uVar3 != 0; uVar3 = uVar3 - 1) {
            *puVar5 = *unaff_ESI;
            unaff_ESI = unaff_ESI + -1;
            puVar5 = puVar5 + -1;
          }
          switch(uVar4) {
          case 1:
            goto switchD_0044e117_caseD_1;
          case 2:
            goto switchD_0044e117_caseD_2;
          case 3:
            goto switchD_0044e117_caseD_3;
          }
          goto switchD_0044e117_caseD_0;
        }
        break;
      case 2:
        uVar4 = uVar3 & 3;
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)unaff_ESI + 3);
        uVar3 = uVar3 >> 2;
        *(undefined1 *)((int)puVar5 + 2) = *(undefined1 *)((int)unaff_ESI + 2);
        unaff_ESI = (undefined4 *)((int)unaff_ESI + -2);
        puVar5 = (undefined4 *)((int)puVar5 - 2);
        if (7 < uVar3) {
          for (; uVar3 != 0; uVar3 = uVar3 - 1) {
            *puVar5 = *unaff_ESI;
            unaff_ESI = unaff_ESI + -1;
            puVar5 = puVar5 + -1;
          }
          switch(uVar4) {
          case 1:
            goto switchD_0044e117_caseD_1;
          case 2:
            goto switchD_0044e117_caseD_2;
          case 3:
            goto switchD_0044e117_caseD_3;
          }
          goto switchD_0044e117_caseD_0;
        }
        break;
      case 3:
        uVar4 = uVar3 & 3;
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)unaff_ESI + 3);
        *(undefined1 *)((int)puVar5 + 2) = *(undefined1 *)((int)unaff_ESI + 2);
        uVar3 = uVar3 >> 2;
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)unaff_ESI + 1);
        unaff_ESI = (undefined4 *)((int)unaff_ESI + -3);
        puVar5 = (undefined4 *)((int)puVar5 - 3);
        if (7 < uVar3) {
          for (; uVar3 != 0; uVar3 = uVar3 - 1) {
            *puVar5 = *unaff_ESI;
            unaff_ESI = unaff_ESI + -1;
            puVar5 = puVar5 + -1;
          }
          switch(uVar4) {
          case 1:
            goto switchD_0044e117_caseD_1;
          case 2:
            goto switchD_0044e117_caseD_2;
          case 3:
            goto switchD_0044e117_caseD_3;
          }
          goto switchD_0044e117_caseD_0;
        }
      }
    }
  }
  switch(uVar3) {
  case 7:
    puVar5[7 - uVar3] = unaff_ESI[7 - uVar3];
  case 6:
    puVar5[6 - uVar3] = unaff_ESI[6 - uVar3];
  case 5:
    puVar5[5 - uVar3] = unaff_ESI[5 - uVar3];
  case 4:
    puVar5[4 - uVar3] = unaff_ESI[4 - uVar3];
  case 3:
    puVar5[3 - uVar3] = unaff_ESI[3 - uVar3];
  case 2:
    puVar5[2 - uVar3] = unaff_ESI[2 - uVar3];
  case 1:
    puVar5[1 - uVar3] = unaff_ESI[1 - uVar3];
    unaff_ESI = unaff_ESI + -uVar3;
    puVar5 = puVar5 + -uVar3;
  }
  switch(uVar4) {
  case 1:
switchD_0044e117_caseD_1:
    *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    return *(undefined4 *)(unaff_EBP + 8);
  case 2:
switchD_0044e117_caseD_2:
    *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)puVar5 + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    return *(undefined4 *)(unaff_EBP + 8);
  case 3:
switchD_0044e117_caseD_3:
    *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)puVar5 + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)unaff_ESI + 1);
    return *(undefined4 *)(unaff_EBP + 8);
  }
switchD_0044e117_caseD_0:
  return *(undefined4 *)(unaff_EBP + 8);
}


