
/* ==== FUN_00469c70 @ 00469c70 ==== 
 * signature: undefined __cdecl FUN_00469c70(int param_1, int param_2, int param_3, byte param_4)
 * body: 00469c70-00469d69
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00469c70(int param_1,int param_2,int param_3,byte param_4)

{
  int iVar1;
  
  FUN_00469c20(param_1);
  iVar1 = param_1 * 0x5c;
  if (_DAT_0049c5c8 * (double)*(int *)(&DAT_0050b1d4 + iVar1) +
      (double)*(int *)(&DAT_0050b1d4 + iVar1) < (double)param_2) {
    *(undefined4 *)(&DAT_0050b1a0 + iVar1) = 1;
  }
  if ((double)param_2 <
      (double)*(int *)(&DAT_0050b1d4 + iVar1) -
      _DAT_0049c5c8 * (double)*(int *)(&DAT_0050b1d4 + iVar1)) {
    *(undefined4 *)(&DAT_0050b198 + iVar1) = 1;
  }
  if (_DAT_0049c5c8 * (double)*(int *)(&DAT_0050b1d8 + iVar1) +
      (double)*(int *)(&DAT_0050b1d8 + iVar1) < (double)param_3) {
    *(undefined4 *)(&DAT_0050b1b0 + iVar1) = 1;
  }
  if ((double)param_3 <
      (double)*(int *)(&DAT_0050b1d8 + iVar1) -
      _DAT_0049c5c8 * (double)*(int *)(&DAT_0050b1d8 + iVar1)) {
    *(undefined4 *)(&DAT_0050b1a8 + iVar1) = 1;
  }
  if ((param_4 & 1) != 0) {
    *(undefined4 *)(&DAT_0050b1b8 + iVar1) = 1;
  }
  if ((param_4 & 2) != 0) {
    *(undefined4 *)(&DAT_0050b1c0 + iVar1) = 1;
  }
  if ((param_4 & 4) != 0) {
    *(undefined4 *)(&DAT_0050b1c8 + iVar1) = 1;
  }
  if ((param_4 & 8) != 0) {
    *(undefined4 *)(&DAT_0050b1d0 + iVar1) = 1;
  }
  return;
}


