
/* ==== FUN_00418a28 @ 00418a28 ==== 
 * signature: undefined __cdecl FUN_00418a28(int param_1, int param_2, int param_3, uint param_4)
 * body: 00418a28-00418b90
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00418a28(int param_1,int param_2,int param_3,uint param_4)

{
  FUN_004189a3(param_1);
  if ((double)*(int *)(&DAT_0043dcf4 + param_1 * 0x5c) * _DAT_00435c10 +
      (double)*(int *)(&DAT_0043dcf4 + param_1 * 0x5c) < (double)param_2) {
    *(undefined4 *)(&DAT_0043dcc0 + param_1 * 0x5c) = 1;
  }
  if ((double)param_2 <
      (double)*(int *)(&DAT_0043dcf4 + param_1 * 0x5c) -
      (double)*(int *)(&DAT_0043dcf4 + param_1 * 0x5c) * _DAT_00435c10) {
    *(undefined4 *)(&DAT_0043dcb8 + param_1 * 0x5c) = 1;
  }
  if ((double)*(int *)(&DAT_0043dcf8 + param_1 * 0x5c) * _DAT_00435c10 +
      (double)*(int *)(&DAT_0043dcf8 + param_1 * 0x5c) < (double)param_3) {
    *(undefined4 *)(&DAT_0043dcd0 + param_1 * 0x5c) = 1;
  }
  if ((double)param_3 <
      (double)*(int *)(&DAT_0043dcf8 + param_1 * 0x5c) -
      (double)*(int *)(&DAT_0043dcf8 + param_1 * 0x5c) * _DAT_00435c10) {
    *(undefined4 *)(&DAT_0043dcc8 + param_1 * 0x5c) = 1;
  }
  if ((param_4 & 1) != 0) {
    *(undefined4 *)(&DAT_0043dcd8 + param_1 * 0x5c) = 1;
  }
  if ((param_4 & 2) != 0) {
    *(undefined4 *)(&DAT_0043dce0 + param_1 * 0x5c) = 1;
  }
  if ((param_4 & 4) != 0) {
    *(undefined4 *)(&DAT_0043dce8 + param_1 * 0x5c) = 1;
  }
  if ((param_4 & 8) != 0) {
    *(undefined4 *)(&DAT_0043dcf0 + param_1 * 0x5c) = 1;
  }
  return;
}


