
/* ==== FUN_0046ecc0 @ 0046ecc0 ==== 
 * signature: LRESULT __stdcall FUN_0046ecc0(HWND param_1, uint param_2, uint param_3, int param_4)
 * body: 0046ecc0-0046f259
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

LRESULT FUN_0046ecc0(HWND param_1,uint param_2,uint param_3,int param_4)

{
  BOOL BVar1;
  LRESULT LVar2;
  int iVar3;
  code *pcVar4;
  tagRECT local_50;
  tagPAINTSTRUCT local_40;
  
  if (param_2 < 0x1d) {
    if (param_2 == 0x1c) {
      _DAT_00512c30 = param_3 >> 0x10;
      DAT_00512c2c = param_3 & 0xffff;
      return 0;
    }
    switch(param_2) {
    case 2:
      FUN_004659d0(s__s__d____DESTROY_MESSAGE_004a3e60);
      PostQuitMessage(0);
      break;
    case 6:
      _DAT_00512c28 = param_3 >> 0x10;
      _DAT_00512c24 = param_3 & 0xffff;
      return 0;
    case 7:
      pcVar4 = DAT_00512c60;
      goto LAB_0046f1c8;
    case 8:
      pcVar4 = DAT_00512c5c;
      goto LAB_0046f19b;
    case 0xf:
      pcVar4 = DAT_00512c68;
      if (DAT_00512c68 == (code *)0x0) {
        BVar1 = GetUpdateRect(param_1,&local_50,0);
        if (BVar1 == 0) {
          return 0;
        }
        BeginPaint(param_1,&local_40);
        EndPaint(param_1,&local_40);
        return 0;
      }
      goto LAB_0046f1d0;
    case 0x12:
      FUN_004659d0(s__s__d____QUIT_MESSAGE_004a3e48);
      break;
    case 0x14:
      return 1;
    }
    goto switchD_0046ecf8_caseD_1;
  }
  if (param_2 < 0x2c) {
    if (param_2 == 0x2b) {
      if (DAT_00512c78 != (code *)0x0) {
        (*DAT_00512c78)(param_1,0x2b,param_3,param_4);
        return 0;
      }
      if (*(int *)(param_4 + 0x14) != DAT_0050d654) {
        LVar2 = FUN_00471510(*(int *)(param_4 + 0x14),0x2b,param_3,param_4);
        return LVar2;
      }
    }
    else if (param_2 == 0x20) {
      if (((DAT_00512aa8 == 0) || (iVar3 = FUN_0046da30(), iVar3 == 0)) ||
         (iVar3 = FUN_0046d850(), iVar3 == 2)) {
        SetCursor((HCURSOR)0x0);
      }
      if (DAT_00512c64 == (code *)0x0) {
        return 1;
      }
      (*DAT_00512c64)(param_1,0x20,param_3,param_4);
      return 0;
    }
    goto switchD_0046ecf8_caseD_1;
  }
  if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      if (DAT_00512c6c != (code *)0x0) {
        (*DAT_00512c6c)(param_1,0x100,param_3,param_4);
        return 0;
      }
    }
    else if ((param_2 == 0x2c) && (DAT_00512c7c != (code *)0x0)) {
      (*DAT_00512c7c)(param_1,0x2c,param_3,param_4);
      return 0;
    }
    goto switchD_0046ecf8_caseD_1;
  }
  if (param_2 < 0x112) {
    if (param_2 == 0x111) {
      if (DAT_00512c38 != (code *)0x0) {
        (*DAT_00512c38)(param_1,0x111,param_3,param_4);
        return 0;
      }
    }
    else if (param_2 == 0x102) {
      if (DAT_00512c3c != (code *)0x0) {
        (*DAT_00512c3c)(param_1,0x102,param_3,param_4);
        return 0;
      }
    }
    else if (param_2 == 0x104) {
      if (DAT_00512c44 != (code *)0x0) {
        (*DAT_00512c44)(param_1,0x104,param_3,param_4);
        return 0;
      }
    }
    else if ((param_2 == 0x106) && (DAT_00512c40 != (code *)0x0)) {
      (*DAT_00512c40)(param_1,0x106,param_3,param_4);
      return 0;
    }
    goto switchD_0046ecf8_caseD_1;
  }
  if (param_2 < 0x117) {
    if (param_2 == 0x116) {
      if (DAT_00512c70 != (code *)0x0) {
        (*DAT_00512c70)(param_1,0x116,param_3,param_4);
        return 0;
      }
    }
    else if (param_2 == 0x113) {
      FUN_00471410(param_3);
    }
    goto switchD_0046ecf8_caseD_1;
  }
  if (param_2 < 0x133) {
    if (param_2 == 0x132) {
      if (DAT_00512c98 != (code *)0x0) {
        (*DAT_00512c98)(param_1,0x132,param_3,param_4);
        return 0;
      }
    }
    else if ((param_2 == 0x11f) && (DAT_00512c74 != (code *)0x0)) {
      (*DAT_00512c74)(param_1,0x11f,param_3,param_4);
      return 0;
    }
    goto switchD_0046ecf8_caseD_1;
  }
  if (0x200 < param_2) {
    if (0x30f < param_2) {
      if ((param_2 == 0x311) && (DAT_00512c80 != (code *)0x0)) {
        (*DAT_00512c80)(param_1,0x311,param_3,param_4);
        return 0;
      }
      goto switchD_0046ecf8_caseD_1;
    }
    if (param_2 == 0x30f) {
      if (DAT_00512c84 != (code *)0x0) {
        (*DAT_00512c84)(param_1,0x30f,param_3,param_4);
        return 0;
      }
      goto switchD_0046ecf8_caseD_1;
    }
    switch(param_2) {
    case 0x201:
      pcVar4 = DAT_00512c4c;
      goto LAB_0046f19b;
    case 0x202:
      pcVar4 = DAT_00512c50;
      break;
    default:
      goto switchD_0046ecf8_caseD_1;
    case 0x204:
      pcVar4 = DAT_00512c54;
      goto LAB_0046f19b;
    case 0x205:
      pcVar4 = DAT_00512c58;
    }
    goto LAB_0046f1c8;
  }
  if (param_2 == 0x200) {
    if (DAT_00512c48 != (code *)0x0) {
      (*DAT_00512c48)(param_1,0x200,param_3,param_4);
      return 0;
    }
    goto switchD_0046ecf8_caseD_1;
  }
  switch(param_2) {
  case 0x133:
    pcVar4 = DAT_00512c90;
    break;
  case 0x134:
    pcVar4 = DAT_00512c94;
    goto LAB_0046f19b;
  case 0x135:
    pcVar4 = DAT_00512c88;
    break;
  case 0x136:
    pcVar4 = DAT_00512c8c;
    goto LAB_0046f19b;
  case 0x137:
    pcVar4 = DAT_00512c9c;
    break;
  case 0x138:
    pcVar4 = DAT_00512ca0;
LAB_0046f19b:
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(param_1,param_2,param_3,param_4);
      return 0;
    }
  default:
    goto switchD_0046ecf8_caseD_1;
  }
LAB_0046f1c8:
  if (pcVar4 != (code *)0x0) {
LAB_0046f1d0:
    (*pcVar4)(param_1,param_2,param_3,param_4);
    return 0;
  }
switchD_0046ecf8_caseD_1:
  LVar2 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar2;
}


