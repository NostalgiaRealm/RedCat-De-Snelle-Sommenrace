
/* ==== FUN_00404170 @ 00404170 ==== 
 * signature: undefined4 __cdecl FUN_00404170(uint param_1)
 * body: 00404170-00404203
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00404170(uint param_1)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_00409e40) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (((*(byte *)((&DAT_00409d40)[(int)param_1 >> 5] + 4 + iVar1) & 1) != 0) &&
       (*(int *)((&DAT_00409d40)[(int)param_1 >> 5] + iVar1) != -1)) {
      if (DAT_004060a4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_004041da;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_004041da:
      *(undefined4 *)((&DAT_00409d40)[(int)param_1 >> 5] + iVar1) = 0xffffffff;
      return 0;
    }
  }
  _DAT_00408a50 = 9;
  _DAT_00408a54 = 0;
  return 0xffffffff;
}


