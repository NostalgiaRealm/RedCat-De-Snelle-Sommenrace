
/* ==== FUN_004776f0 @ 004776f0 ==== 
 * signature: undefined4 __cdecl FUN_004776f0(uint param_1)
 * body: 004776f0-00477783
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004776f0(uint param_1)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_005172c0) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (((*(byte *)((&DAT_005171c0)[(int)param_1 >> 5] + 4 + iVar1) & 1) != 0) &&
       (*(int *)((&DAT_005171c0)[(int)param_1 >> 5] + iVar1) != -1)) {
      if (DAT_0049d634 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_0047775a;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_0047775a:
      *(undefined4 *)((&DAT_005171c0)[(int)param_1 >> 5] + iVar1) = 0xffffffff;
      return 0;
    }
  }
  _DAT_00515c30 = 9;
  DAT_00515c34 = 0;
  return 0xffffffff;
}


