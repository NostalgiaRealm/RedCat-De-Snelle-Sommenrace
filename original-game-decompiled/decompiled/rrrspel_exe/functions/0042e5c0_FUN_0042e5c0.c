
/* ==== FUN_0042e5c0 @ 0042e5c0 ==== 
 * signature: int __stdcall FUN_0042e5c0(void)
 * body: 0042e5c0-0042e639
 */

int FUN_0042e5c0(void)

{
  int iVar1;
  int local_10 [4];
  
  local_10[0] = 55000;
  local_10[1] = 35000;
  local_10[2] = 15000;
  local_10[3] = 0;
  if ((DAT_004dd358 < 0) || (3 < DAT_004dd358)) {
    FUN_00465b80(s__s___d__Illegal_index_player_pos_00495664);
  }
  iVar1 = local_10[DAT_004dd358];
  if (DAT_004dcf0c == 6) {
    iVar1 = iVar1 << 2;
  }
  if ((DAT_004dd358 == 3) && (DAT_004dcf48 == 0)) {
    iVar1 = 5000;
  }
  return iVar1;
}


