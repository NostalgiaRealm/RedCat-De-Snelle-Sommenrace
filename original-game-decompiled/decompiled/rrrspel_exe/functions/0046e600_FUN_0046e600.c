
/* ==== FUN_0046e600 @ 0046e600 ==== 
 * signature: undefined __cdecl FUN_0046e600(int param_1, int param_2, int param_3, byte param_4)
 * body: 0046e600-0046e6f9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0046e600(int param_1,int param_2,int param_3,byte param_4)

{
  int iVar1;
  
  FUN_0046e5b0(param_1);
  iVar1 = param_1 * 0x5c;
  if (_DAT_004a3c80 * (double)*(int *)(&DAT_00512b4c + iVar1) +
      (double)*(int *)(&DAT_00512b4c + iVar1) < (double)param_2) {
    *(undefined4 *)(&DAT_00512b18 + iVar1) = 1;
  }
  if ((double)param_2 <
      (double)*(int *)(&DAT_00512b4c + iVar1) -
      _DAT_004a3c80 * (double)*(int *)(&DAT_00512b4c + iVar1)) {
    *(undefined4 *)(&DAT_00512b10 + iVar1) = 1;
  }
  if (_DAT_004a3c80 * (double)*(int *)(&DAT_00512b50 + iVar1) +
      (double)*(int *)(&DAT_00512b50 + iVar1) < (double)param_3) {
    *(undefined4 *)(&DAT_00512b28 + iVar1) = 1;
  }
  if ((double)param_3 <
      (double)*(int *)(&DAT_00512b50 + iVar1) -
      _DAT_004a3c80 * (double)*(int *)(&DAT_00512b50 + iVar1)) {
    *(undefined4 *)(&DAT_00512b20 + iVar1) = 1;
  }
  if ((param_4 & 1) != 0) {
    *(undefined4 *)(&DAT_00512b30 + iVar1) = 1;
  }
  if ((param_4 & 2) != 0) {
    *(undefined4 *)(&DAT_00512b38 + iVar1) = 1;
  }
  if ((param_4 & 4) != 0) {
    *(undefined4 *)(&DAT_00512b40 + iVar1) = 1;
  }
  if ((param_4 & 8) != 0) {
    *(undefined4 *)(&DAT_00512b48 + iVar1) = 1;
  }
  return;
}


