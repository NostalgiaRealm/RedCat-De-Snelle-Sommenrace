
/* ==== FUN_00418c59 @ 00418c59 ==== 
 * signature: undefined __cdecl FUN_00418c59(int param_1, int param_2, undefined4 param_3)
 * body: 00418c59-00418d62
 */

void __cdecl FUN_00418c59(int param_1,int param_2,undefined4 param_3)

{
  if ((param_1 < 1) || (2 < param_1)) {
    FUN_004017ca((byte *)s__set_joystick_keys__invalid_joys_00435d6c);
  }
  switch(param_2) {
  case 0:
    *(undefined4 *)(&DAT_0043dcb4 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 1:
    *(undefined4 *)(&DAT_0043dcb4 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 2:
    *(undefined4 *)(&DAT_0043dcb4 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 3:
    *(undefined4 *)(&DAT_0043dcb4 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 4:
    *(undefined4 *)(&DAT_0043dcb4 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 5:
    *(undefined4 *)(&DAT_0043dcb4 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 6:
    *(undefined4 *)(&DAT_0043dcb4 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 7:
    *(undefined4 *)(&DAT_0043dcb4 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  default:
    FUN_004017ca((byte *)s__set_joystick_keys__invalid_joys_00435da0);
  }
  return;
}


