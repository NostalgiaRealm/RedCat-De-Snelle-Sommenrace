
/* ==== FUN_0042de00 @ 0042de00 ==== 
 * signature: int __stdcall FUN_0042de00(void)
 * body: 0042de00-0042de79
 */

int FUN_0042de00(void)

{
  int iVar1;
  int local_10 [4];
  
  local_10[0] = 55000;
  local_10[1] = 35000;
  local_10[2] = 15000;
  local_10[3] = 0;
  if ((DAT_004d5c20 < 0) || (3 < DAT_004d5c20)) {
    FUN_004611f0(s__s___d__Illegal_index_player_pos_0048e57c);
  }
  iVar1 = local_10[DAT_004d5c20];
  if (DAT_004d57d4 == 6) {
    iVar1 = iVar1 << 2;
  }
  if ((DAT_004d5c20 == 3) && (DAT_004d5810 == 0)) {
    iVar1 = 5000;
  }
  return iVar1;
}


