
/* ==== FUN_00406ea5 @ 00406ea5 ==== 
 * signature: undefined __cdecl FUN_00406ea5(uint param_1)
 * body: 00406ea5-00406f3a
 */

void __cdecl FUN_00406ea5(uint param_1)

{
  int local_8;
  
  local_8 = FUN_00407a06(DAT_00472088);
  if (DAT_00472088 != local_8) {
    do {
      FUN_00406cff((&DAT_0046f920)[local_8 * 0x44]);
      FUN_0043de50(param_1);
      FUN_004069e3(param_1);
      FUN_00406d56();
      local_8 = FUN_00407a06(local_8);
    } while (DAT_00472088 != local_8);
    FUN_00406cff((&DAT_0046f920)[DAT_00472088 * 0x44]);
  }
  return;
}


