
/* ==== FUN_00411fbb @ 00411fbb ==== 
 * signature: undefined __cdecl FUN_00411fbb(int param_1)
 * body: 00411fbb-00412025
 */

void __cdecl FUN_00411fbb(int param_1)

{
  if (DAT_0043d818 != 0) {
    FUN_004017ca((byte *)s_trying_to_change_the_focus_of_an_00434250);
  }
  if (param_1 == 0) {
    DAT_0043d81c = 0;
  }
  else if (param_1 == 1) {
    DAT_0043d81c = 1;
  }
  else {
    FUN_004017ca((byte *)s_trying_to_set_an_illegal_from_fo_004342a4);
  }
  return;
}


