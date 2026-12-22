
/* ==== FUN_0046a330 @ 0046a330 ==== 
 * signature: LRESULT __stdcall FUN_0046a330(HWND param_1, uint param_2, uint param_3, int param_4)
 * body: 0046a330-0046a8c9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

LRESULT FUN_0046a330(HWND param_1,uint param_2,uint param_3,int param_4)

{
  BOOL BVar1;
  LRESULT LVar2;
  int iVar3;
  code *pcVar4;
  tagRECT local_50;
  tagPAINTSTRUCT local_40;
  
  if (param_2 < 0x1d) {
    if (param_2 == 0x1c) {
      _DAT_0050b2b8 = param_3 >> 0x10;
      DAT_0050b2b4 = param_3 & 0xffff;
      return 0;
    }
    switch(param_2) {
    case 2:
      FUN_00461040(s__s__d____DESTROY_MESSAGE_0049c7a8);
      PostQuitMessage(0);
      break;
    case 6:
      _DAT_0050b2b0 = param_3 >> 0x10;
      _DAT_0050b2ac = param_3 & 0xffff;
      return 0;
    case 7:
      pcVar4 = DAT_0050b2e8;
      goto LAB_0046a838;
    case 8:
      pcVar4 = DAT_0050b2e4;
      goto LAB_0046a80b;
    case 0xf:
      pcVar4 = DAT_0050b2f0;
      if (DAT_0050b2f0 == (code *)0x0) {
        BVar1 = GetUpdateRect(param_1,&local_50,0);
        if (BVar1 == 0) {
          return 0;
        }
        BeginPaint(param_1,&local_40);
        EndPaint(param_1,&local_40);
        return 0;
      }
      goto LAB_0046a840;
    case 0x12:
      FUN_00461040(s__s__d____QUIT_MESSAGE_0049c790);
      break;
    case 0x14:
      return 1;
    }
    goto switchD_0046a368_caseD_1;
  }
  if (param_2 < 0x2c) {
    if (param_2 == 0x2b) {
      if (DAT_0050b300 != (code *)0x0) {
        (*DAT_0050b300)(param_1,0x2b,param_3,param_4);
        return 0;
      }
      if (*(int *)(param_4 + 0x14) != DAT_00505cdc) {
        LVar2 = FUN_0046cb80(*(int *)(param_4 + 0x14),0x2b,param_3,param_4);
        return LVar2;
      }
    }
    else if (param_2 == 0x20) {
      if (((DAT_0050b130 == 0) || (iVar3 = FUN_004690a0(), iVar3 == 0)) ||
         (iVar3 = FUN_00468ec0(), iVar3 == 2)) {
        SetCursor((HCURSOR)0x0);
      }
      if (DAT_0050b2ec == (code *)0x0) {
        return 1;
      }
      (*DAT_0050b2ec)(param_1,0x20,param_3,param_4);
      return 0;
    }
    goto switchD_0046a368_caseD_1;
  }
  if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      if (DAT_0050b2f4 != (code *)0x0) {
        (*DAT_0050b2f4)(param_1,0x100,param_3,param_4);
        return 0;
      }
    }
    else if ((param_2 == 0x2c) && (DAT_0050b304 != (code *)0x0)) {
      (*DAT_0050b304)(param_1,0x2c,param_3,param_4);
      return 0;
    }
    goto switchD_0046a368_caseD_1;
  }
  if (param_2 < 0x112) {
    if (param_2 == 0x111) {
      if (DAT_0050b2c0 != (code *)0x0) {
        (*DAT_0050b2c0)(param_1,0x111,param_3,param_4);
        return 0;
      }
    }
    else if (param_2 == 0x102) {
      if (DAT_0050b2c4 != (code *)0x0) {
        (*DAT_0050b2c4)(param_1,0x102,param_3,param_4);
        return 0;
      }
    }
    else if (param_2 == 0x104) {
      if (DAT_0050b2cc != (code *)0x0) {
        (*DAT_0050b2cc)(param_1,0x104,param_3,param_4);
        return 0;
      }
    }
    else if ((param_2 == 0x106) && (DAT_0050b2c8 != (code *)0x0)) {
      (*DAT_0050b2c8)(param_1,0x106,param_3,param_4);
      return 0;
    }
    goto switchD_0046a368_caseD_1;
  }
  if (param_2 < 0x117) {
    if (param_2 == 0x116) {
      if (DAT_0050b2f8 != (code *)0x0) {
        (*DAT_0050b2f8)(param_1,0x116,param_3,param_4);
        return 0;
      }
    }
    else if (param_2 == 0x113) {
      FUN_0046ca80(param_3);
    }
    goto switchD_0046a368_caseD_1;
  }
  if (param_2 < 0x133) {
    if (param_2 == 0x132) {
      if (DAT_0050b320 != (code *)0x0) {
        (*DAT_0050b320)(param_1,0x132,param_3,param_4);
        return 0;
      }
    }
    else if ((param_2 == 0x11f) && (DAT_0050b2fc != (code *)0x0)) {
      (*DAT_0050b2fc)(param_1,0x11f,param_3,param_4);
      return 0;
    }
    goto switchD_0046a368_caseD_1;
  }
  if (0x200 < param_2) {
    if (0x30f < param_2) {
      if ((param_2 == 0x311) && (DAT_0050b308 != (code *)0x0)) {
        (*DAT_0050b308)(param_1,0x311,param_3,param_4);
        return 0;
      }
      goto switchD_0046a368_caseD_1;
    }
    if (param_2 == 0x30f) {
      if (DAT_0050b30c != (code *)0x0) {
        (*DAT_0050b30c)(param_1,0x30f,param_3,param_4);
        return 0;
      }
      goto switchD_0046a368_caseD_1;
    }
    switch(param_2) {
    case 0x201:
      pcVar4 = DAT_0050b2d4;
      goto LAB_0046a80b;
    case 0x202:
      pcVar4 = DAT_0050b2d8;
      break;
    default:
      goto switchD_0046a368_caseD_1;
    case 0x204:
      pcVar4 = DAT_0050b2dc;
      goto LAB_0046a80b;
    case 0x205:
      pcVar4 = DAT_0050b2e0;
    }
    goto LAB_0046a838;
  }
  if (param_2 == 0x200) {
    if (DAT_0050b2d0 != (code *)0x0) {
      (*DAT_0050b2d0)(param_1,0x200,param_3,param_4);
      return 0;
    }
    goto switchD_0046a368_caseD_1;
  }
  switch(param_2) {
  case 0x133:
    pcVar4 = DAT_0050b318;
    break;
  case 0x134:
    pcVar4 = DAT_0050b31c;
    goto LAB_0046a80b;
  case 0x135:
    pcVar4 = DAT_0050b310;
    break;
  case 0x136:
    pcVar4 = DAT_0050b314;
    goto LAB_0046a80b;
  case 0x137:
    pcVar4 = DAT_0050b324;
    break;
  case 0x138:
    pcVar4 = DAT_0050b328;
LAB_0046a80b:
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(param_1,param_2,param_3,param_4);
      return 0;
    }
  default:
    goto switchD_0046a368_caseD_1;
  }
LAB_0046a838:
  if (pcVar4 != (code *)0x0) {
LAB_0046a840:
    (*pcVar4)(param_1,param_2,param_3,param_4);
    return 0;
  }
switchD_0046a368_caseD_1:
  LVar2 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar2;
}


