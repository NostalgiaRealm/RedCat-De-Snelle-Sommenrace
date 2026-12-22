
/* ==== FUN_004384db @ 004384db ==== 
 * signature: undefined __cdecl FUN_004384db(int param_1)
 * body: 004384db-00438545
 */

void __cdecl FUN_004384db(int param_1)

{
  if (DAT_0047cf28 != 0) {
    FUN_004265ba((byte *)s_trying_to_change_the_focus_of_an_00470d9c);
  }
  if (param_1 == 0) {
    DAT_0047cf2c = 0;
  }
  else if (param_1 == 1) {
    DAT_0047cf2c = 1;
  }
  else {
    FUN_004265ba((byte *)s_trying_to_set_an_illegal_from_fo_00470df0);
  }
  return;
}


