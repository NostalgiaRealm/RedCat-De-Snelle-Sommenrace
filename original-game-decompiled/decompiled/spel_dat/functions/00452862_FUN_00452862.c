
/* ==== FUN_00452862 @ 00452862 ==== 
 * signature: undefined __stdcall FUN_00452862(void)
 * body: 00452862-0045292f
 */

void FUN_00452862(void)

{
  int iVar1;
  POINT Point;
  HWND pHVar2;
  HWND pHVar3;
  int iVar4;
  int *unaff_EDI;
  int iVar5;
  undefined4 local_c;
  LONG local_8;
  LONG local_4;
  
  if (DAT_00509028 != '\0') {
    FUN_0048b9a0(&local_8,&local_4,&local_c,unaff_EDI);
    Point.y = local_4;
    Point.x = local_8;
    pHVar2 = ChildWindowFromPoint(DAT_00530d64,Point);
    if (pHVar2 != (HWND)0x0) {
      iVar4 = 0;
      if (*(int *)(DAT_00509020 + 8) != -1) {
        iVar5 = 0;
        do {
          if (0x37ff < iVar5) {
            return;
          }
          pHVar3 = (HWND)FUN_0048d6e0(iVar4);
          if (pHVar2 == pHVar3) break;
          iVar1 = iVar5 + 0x24;
          iVar5 = iVar5 + 0x1c;
          iVar4 = iVar4 + 1;
        } while (*(int *)(iVar1 + DAT_00509020) != -1);
        if (0x1ff < iVar4) {
          return;
        }
      }
      iVar5 = DAT_00509020 + iVar4 * 0x1c;
      iVar1 = *(int *)(iVar5 + 8);
      if ((((iVar1 == 1) || (iVar1 == 6)) || (iVar1 == 7)) &&
         ((iVar5 = *(int *)(iVar5 + 0x10), iVar5 != 1 && (iVar5 != 2)))) {
        FUN_0048d600(iVar4);
      }
    }
  }
  return;
}


