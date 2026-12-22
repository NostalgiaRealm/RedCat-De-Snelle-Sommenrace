
/* ==== FUN_00477640 @ 00477640 ==== 
 * signature: undefined4 __cdecl FUN_00477640(uint param_1, HANDLE param_2)
 * body: 00477640-004776e2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00477640(uint param_1,HANDLE param_2)

{
  int iVar1;
  
  if (param_1 < DAT_005172c0) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (*(int *)((&DAT_005171c0)[(int)param_1 >> 5] + iVar1) == -1) {
      if (DAT_0049d634 == 1) {
        if (param_1 == 0) {
          SetStdHandle(0xfffffff6,param_2);
        }
        else {
          if (param_1 == 1) {
            SetStdHandle(0xfffffff5,param_2);
            *(HANDLE *)(DAT_005171c0 + 8) = param_2;
            return 0;
          }
          if (param_1 == 2) {
            SetStdHandle(0xfffffff4,param_2);
            *(HANDLE *)(DAT_005171c0 + 0x10) = param_2;
            return 0;
          }
        }
      }
      *(HANDLE *)((&DAT_005171c0)[(int)param_1 >> 5] + iVar1) = param_2;
      return 0;
    }
  }
  _DAT_00515c30 = 9;
  DAT_00515c34 = 0;
  return 0xffffffff;
}


