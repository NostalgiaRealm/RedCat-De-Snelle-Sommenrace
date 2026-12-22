
/* ==== FUN_0042d510 @ 0042d510 ==== 
 * signature: undefined4 __stdcall FUN_0042d510(HWND param_1, uint param_2, HDC param_3, HWND param_4)
 * body: 0042d510-0042d73c
 */

undefined4 FUN_0042d510(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  SHORT SVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  HWND pHVar6;
  undefined4 uVar7;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *extraout_ECX_01;
  int *extraout_ECX_02;
  int *extraout_ECX_03;
  int *unaff_EDI;
  
  iVar2 = FUN_0042b6d0((int)param_1);
  piVar3 = (int *)FUN_0042b720((int)param_1);
  iVar4 = FUN_0042b850();
  iVar5 = FUN_00425430();
  FUN_00425440(piVar3[3]);
  if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      FUN_0042b990(param_3);
      switch(param_3) {
      case (HDC)0x9:
        SVar1 = GetKeyState(0x10);
        if (-1 < SVar1) {
          pHVar6 = GetFocus();
          FUN_0042ac10((int)pHVar6);
          return 1;
        }
        pHVar6 = GetFocus();
        FUN_0042ac60((int)pHVar6);
        return 1;
      case (HDC)0xd:
      case (HDC)0x23:
      case (HDC)0x24:
      case (HDC)0x25:
      case (HDC)0x26:
      case (HDC)0x27:
      case (HDC)0x28:
      case (HDC)0x2d:
      case (HDC)0x2e:
        FUN_00426200();
        FUN_0042cf20(&param_1->unused,(uint)param_3);
        FUN_00426260(extraout_ECX_02);
        return 1;
      }
    }
    else {
      switch(param_2) {
      case 7:
        piVar3[0x13] = 1;
        FUN_00426200();
        FUN_0042cd00(piVar3,iVar4 + iVar2 * 0x1c,unaff_EDI);
        FUN_00426260(extraout_ECX);
        break;
      case 8:
        piVar3[0x13] = 0;
        FUN_00426200();
        FUN_0042cd00(piVar3,iVar4 + iVar2 * 0x1c,unaff_EDI);
        FUN_00426260(extraout_ECX_00);
        break;
      case 0x14:
        goto switchD_0042d56f_caseD_14;
      case 0x2b:
        FUN_00426200();
        FUN_0042cd00(piVar3,iVar4 + iVar2 * 0x1c,unaff_EDI);
        FUN_00426260(extraout_ECX_01);
        return 1;
      }
    }
  }
  else if (param_2 < 0x134) {
    if (param_2 == 0x133) {
      uVar7 = FUN_00430320(param_3,param_4);
      return uVar7;
    }
    if (param_2 == 0x102) {
      FUN_00426200();
      iVar2 = FUN_0042cf20(&param_1->unused,(uint)param_3);
      if (iVar2 == 0) {
        return 0;
      }
      FUN_00426260(extraout_ECX_03);
    }
    else if (param_2 == 0x104) {
      FUN_0042b990(param_3);
    }
  }
  else if (param_2 == 0x204) {
    return 0;
  }
  FUN_00425440(iVar5);
  CallWindowProcA(DAT_00482830,param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
switchD_0042d56f_caseD_14:
  return 1;
}


