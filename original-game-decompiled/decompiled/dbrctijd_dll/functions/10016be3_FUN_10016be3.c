
/* ==== FUN_10016be3 @ 10016be3 ==== 
 * signature: int __stdcall FUN_10016be3(int param_1, UINT param_2)
 * body: 10016be3-10016c45
 */

int FUN_10016be3(int param_1,UINT param_2)

{
  int iVar1;
  int iVar2;
  UINT UVar3;
  int nPos;
  
  iVar1 = GetMenuItemCount(*(HMENU *)(param_1 + 4));
  nPos = 0;
  if (0 < iVar1) {
    do {
      GetSubMenu(*(HMENU *)(param_1 + 4),nPos);
      iVar2 = FUN_1001893d();
      if (iVar2 == 0) {
        UVar3 = GetMenuItemID(*(HMENU *)(param_1 + 4),nPos);
        if (UVar3 == param_2) {
          iVar1 = FUN_10018952(*(uint *)(param_1 + 4));
          return iVar1;
        }
      }
      else {
        iVar2 = FUN_10016be3(iVar2,param_2);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      nPos = nPos + 1;
    } while (nPos < iVar1);
  }
  return 0;
}


