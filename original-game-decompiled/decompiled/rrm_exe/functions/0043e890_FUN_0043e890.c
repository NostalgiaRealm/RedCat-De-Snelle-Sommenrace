
/* ==== FUN_0043e890 @ 0043e890 ==== 
 * signature: undefined4 __stdcall FUN_0043e890(HWND param_1, uint param_2, HDC param_3, HWND param_4)
 * body: 0043e890-0043eb2b
 */

undefined4 FUN_0043e890(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  SHORT SVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  HWND pHVar7;
  
  iVar2 = FUN_00438f0d((int)param_1);
  piVar3 = (int *)FUN_00438f71((int)param_1);
  iVar4 = FUN_00439206();
  iVar5 = FUN_0043a933();
  FUN_0043a93d(piVar3[3]);
  if (param_2 < 0x15) {
    if (param_2 == 0x14) {
      return 1;
    }
    if (param_2 == 7) {
      piVar3[0x13] = 1;
      FUN_0042a91d();
      FUN_0043dd89(piVar3,(int *)(iVar4 + iVar2 * 0x1c));
      FUN_0042a991();
    }
    else if (param_2 == 8) {
      piVar3[0x13] = 0;
      FUN_0042a91d();
      FUN_0043dd89(piVar3,(int *)(iVar4 + iVar2 * 0x1c));
      FUN_0042a991();
    }
  }
  else if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      FUN_004393b4(param_3);
      switch(param_3) {
      case (HDC)0x9:
        SVar1 = GetKeyState(0x10);
        if (SVar1 < 0) {
          pHVar7 = GetFocus();
          FUN_0043820b((int)pHVar7);
        }
        else {
          pHVar7 = GetFocus();
          FUN_004381bc((int)pHVar7);
        }
        return 1;
      default:
        break;
      case (HDC)0xd:
      case (HDC)0x23:
      case (HDC)0x24:
      case (HDC)0x25:
      case (HDC)0x26:
      case (HDC)0x27:
      case (HDC)0x28:
      case (HDC)0x2d:
      case (HDC)0x2e:
        FUN_0042a91d();
        FUN_0043e034((int)param_1,(char)param_3);
        FUN_0042a991();
        return 1;
      }
    }
    else if (param_2 == 0x2b) {
      FUN_0042a91d();
      FUN_0043dd89(piVar3,(int *)(iVar4 + iVar2 * 0x1c));
      FUN_0042a991();
      return 1;
    }
  }
  else if (param_2 < 0x134) {
    if (param_2 == 0x133) {
      uVar6 = FUN_0043f0cc(param_3,param_4);
      return uVar6;
    }
    if (param_2 == 0x102) {
      FUN_0042a91d();
      iVar2 = FUN_0043e034((int)param_1,(char)param_3);
      if (iVar2 == 0) {
        return 0;
      }
      FUN_0042a991();
    }
    else if (param_2 == 0x104) {
      FUN_004393b4(param_3);
    }
  }
  else if (param_2 == 0x204) {
    return 0;
  }
  FUN_0043a93d(iVar5);
  CallWindowProcA(DAT_0047d358,param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
  return 1;
}


