
/* ==== FUN_0046e7c0 @ 0046e7c0 ==== 
 * signature: undefined __cdecl FUN_0046e7c0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0046e7c0-0046e8a7
 */

void __cdecl FUN_0046e7c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((param_1 < 1) || (2 < param_1)) {
    FUN_00465b80(s__set_joystick_keys__invalid_joys_004a3ddc);
  }
  switch(param_2) {
  case 0:
    *(undefined4 *)(&DAT_00512b0c + param_1 * 0x5c) = param_3;
    return;
  case 1:
    *(undefined4 *)(&DAT_00512b14 + param_1 * 0x5c) = param_3;
    return;
  case 2:
    *(undefined4 *)(&DAT_00512b1c + param_1 * 0x5c) = param_3;
    return;
  case 3:
    *(undefined4 *)(&DAT_00512b24 + param_1 * 0x5c) = param_3;
    return;
  case 4:
    *(undefined4 *)(&DAT_00512b2c + param_1 * 0x5c) = param_3;
    return;
  case 5:
    *(undefined4 *)(&DAT_00512b34 + param_1 * 0x5c) = param_3;
    return;
  case 6:
    *(undefined4 *)(&DAT_00512b3c + param_1 * 0x5c) = param_3;
    return;
  case 7:
    *(undefined4 *)(&DAT_00512b44 + param_1 * 0x5c) = param_3;
    return;
  default:
    FUN_00465b80(s__set_joystick_keys__invalid_joys_004a3da4);
    return;
  }
}


