
/* ==== FUN_00469e30 @ 00469e30 ==== 
 * signature: undefined __cdecl FUN_00469e30(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00469e30-00469f17
 */

void __cdecl FUN_00469e30(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((param_1 < 1) || (2 < param_1)) {
    FUN_004611f0(s__set_joystick_keys__invalid_joys_0049c724);
  }
  switch(param_2) {
  case 0:
    *(undefined4 *)(&DAT_0050b194 + param_1 * 0x5c) = param_3;
    return;
  case 1:
    *(undefined4 *)(&DAT_0050b19c + param_1 * 0x5c) = param_3;
    return;
  case 2:
    *(undefined4 *)(&DAT_0050b1a4 + param_1 * 0x5c) = param_3;
    return;
  case 3:
    *(undefined4 *)(&DAT_0050b1ac + param_1 * 0x5c) = param_3;
    return;
  case 4:
    *(undefined4 *)(&DAT_0050b1b4 + param_1 * 0x5c) = param_3;
    return;
  case 5:
    *(undefined4 *)(&DAT_0050b1bc + param_1 * 0x5c) = param_3;
    return;
  case 6:
    *(undefined4 *)(&DAT_0050b1c4 + param_1 * 0x5c) = param_3;
    return;
  case 7:
    *(undefined4 *)(&DAT_0050b1cc + param_1 * 0x5c) = param_3;
    return;
  default:
    FUN_004611f0(s__set_joystick_keys__invalid_joys_0049c6ec);
    return;
  }
}


