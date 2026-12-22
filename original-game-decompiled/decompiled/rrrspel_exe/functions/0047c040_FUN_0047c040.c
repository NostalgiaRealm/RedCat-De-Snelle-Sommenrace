
/* ==== FUN_0047c040 @ 0047c040 ==== 
 * signature: undefined4 __cdecl FUN_0047c040(uint param_1, HANDLE param_2)
 * body: 0047c040-0047c0e2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0047c040(uint param_1,HANDLE param_2)

{
  int iVar1;
  
  if (param_1 < DAT_0051ec20) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (*(int *)((&DAT_0051eb20)[(int)param_1 >> 5] + iVar1) == -1) {
      if (DAT_004a4ce4 == 1) {
        if (param_1 == 0) {
          SetStdHandle(0xfffffff6,param_2);
        }
        else {
          if (param_1 == 1) {
            SetStdHandle(0xfffffff5,param_2);
            *(HANDLE *)(DAT_0051eb20 + 8) = param_2;
            return 0;
          }
          if (param_1 == 2) {
            SetStdHandle(0xfffffff4,param_2);
            *(HANDLE *)(DAT_0051eb20 + 0x10) = param_2;
            return 0;
          }
        }
      }
      *(HANDLE *)((&DAT_0051eb20)[(int)param_1 >> 5] + iVar1) = param_2;
      return 0;
    }
  }
  _DAT_0051d5a8 = 9;
  DAT_0051d5ac = 0;
  return 0xffffffff;
}


