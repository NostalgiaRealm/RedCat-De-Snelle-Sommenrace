
/* ==== FUN_00454232 @ 00454232 ==== 
 * signature: undefined4 __cdecl FUN_00454232(uint param_1, HANDLE param_2)
 * body: 00454232-004542a8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00454232(uint param_1,HANDLE param_2)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_0047db00) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (*(int *)((&DAT_0047da00)[(int)param_1 >> 5] + iVar1) == -1) {
      if (DAT_004753c8 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00454288;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,param_2);
      }
LAB_00454288:
      *(HANDLE *)((&DAT_0047da00)[(int)param_1 >> 5] + iVar1) = param_2;
      return 0;
    }
  }
  DAT_0047d6ec = 0;
  _DAT_0047d6e8 = 9;
  return 0xffffffff;
}


