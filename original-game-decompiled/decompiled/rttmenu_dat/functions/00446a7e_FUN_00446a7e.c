
/* ==== FUN_00446a7e @ 00446a7e ==== 
 * signature: undefined4 __cdecl FUN_00446a7e(uint param_1, HANDLE param_2)
 * body: 00446a7e-00446af4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00446a7e(uint param_1,HANDLE param_2)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_004837a0) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (*(int *)((&DAT_004836a0)[(int)param_1 >> 5] + iVar1) == -1) {
      if (DAT_0046b474 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00446ad4;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,param_2);
      }
LAB_00446ad4:
      *(HANDLE *)((&DAT_004836a0)[(int)param_1 >> 5] + iVar1) = param_2;
      return 0;
    }
  }
  DAT_0048338c = 0;
  _DAT_00483388 = 9;
  return 0xffffffff;
}


