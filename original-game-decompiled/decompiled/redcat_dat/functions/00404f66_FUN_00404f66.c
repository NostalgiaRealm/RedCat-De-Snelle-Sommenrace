
/* ==== FUN_00404f66 @ 00404f66 ==== 
 * signature: undefined FUN_00404f66(void)
 * body: 00404f66-00404f67
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */
/* WARNING: Control flow encountered bad instruction data */

int __fastcall FUN_00404f66(uint param_1,uint param_2)

{
  int in_EAX;
  byte unaff_BL;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  bool in_ZF;
  bool in_SF;
  
  if (!in_SF) {
    *(char *)(in_EAX + -0x73ffbfb0) = *(char *)(in_EAX + -0x73ffbfb0) + (char)in_EAX + '\x01';
    *(char *)(in_EAX + -0x74ffbfaf) =
         *(char *)(in_EAX + -0x74ffbfaf) + (char)((uint)(in_EAX + 2) >> 8);
    *(byte *)((int)unaff_ESI + 0x5f) = *(byte *)((int)unaff_ESI + 0x5f) | unaff_BL;
    return in_EAX + 2;
  }
  if ((in_ZF) ||
     (unaff_EDI = (undefined4 *)((param_1 - 4) + (int)unaff_EDI), ((uint)unaff_EDI & 3) != 0)) {
    switch(param_1) {
    case 0:
      goto switchD_00404fd7_caseD_0;
    case 1:
      goto switchD_00404fd7_caseD_1;
    case 2:
      goto switchD_00404fd7_caseD_2;
    case 3:
      goto switchD_00404fd7_caseD_3;
    default:
      param_1 = param_1 - ((uint)unaff_EDI & 3);
      switch((uint)unaff_EDI & 3) {
      case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 1:
        param_2 = param_1 & 3;
        *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
        unaff_ESI = (undefined4 *)((int)unaff_ESI + -1);
        param_1 = param_1 >> 2;
        unaff_EDI = (undefined4 *)((int)unaff_EDI - 1);
        if (7 < param_1) {
          for (; param_1 != 0; param_1 = param_1 - 1) {
            *unaff_EDI = *unaff_ESI;
            unaff_ESI = unaff_ESI + -1;
            unaff_EDI = unaff_EDI + -1;
          }
          switch(param_2) {
          case 1:
            goto switchD_00404fd7_caseD_1;
          case 2:
            goto switchD_00404fd7_caseD_2;
          case 3:
            goto switchD_00404fd7_caseD_3;
          }
          goto switchD_00404fd7_caseD_0;
        }
        break;
      case 2:
        param_2 = param_1 & 3;
        *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
        param_1 = param_1 >> 2;
        *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
        unaff_ESI = (undefined4 *)((int)unaff_ESI + -2);
        unaff_EDI = (undefined4 *)((int)unaff_EDI - 2);
        if (7 < param_1) {
          for (; param_1 != 0; param_1 = param_1 - 1) {
            *unaff_EDI = *unaff_ESI;
            unaff_ESI = unaff_ESI + -1;
            unaff_EDI = unaff_EDI + -1;
          }
          switch(param_2) {
          case 1:
            goto switchD_00404fd7_caseD_1;
          case 2:
            goto switchD_00404fd7_caseD_2;
          case 3:
            goto switchD_00404fd7_caseD_3;
          }
          goto switchD_00404fd7_caseD_0;
        }
        break;
      case 3:
        param_2 = param_1 & 3;
        *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
        *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
        param_1 = param_1 >> 2;
        *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
        unaff_ESI = (undefined4 *)((int)unaff_ESI + -3);
        unaff_EDI = (undefined4 *)((int)unaff_EDI - 3);
        if (7 < param_1) {
          for (; param_1 != 0; param_1 = param_1 - 1) {
            *unaff_EDI = *unaff_ESI;
            unaff_ESI = unaff_ESI + -1;
            unaff_EDI = unaff_EDI + -1;
          }
          switch(param_2) {
          case 1:
            goto switchD_00404fd7_caseD_1;
          case 2:
            goto switchD_00404fd7_caseD_2;
          case 3:
            goto switchD_00404fd7_caseD_3;
          }
          goto switchD_00404fd7_caseD_0;
        }
      }
    }
  }
  else {
    param_1 = param_1 >> 2;
    param_2 = param_2 & 3;
    if (7 < param_1) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(param_2) {
      case 1:
        goto switchD_00404fd7_caseD_1;
      case 2:
        goto switchD_00404fd7_caseD_2;
      case 3:
        goto switchD_00404fd7_caseD_3;
      }
      goto switchD_00404fd7_caseD_0;
    }
  }
  switch(param_1) {
  case 7:
    unaff_EDI[7 - param_1] = unaff_ESI[7 - param_1];
  case 6:
    unaff_EDI[6 - param_1] = unaff_ESI[6 - param_1];
  case 5:
    unaff_EDI[5 - param_1] = unaff_ESI[5 - param_1];
  case 4:
    unaff_EDI[4 - param_1] = unaff_ESI[4 - param_1];
  case 3:
    unaff_EDI[3 - param_1] = unaff_ESI[3 - param_1];
  case 2:
    unaff_EDI[2 - param_1] = unaff_ESI[2 - param_1];
  case 1:
    unaff_EDI[1 - param_1] = unaff_ESI[1 - param_1];
    unaff_ESI = unaff_ESI + -param_1;
    unaff_EDI = unaff_EDI + -param_1;
  }
  switch(param_2) {
  case 1:
switchD_00404fd7_caseD_1:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    return *(int *)(unaff_EBP + 8);
  case 2:
switchD_00404fd7_caseD_2:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    return *(int *)(unaff_EBP + 8);
  case 3:
switchD_00404fd7_caseD_3:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
    return *(int *)(unaff_EBP + 8);
  }
switchD_00404fd7_caseD_0:
  return *(int *)(unaff_EBP + 8);
}


