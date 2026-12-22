
/* ==== FUN_0042c1b0 @ 0042c1b0 ==== 
 * signature: LRESULT __stdcall FUN_0042c1b0(HWND param_1, uint param_2, uint param_3, int param_4)
 * body: 0042c1b0-0042c977
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

LRESULT FUN_0042c1b0(HWND param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  BOOL BVar2;
  LRESULT LVar3;
  tagPAINTSTRUCT local_54;
  tagRECT local_14;
  
  if (param_2 < 0x1d) {
    if (param_2 == 0x1c) {
      _DAT_0047c904 = param_3 & 0xffff;
      _DAT_0047c908 = param_3 >> 0x10;
      return 0;
    }
    switch(param_2) {
    case 1:
      break;
    case 2:
      FUN_004262e6((byte *)s__s__d____DESTROY_MESSAGE_0046bda8);
      PostQuitMessage(0);
      break;
    case 6:
      _DAT_0047c8fc = param_3 & 0xffff;
      _DAT_0047c900 = param_3 >> 0x10;
      return 0;
    case 7:
      if (DAT_0047c938 != (code *)0x0) {
        (*DAT_0047c938)(param_1,param_2,param_3,param_4);
        return 0;
      }
      break;
    case 8:
      if (DAT_0047c934 != (code *)0x0) {
        (*DAT_0047c934)(param_1,param_2,param_3,param_4);
        return 0;
      }
      break;
    case 0xf:
      if (DAT_0047c940 != (code *)0x0) {
        (*DAT_0047c940)(param_1,param_2,param_3,param_4);
        return 0;
      }
      BVar2 = GetUpdateRect(param_1,&local_14,0);
      if (BVar2 != 0) {
        BeginPaint(param_1,&local_54);
        EndPaint(param_1,&local_54);
      }
      return 0;
    case 0x12:
      FUN_004262e6((byte *)s__s__d____QUIT_MESSAGE_0046bdcc);
      break;
    case 0x14:
      return 1;
    }
  }
  else if (param_2 < 0x2c) {
    if (param_2 == 0x2b) {
      if (DAT_0047c950 != (code *)0x0) {
        (*DAT_0047c950)(param_1,0x2b,param_3,param_4);
        return 0;
      }
      if (*(int *)(param_4 + 0x14) != DAT_0047789c) {
        LVar3 = FUN_00438130(*(int *)(param_4 + 0x14),0x2b,param_3,param_4);
        return LVar3;
      }
    }
    else if (param_2 == 0x20) {
      if ((DAT_0047c8ac == 0) || (iVar1 = FUN_0042a971(), iVar1 == 0)) {
        SetCursor((HCURSOR)0x0);
      }
      else {
        iVar1 = FUN_0042a6f0();
        if (iVar1 == 2) {
          SetCursor((HCURSOR)0x0);
        }
      }
      if (DAT_0047c93c != (code *)0x0) {
        (*DAT_0047c93c)(param_1,0x20,param_3,param_4);
        return 0;
      }
      return 1;
    }
  }
  else if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      if (DAT_0047c944 != (code *)0x0) {
        (*DAT_0047c944)(param_1,0x100,param_3,param_4);
        return 0;
      }
    }
    else if ((param_2 == 0x2c) && (DAT_0047c954 != (code *)0x0)) {
      (*DAT_0047c954)(param_1,0x2c,param_3,param_4);
      return 0;
    }
  }
  else if (param_2 < 0x112) {
    if (param_2 == 0x111) {
      if (DAT_0047c910 != (code *)0x0) {
        (*DAT_0047c910)(param_1,0x111,param_3,param_4);
        return 0;
      }
    }
    else if (param_2 == 0x102) {
      if (DAT_0047c914 != (code *)0x0) {
        (*DAT_0047c914)(param_1,0x102,param_3,param_4);
        return 0;
      }
    }
    else if (param_2 == 0x104) {
      if (DAT_0047c91c != (code *)0x0) {
        (*DAT_0047c91c)(param_1,0x104,param_3,param_4);
        return 0;
      }
    }
    else if ((param_2 == 0x106) && (DAT_0047c918 != (code *)0x0)) {
      (*DAT_0047c918)(param_1,0x106,param_3,param_4);
      return 0;
    }
  }
  else if (param_2 < 0x117) {
    if (param_2 == 0x116) {
      if (DAT_0047c948 != (code *)0x0) {
        (*DAT_0047c948)(param_1,0x116,param_3,param_4);
        return 0;
      }
    }
    else if (param_2 == 0x113) {
      FUN_00433146(param_3);
    }
  }
  else if (param_2 < 0x133) {
    if (param_2 == 0x132) {
      if (DAT_0047c970 != (code *)0x0) {
        (*DAT_0047c970)(param_1,0x132,param_3,param_4);
        return 0;
      }
    }
    else if ((param_2 == 0x11f) && (DAT_0047c94c != (code *)0x0)) {
      (*DAT_0047c94c)(param_1,0x11f,param_3,param_4);
      return 0;
    }
  }
  else if (param_2 < 0x201) {
    if (param_2 == 0x200) {
      if (DAT_0047c920 != (code *)0x0) {
        (*DAT_0047c920)(param_1,0x200,param_3,param_4);
        return 0;
      }
    }
    else {
      switch(param_2) {
      case 0x133:
        if (DAT_0047c968 != (code *)0x0) {
          (*DAT_0047c968)(param_1,param_2,param_3,param_4);
          return 0;
        }
        break;
      case 0x134:
        if (DAT_0047c96c != (code *)0x0) {
          (*DAT_0047c96c)(param_1,param_2,param_3,param_4);
          return 0;
        }
        break;
      case 0x135:
        if (DAT_0047c960 != (code *)0x0) {
          (*DAT_0047c960)(param_1,param_2,param_3,param_4);
          return 0;
        }
        break;
      case 0x136:
        if (DAT_0047c964 != (code *)0x0) {
          (*DAT_0047c964)(param_1,param_2,param_3,param_4);
          return 0;
        }
        break;
      case 0x137:
        if (DAT_0047c974 != (code *)0x0) {
          (*DAT_0047c974)(param_1,param_2,param_3,param_4);
          return 0;
        }
        break;
      case 0x138:
        if (DAT_0047c978 != (code *)0x0) {
          (*DAT_0047c978)(param_1,param_2,param_3,param_4);
          return 0;
        }
      }
    }
  }
  else if (param_2 < 0x310) {
    if (param_2 == 0x30f) {
      if (DAT_0047c95c != (code *)0x0) {
        (*DAT_0047c95c)(param_1,0x30f,param_3,param_4);
        return 0;
      }
    }
    else {
      switch(param_2) {
      case 0x201:
        if (DAT_0047c924 != (code *)0x0) {
          (*DAT_0047c924)(param_1,param_2,param_3,param_4);
          return 0;
        }
        break;
      case 0x202:
        if (DAT_0047c928 != (code *)0x0) {
          (*DAT_0047c928)(param_1,param_2,param_3,param_4);
          return 0;
        }
        break;
      case 0x204:
        if (DAT_0047c92c != (code *)0x0) {
          (*DAT_0047c92c)(param_1,param_2,param_3,param_4);
          return 0;
        }
        break;
      case 0x205:
        if (DAT_0047c930 != (code *)0x0) {
          (*DAT_0047c930)(param_1,param_2,param_3,param_4);
          return 0;
        }
      }
    }
  }
  else if ((param_2 == 0x311) && (DAT_0047c958 != (code *)0x0)) {
    (*DAT_0047c958)(param_1,0x311,param_3,param_4);
    return 0;
  }
  LVar3 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar3;
}


