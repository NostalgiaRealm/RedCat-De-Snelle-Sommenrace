
/* ==== FUN_00439ff8 @ 00439ff8 ==== 
 * signature: undefined __cdecl FUN_00439ff8(int param_1, int param_2, int param_3, uint param_4)
 * body: 00439ff8-0043a160
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00439ff8(int param_1,int param_2,int param_3,uint param_4)

{
  FUN_00439f73(param_1);
  if ((double)*(int *)(&DAT_0047cfb4 + param_1 * 0x5c) * _DAT_00471740 +
      (double)*(int *)(&DAT_0047cfb4 + param_1 * 0x5c) < (double)param_2) {
    *(undefined4 *)(&DAT_0047cf80 + param_1 * 0x5c) = 1;
  }
  if ((double)param_2 <
      (double)*(int *)(&DAT_0047cfb4 + param_1 * 0x5c) -
      (double)*(int *)(&DAT_0047cfb4 + param_1 * 0x5c) * _DAT_00471740) {
    *(undefined4 *)(&DAT_0047cf78 + param_1 * 0x5c) = 1;
  }
  if ((double)*(int *)(&DAT_0047cfb8 + param_1 * 0x5c) * _DAT_00471740 +
      (double)*(int *)(&DAT_0047cfb8 + param_1 * 0x5c) < (double)param_3) {
    *(undefined4 *)(&DAT_0047cf90 + param_1 * 0x5c) = 1;
  }
  if ((double)param_3 <
      (double)*(int *)(&DAT_0047cfb8 + param_1 * 0x5c) -
      (double)*(int *)(&DAT_0047cfb8 + param_1 * 0x5c) * _DAT_00471740) {
    *(undefined4 *)(&DAT_0047cf88 + param_1 * 0x5c) = 1;
  }
  if ((param_4 & 1) != 0) {
    *(undefined4 *)(&DAT_0047cf98 + param_1 * 0x5c) = 1;
  }
  if ((param_4 & 2) != 0) {
    *(undefined4 *)(&DAT_0047cfa0 + param_1 * 0x5c) = 1;
  }
  if ((param_4 & 4) != 0) {
    *(undefined4 *)(&DAT_0047cfa8 + param_1 * 0x5c) = 1;
  }
  if ((param_4 & 8) != 0) {
    *(undefined4 *)(&DAT_0047cfb0 + param_1 * 0x5c) = 1;
  }
  return;
}


