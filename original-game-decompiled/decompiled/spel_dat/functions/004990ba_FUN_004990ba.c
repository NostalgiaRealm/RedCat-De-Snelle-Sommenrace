
/* ==== FUN_004990ba @ 004990ba ==== 
 * signature: undefined4 __cdecl FUN_004990ba(uint param_1, HANDLE param_2)
 * body: 004990ba-00499130
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004990ba(uint param_1,HANDLE param_2)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_00540f20) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (*(int *)((&DAT_00540e20)[(int)param_1 >> 5] + iVar1) == -1) {
      if (DAT_004c8b34 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00499110;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,param_2);
      }
LAB_00499110:
      *(HANDLE *)((&DAT_00540e20)[(int)param_1 >> 5] + iVar1) = param_2;
      return 0;
    }
  }
  DAT_00540b3c = 0;
  _DAT_00540b38 = 9;
  return 0xffffffff;
}


