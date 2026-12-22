
/* ==== FUN_0048c4c0 @ 0048c4c0 ==== 
 * signature: undefined __cdecl FUN_0048c4c0(int param_1, int param_2, int param_3, byte param_4)
 * body: 0048c4c0-0048c5a3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0048c4c0(int param_1,int param_2,int param_3,byte param_4)

{
  int iVar1;
  
  FUN_0048c470(param_1);
  iVar1 = param_1 * 0x5c;
  if ((double)*(int *)(&DAT_00536264 + iVar1) * _DAT_004c7950 +
      (double)*(int *)(&DAT_00536264 + iVar1) < (double)param_2) {
    *(undefined4 *)(&DAT_00536230 + iVar1) = 1;
  }
  if ((double)param_2 <
      (double)*(int *)(&DAT_00536264 + iVar1) -
      (double)*(int *)(&DAT_00536264 + iVar1) * _DAT_004c7950) {
    *(undefined4 *)(&DAT_00536228 + iVar1) = 1;
  }
  if ((double)*(int *)(&DAT_00536268 + iVar1) * _DAT_004c7950 +
      (double)*(int *)(&DAT_00536268 + iVar1) < (double)param_3) {
    *(undefined4 *)(&DAT_00536240 + iVar1) = 1;
  }
  if ((double)param_3 <
      (double)*(int *)(&DAT_00536268 + iVar1) -
      (double)*(int *)(&DAT_00536268 + iVar1) * _DAT_004c7950) {
    *(undefined4 *)(&DAT_00536238 + iVar1) = 1;
  }
  if ((param_4 & 1) != 0) {
    *(undefined4 *)(&DAT_00536248 + iVar1) = 1;
  }
  if ((param_4 & 2) != 0) {
    *(undefined4 *)(&DAT_00536250 + iVar1) = 1;
  }
  if ((param_4 & 4) != 0) {
    *(undefined4 *)(&DAT_00536258 + iVar1) = 1;
  }
  if ((param_4 & 8) != 0) {
    *(undefined4 *)(&DAT_00536260 + iVar1) = 1;
  }
  return;
}


