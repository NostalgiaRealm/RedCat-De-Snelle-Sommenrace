
/* ==== FUN_00467bf0 @ 00467bf0 ==== 
 * signature: undefined __cdecl FUN_00467bf0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00467bf0-00467c28
 */

void __cdecl FUN_00467bf0(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((-1 < param_1) && (param_1 < 0x101)) {
    (&DAT_0050a718)[param_1] = param_2;
    return;
  }
  FUN_00483730((byte *)s_trying_to_set_an_illegal_trigger_004c0eec);
  (&DAT_0050a718)[param_1] = param_3;
  return;
}


