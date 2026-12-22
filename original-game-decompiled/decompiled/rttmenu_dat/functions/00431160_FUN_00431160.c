
/* ==== FUN_00431160 @ 00431160 ==== 
 * signature: undefined4 __stdcall FUN_00431160(HWND param_1, uint param_2, WPARAM param_3, int param_4)
 * body: 00431160-004312ff
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00431160(HWND param_1,uint param_2,WPARAM param_3,int param_4)

{
  SHORT SVar1;
  HWND pHVar2;
  int iVar3;
  int unaff_EDI;
  undefined4 uVar4;
  
  if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      FUN_0042b990(param_3);
      if (param_3 == 9) {
        SVar1 = GetKeyState(0x10);
        if (SVar1 < 0) {
          pHVar2 = GetFocus();
          FUN_0042ac60((int)pHVar2);
        }
        else {
          pHVar2 = GetFocus();
          FUN_0042ac10((int)pHVar2);
        }
      }
      else if (param_3 == 0xd) {
        _DAT_004831c4 = param_1;
        _DAT_004831c0 = 0x11;
LAB_00431235:
        SendMessageA(param_1,0x2b,0,0x4831b0);
      }
    }
    else {
      switch(param_2) {
      case 7:
        if (DAT_004735a8 != (code *)0x0) {
          (*DAT_004735a8)(param_1,param_2,param_3,param_4);
          return 0;
        }
        break;
      case 8:
        if (DAT_004735a4 != (code *)0x0) {
          (*DAT_004735a4)(param_1,param_2,param_3,param_4);
          return 0;
        }
        break;
      case 0x14:
        goto switchD_0043119b_caseD_14;
      case 0x2b:
        FUN_00430f40(param_4,unaff_EDI);
        return 1;
      }
    }
  }
  else if (param_2 < 0x202) {
    if (param_2 == 0x201) {
      uVar4 = 4;
      iVar3 = FUN_0042b6d0((int)param_1);
      FUN_0042acb0(iVar3,uVar4,unaff_EDI);
    }
    else if (param_2 == 0x101) {
      if (param_3 == 0xd) {
        _DAT_004831c4 = param_1;
        pHVar2 = GetFocus();
        _DAT_004831c0 = (-(uint)(pHVar2 != param_1) & 0xfffffff0) + 0x10;
        goto LAB_00431235;
      }
    }
    else if (param_2 == 0x104) {
      FUN_0042b990(param_3);
    }
  }
  else if (param_2 == 0x204) {
    return 1;
  }
  CallWindowProcA(DAT_004831e0,param_1,param_2,param_3,param_4);
switchD_0043119b_caseD_14:
  return 1;
}


