
/* ==== FUN_0043a229 @ 0043a229 ==== 
 * signature: undefined __cdecl FUN_0043a229(int param_1, int param_2, undefined4 param_3)
 * body: 0043a229-0043a332
 */

void __cdecl FUN_0043a229(int param_1,int param_2,undefined4 param_3)

{
  if ((param_1 < 1) || (2 < param_1)) {
    FUN_004265ba((byte *)s__set_joystick_keys__invalid_joys_0047189c);
  }
  switch(param_2) {
  case 0:
    *(undefined4 *)(&DAT_0047cf74 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 1:
    *(undefined4 *)(&DAT_0047cf74 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 2:
    *(undefined4 *)(&DAT_0047cf74 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 3:
    *(undefined4 *)(&DAT_0047cf74 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 4:
    *(undefined4 *)(&DAT_0047cf74 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 5:
    *(undefined4 *)(&DAT_0047cf74 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 6:
    *(undefined4 *)(&DAT_0047cf74 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 7:
    *(undefined4 *)(&DAT_0047cf74 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  default:
    FUN_004265ba((byte *)s__set_joystick_keys__invalid_joys_004718d0);
  }
  return;
}


