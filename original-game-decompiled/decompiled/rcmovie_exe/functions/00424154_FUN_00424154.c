
/* ==== FUN_00424154 @ 00424154 ==== 
 * signature: undefined4 __cdecl FUN_00424154(uint param_1, HANDLE param_2)
 * body: 00424154-004241ca
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00424154(uint param_1,HANDLE param_2)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_0043f8e0) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (*(int *)((&DAT_0043f7e0)[(int)param_1 >> 5] + iVar1) == -1) {
      if (DAT_004370b4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_004241aa;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,param_2);
      }
LAB_004241aa:
      *(HANDLE *)((&DAT_0043f7e0)[(int)param_1 >> 5] + iVar1) = param_2;
      return 0;
    }
  }
  DAT_0043e28c = 0;
  _DAT_0043e288 = 9;
  return 0xffffffff;
}


