
/* ==== FUN_10013307 @ 10013307 ==== 
 * signature: undefined4 __cdecl FUN_10013307(uint param_1, HANDLE param_2)
 * body: 10013307-1001337d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_10013307(uint param_1,HANDLE param_2)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_1002faa0) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (*(int *)((&DAT_1002f9a0)[(int)param_1 >> 5] + iVar1) == -1) {
      if (DAT_1002f5e8 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_1001335d;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,param_2);
      }
LAB_1001335d:
      *(HANDLE *)((&DAT_1002f9a0)[(int)param_1 >> 5] + iVar1) = param_2;
      return 0;
    }
  }
  DAT_1002f618 = 0;
  _DAT_1002f614 = 9;
  return 0xffffffff;
}


