
/* ==== FUN_0041c0e0 @ 0041c0e0 ==== 
 * signature: int __fastcall FUN_0041c0e0(int param_1)
 * body: 0041c0e0-0041c16f
 */

int __fastcall FUN_0041c0e0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041c050(param_1);
  if (iVar1 == 1) {
    FUN_004262e6((byte *)s_LeagueStart__d_00466b88);
    return 0;
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      iVar1 = FUN_0041b110();
      FUN_0041c050(iVar1);
      FUN_004265ba((byte *)s___s__d____wrong_league__d_00466b98);
      FUN_004262e6((byte *)s_LeagueStart__d_00466b88);
      return param_1;
    }
    FUN_004262e6((byte *)s_LeagueStart__d_00466b88);
    return 7;
  }
  FUN_004262e6((byte *)s_LeagueStart__d_00466b88);
  return 3;
}


