
/* ==== FUN_004048b5 @ 004048b5 ==== 
 * signature: undefined4 __cdecl FUN_004048b5(uint param_1, HANDLE param_2)
 * body: 004048b5-0040492b
 */

undefined4 __cdecl FUN_004048b5(uint param_1,HANDLE param_2)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_0040a180) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (*(int *)((&DAT_0040a080)[(int)param_1 >> 5] + iVar1) == -1) {
      if (DAT_004082a4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_0040490b;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,param_2);
      }
LAB_0040490b:
      *(HANDLE *)((&DAT_0040a080)[(int)param_1 >> 5] + iVar1) = param_2;
      return 0;
    }
  }
  DAT_00408c68 = 0;
  DAT_00408c64 = 9;
  return 0xffffffff;
}


