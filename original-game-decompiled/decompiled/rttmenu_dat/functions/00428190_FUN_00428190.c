
/* ==== FUN_00428190 @ 00428190 ==== 
 * signature: LRESULT __stdcall FUN_00428190(HWND param_1, uint param_2, uint param_3, int param_4)
 * body: 00428190-00428638
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

LRESULT FUN_00428190(HWND param_1,uint param_2,uint param_3,int param_4)

{
  BOOL BVar1;
  int iVar2;
  code *pcVar3;
  LRESULT LVar4;
  tagRECT local_50;
  tagPAINTSTRUCT local_40;
  
  if (param_2 < 0x117) {
    if (param_2 == 0x116) {
      if (DAT_004735b8 != (code *)0x0) {
        param_2 = 0x116;
        pcVar3 = DAT_004735b8;
        goto LAB_004282a6;
      }
      goto switchD_004281e2_caseD_3;
    }
    if (param_2 < 0x21) {
      if (param_2 == 0x20) {
        if (((DAT_00473520 == 0) || (iVar2 = FUN_00426240(), iVar2 == 0)) ||
           (iVar2 = FUN_00426070(), iVar2 == 2)) {
          SetCursor((HCURSOR)0x0);
        }
        if (DAT_004735ac != (code *)0x0) {
          (*DAT_004735ac)(param_1,0x20,param_3,param_4);
          return 0;
        }
switchD_004281e2_caseD_14:
        return 1;
      }
      switch(param_2) {
      case 2:
        FUN_00423b10((byte *)s__s__d____DESTROY_MESSAGE_00465700);
        PostQuitMessage(0);
        LVar4 = DefWindowProcA(param_1,param_2,param_3,param_4);
        return LVar4;
      default:
        goto switchD_004281e2_caseD_3;
      case 6:
        _DAT_00473570 = param_3 >> 0x10;
        _DAT_0047356c = param_3 & 0xffff;
        return 0;
      case 7:
        pcVar3 = DAT_004735a8;
        goto LAB_004284dc;
      case 8:
        pcVar3 = DAT_004735a4;
        break;
      case 0xf:
        pcVar3 = DAT_004735b0;
        if (DAT_004735b0 == (code *)0x0) {
          BVar1 = GetUpdateRect(param_1,&local_50,0);
          if (BVar1 == 0) {
            return 0;
          }
          BeginPaint(param_1,&local_40);
          EndPaint(param_1,&local_40);
          return 0;
        }
        goto LAB_004284ef;
      case 0x12:
        FUN_00423b10((byte *)s__s__d____QUIT_MESSAGE_004656e8);
        LVar4 = DefWindowProcA(param_1,param_2,param_3,param_4);
        return LVar4;
      case 0x14:
        goto switchD_004281e2_caseD_14;
      case 0x1c:
        _DAT_00473578 = param_3 >> 0x10;
        _DAT_00473574 = param_3 & 0xffff;
        return 0;
      }
      goto LAB_00428293;
    }
    switch(param_2) {
    case 0x2b:
      pcVar3 = DAT_004735c0;
      if (DAT_004735c0 != (code *)0x0) goto LAB_004284ef;
      if (*(int *)(param_4 + 0x14) != DAT_004734a4) {
        LVar4 = FUN_0042aba0(*(int *)(param_4 + 0x14),param_2,param_3,param_4);
        return LVar4;
      }
      goto switchD_004281e2_caseD_3;
    case 0x2c:
      pcVar3 = DAT_004735c4;
      break;
    default:
      goto switchD_004281e2_caseD_3;
    case 0x100:
      pcVar3 = DAT_004735b4;
      goto LAB_004284dc;
    case 0x102:
      pcVar3 = DAT_00473584;
      break;
    case 0x104:
      pcVar3 = DAT_0047358c;
      break;
    case 0x106:
      pcVar3 = DAT_00473588;
      goto LAB_004284dc;
    case 0x111:
      pcVar3 = DAT_00473580;
      goto LAB_004284dc;
    case 0x113:
      FUN_0042f460(param_3);
      LVar4 = DefWindowProcA(param_1,param_2,param_3,param_4);
      return LVar4;
    }
    goto LAB_00428293;
  }
  if (0x200 < param_2) {
    if (0x205 < param_2) {
      if (param_2 == 0x219) {
        FUN_0042ec80(param_1,0x219,param_3,param_4);
      }
      else if (param_2 == 0x30f) {
        if (DAT_004735cc != (code *)0x0) {
          param_2 = 0x30f;
          pcVar3 = DAT_004735cc;
          goto LAB_004282a6;
        }
      }
      else if ((param_2 == 0x311) && (DAT_004735c8 != (code *)0x0)) {
        param_2 = 0x311;
        pcVar3 = DAT_004735c8;
        goto LAB_004284ef;
      }
      goto switchD_004281e2_caseD_3;
    }
    if (param_2 != 0x205) {
      if (param_2 != 0x201) {
        if (param_2 == 0x202) {
          if (DAT_00473598 != (code *)0x0) {
            param_2 = 0x202;
            pcVar3 = DAT_00473598;
            goto LAB_004282a6;
          }
        }
        else if ((param_2 == 0x204) && (DAT_0047359c != (code *)0x0)) {
          param_2 = 0x204;
          pcVar3 = DAT_0047359c;
          goto LAB_004284ef;
        }
        goto switchD_004281e2_caseD_3;
      }
      if (DAT_00473594 == (code *)0x0) goto switchD_004281e2_caseD_3;
      param_2 = 0x201;
      pcVar3 = DAT_00473594;
      goto LAB_004284ef;
    }
    if (DAT_004735a0 == (code *)0x0) goto switchD_004281e2_caseD_3;
    param_2 = 0x205;
    pcVar3 = DAT_004735a0;
    goto LAB_004282a6;
  }
  if (param_2 == 0x200) {
    if (DAT_00473590 != (code *)0x0) {
      param_2 = 0x200;
      pcVar3 = DAT_00473590;
      goto LAB_004282a6;
    }
    goto switchD_004281e2_caseD_3;
  }
  switch(param_2) {
  case 0x11f:
    pcVar3 = DAT_004735bc;
    goto LAB_00428293;
  default:
    goto switchD_004281e2_caseD_3;
  case 0x132:
    pcVar3 = DAT_004735e0;
    break;
  case 0x133:
    pcVar3 = DAT_004735d8;
    break;
  case 0x134:
    pcVar3 = DAT_004735dc;
    goto LAB_00428293;
  case 0x135:
    pcVar3 = DAT_004735d0;
    break;
  case 0x136:
    pcVar3 = DAT_004735d4;
LAB_00428293:
    if (pcVar3 != (code *)0x0) {
LAB_004282a6:
      (*pcVar3)(param_1,param_2,param_3,param_4);
      return 0;
    }
    goto switchD_004281e2_caseD_3;
  case 0x137:
    if (DAT_004735e4 != (code *)0x0) {
      (*DAT_004735e4)(param_1,param_2,param_3,param_4);
      return 0;
    }
    goto switchD_004281e2_caseD_3;
  case 0x138:
    pcVar3 = DAT_004735e8;
  }
LAB_004284dc:
  if (pcVar3 != (code *)0x0) {
LAB_004284ef:
    (*pcVar3)(param_1,param_2,param_3,param_4);
    return 0;
  }
switchD_004281e2_caseD_3:
  LVar4 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar4;
}


