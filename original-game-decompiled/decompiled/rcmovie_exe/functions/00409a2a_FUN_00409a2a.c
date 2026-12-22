
/* ==== FUN_00409a2a @ 00409a2a ==== 
 * signature: undefined __cdecl FUN_00409a2a(int param_1)
 * body: 00409a2a-00409a67
 */

void __cdecl FUN_00409a2a(int param_1)

{
  if ((param_1 < 0) || (1 < param_1)) {
    FUN_004017ca((byte *)s_trying_to_set_an_invalid_check_s_00431060);
  }
  else {
    DAT_0043d434 = param_1;
  }
  return;
}


