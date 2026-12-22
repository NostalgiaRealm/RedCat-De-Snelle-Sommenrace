
/* ==== FUN_004301c0 @ 004301c0 ==== 
 * signature: int __stdcall FUN_004301c0(void)
 * body: 004301c0-00430241
 */

int FUN_004301c0(void)

{
  int iVar1;
  int local_c [3];
  
  local_c[0] = 35000;
  local_c[1] = 15000;
  local_c[2] = 0;
  if ((DAT_005005e8 < 0) || (3 < DAT_005005e8)) {
    FUN_00483730((byte *)s__s___d__Illegal_index_player_pos_004b3c30);
  }
  iVar1 = local_c[DAT_005005e8];
  if (DAT_0050018e == DAT_004fef18 + -1) {
    iVar1 = iVar1 << 2;
  }
  if ((DAT_005005e8 == 3) && (DAT_005001ca == 0)) {
    iVar1 = 5000;
  }
  return iVar1;
}


