
/* ==== FUN_0048cb40 @ 0048cb40 ==== 
 * signature: LRESULT __stdcall FUN_0048cb40(HWND param_1, uint param_2, uint param_3, int param_4)
 * body: 0048cb40-0048cfe8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

LRESULT FUN_0048cb40(HWND param_1,uint param_2,uint param_3,int param_4)

{
  BOOL BVar1;
  int iVar2;
  code *pcVar3;
  LRESULT LVar4;
  tagRECT local_50;
  tagPAINTSTRUCT local_40;
  
  if (param_2 < 0x117) {
    if (param_2 == 0x116) {
      if (DAT_00536384 != (code *)0x0) {
        param_2 = 0x116;
        pcVar3 = DAT_00536384;
        goto LAB_0048cc56;
      }
      goto switchD_0048cb92_caseD_3;
    }
    if (param_2 < 0x21) {
      if (param_2 == 0x20) {
        if (((DAT_005361bc == 0) || (iVar2 = FUN_0048b8a0(), iVar2 == 0)) ||
           (iVar2 = FUN_0048b6d0(), iVar2 == 2)) {
          SetCursor((HCURSOR)0x0);
        }
        if (DAT_00536378 != (code *)0x0) {
          (*DAT_00536378)(param_1,0x20,param_3,param_4);
          return 0;
        }
switchD_0048cb92_caseD_14:
        return 1;
      }
      switch(param_2) {
      case 2:
        FUN_00483530((byte *)s__s__d____DESTROY_MESSAGE_004c7b30);
        PostQuitMessage(0);
        LVar4 = DefWindowProcA(param_1,param_2,param_3,param_4);
        return LVar4;
      default:
        goto switchD_0048cb92_caseD_3;
      case 6:
        _DAT_0053633c = param_3 >> 0x10;
        _DAT_00536338 = param_3 & 0xffff;
        return 0;
      case 7:
        pcVar3 = DAT_00536374;
        goto LAB_0048ce8c;
      case 8:
        pcVar3 = DAT_00536370;
        break;
      case 0xf:
        pcVar3 = DAT_0053637c;
        if (DAT_0053637c == (code *)0x0) {
          BVar1 = GetUpdateRect(param_1,&local_50,0);
          if (BVar1 == 0) {
            return 0;
          }
          BeginPaint(param_1,&local_40);
          EndPaint(param_1,&local_40);
          return 0;
        }
        goto LAB_0048ce9f;
      case 0x12:
        FUN_00483530((byte *)s__s__d____QUIT_MESSAGE_004c7b18);
        LVar4 = DefWindowProcA(param_1,param_2,param_3,param_4);
        return LVar4;
      case 0x14:
        goto switchD_0048cb92_caseD_14;
      case 0x1c:
        _DAT_00536344 = param_3 >> 0x10;
        DAT_00536340 = param_3 & 0xffff;
        return 0;
      }
      goto LAB_0048cc43;
    }
    switch(param_2) {
    case 0x2b:
      pcVar3 = DAT_0053638c;
      if (DAT_0053638c != (code *)0x0) goto LAB_0048ce9f;
      if (*(int *)(param_4 + 0x14) != DAT_00530d64) {
        LVar4 = FUN_0048d450(*(int *)(param_4 + 0x14),param_2,param_3,param_4);
        return LVar4;
      }
      goto switchD_0048cb92_caseD_3;
    case 0x2c:
      pcVar3 = DAT_00536390;
      break;
    default:
      goto switchD_0048cb92_caseD_3;
    case 0x100:
      pcVar3 = DAT_00536380;
      goto LAB_0048ce8c;
    case 0x102:
      pcVar3 = DAT_00536350;
      break;
    case 0x104:
      pcVar3 = DAT_00536358;
      break;
    case 0x106:
      pcVar3 = DAT_00536354;
      goto LAB_0048ce8c;
    case 0x111:
      pcVar3 = DAT_0053634c;
      goto LAB_0048ce8c;
    case 0x113:
      FUN_0048f7b0(param_3);
      LVar4 = DefWindowProcA(param_1,param_2,param_3,param_4);
      return LVar4;
    }
    goto LAB_0048cc43;
  }
  if (0x200 < param_2) {
    if (0x205 < param_2) {
      if (param_2 == 0x219) {
        FUN_0048f8b0(param_1,0x219,param_3,param_4);
      }
      else if (param_2 == 0x30f) {
        if (DAT_00536398 != (code *)0x0) {
          param_2 = 0x30f;
          pcVar3 = DAT_00536398;
          goto LAB_0048cc56;
        }
      }
      else if ((param_2 == 0x311) && (DAT_00536394 != (code *)0x0)) {
        param_2 = 0x311;
        pcVar3 = DAT_00536394;
        goto LAB_0048ce9f;
      }
      goto switchD_0048cb92_caseD_3;
    }
    if (param_2 != 0x205) {
      if (param_2 != 0x201) {
        if (param_2 == 0x202) {
          if (DAT_00536364 != (code *)0x0) {
            param_2 = 0x202;
            pcVar3 = DAT_00536364;
            goto LAB_0048cc56;
          }
        }
        else if ((param_2 == 0x204) && (DAT_00536368 != (code *)0x0)) {
          param_2 = 0x204;
          pcVar3 = DAT_00536368;
          goto LAB_0048ce9f;
        }
        goto switchD_0048cb92_caseD_3;
      }
      if (DAT_00536360 == (code *)0x0) goto switchD_0048cb92_caseD_3;
      param_2 = 0x201;
      pcVar3 = DAT_00536360;
      goto LAB_0048ce9f;
    }
    if (DAT_0053636c == (code *)0x0) goto switchD_0048cb92_caseD_3;
    param_2 = 0x205;
    pcVar3 = DAT_0053636c;
    goto LAB_0048cc56;
  }
  if (param_2 == 0x200) {
    if (DAT_0053635c != (code *)0x0) {
      param_2 = 0x200;
      pcVar3 = DAT_0053635c;
      goto LAB_0048cc56;
    }
    goto switchD_0048cb92_caseD_3;
  }
  switch(param_2) {
  case 0x11f:
    pcVar3 = DAT_00536388;
    goto LAB_0048cc43;
  default:
    goto switchD_0048cb92_caseD_3;
  case 0x132:
    pcVar3 = DAT_005363ac;
    break;
  case 0x133:
    pcVar3 = DAT_005363a4;
    break;
  case 0x134:
    pcVar3 = DAT_005363a8;
    goto LAB_0048cc43;
  case 0x135:
    pcVar3 = DAT_0053639c;
    break;
  case 0x136:
    pcVar3 = DAT_005363a0;
LAB_0048cc43:
    if (pcVar3 != (code *)0x0) {
LAB_0048cc56:
      (*pcVar3)(param_1,param_2,param_3,param_4);
      return 0;
    }
    goto switchD_0048cb92_caseD_3;
  case 0x137:
    if (DAT_005363b0 != (code *)0x0) {
      (*DAT_005363b0)(param_1,param_2,param_3,param_4);
      return 0;
    }
    goto switchD_0048cb92_caseD_3;
  case 0x138:
    pcVar3 = DAT_005363b4;
  }
LAB_0048ce8c:
  if (pcVar3 != (code *)0x0) {
LAB_0048ce9f:
    (*pcVar3)(param_1,param_2,param_3,param_4);
    return 0;
  }
switchD_0048cb92_caseD_3:
  LVar4 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar4;
}


