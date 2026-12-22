
/* ==== FUN_0047c0f0 @ 0047c0f0 ==== 
 * signature: undefined4 __cdecl FUN_0047c0f0(uint param_1)
 * body: 0047c0f0-0047c183
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0047c0f0(uint param_1)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_0051ec20) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (((*(byte *)((&DAT_0051eb20)[(int)param_1 >> 5] + 4 + iVar1) & 1) != 0) &&
       (*(int *)((&DAT_0051eb20)[(int)param_1 >> 5] + iVar1) != -1)) {
      if (DAT_004a4ce4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_0047c15a;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_0047c15a:
      *(undefined4 *)((&DAT_0051eb20)[(int)param_1 >> 5] + iVar1) = 0xffffffff;
      return 0;
    }
  }
  _DAT_0051d5a8 = 9;
  DAT_0051d5ac = 0;
  return 0xffffffff;
}


