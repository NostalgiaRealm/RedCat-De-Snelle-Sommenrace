
/* ==== FUN_00406dfc @ 00406dfc ==== 
 * signature: undefined __cdecl FUN_00406dfc(uint param_1, char * param_2, undefined4 param_3)
 * body: 00406dfc-00406ea4
 */

void __cdecl FUN_00406dfc(uint param_1,char *param_2,undefined4 param_3)

{
  int local_8;
  
  local_8 = FUN_00407a06(DAT_00472088);
  if (DAT_00472088 != local_8) {
    do {
      FUN_00423b10((byte *)s_For_game__d_00454cf8);
      FUN_004280c0();
      FUN_00406cff((&DAT_0046f920)[local_8 * 0x44]);
      FUN_00406631(param_1,param_2,param_3);
      FUN_00406d56();
      local_8 = FUN_00407a06(local_8);
    } while (DAT_00472088 != local_8);
  }
  FUN_00406cff((&DAT_0046f920)[DAT_00472088 * 0x44]);
  return;
}


