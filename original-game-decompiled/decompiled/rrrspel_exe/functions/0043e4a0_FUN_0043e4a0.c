
/* ==== FUN_0043e4a0 @ 0043e4a0 ==== 
 * signature: char * __fastcall FUN_0043e4a0(int param_1)
 * body: 0043e4a0-0043e588
 */

char * __fastcall FUN_0043e4a0(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 == 2) {
    switch(*(undefined4 *)(param_1 + 0x34)) {
    case 1:
      return s_mouse__unknown__00499fc0;
    case 2:
      return s_mouse__traditional__00499fd0;
    case 3:
      return s_mouse__fingerstick__00499fe4;
    case 4:
      return s_mouse__touchpad__00499ff8;
    case 5:
      return s_mouse__trackball__0049a00c;
    }
  }
  if (iVar1 == 3) {
    switch(*(undefined4 *)(param_1 + 0x34)) {
    case 0:
      return s_keyboard__unknown__0049a020;
    case 1:
      return s_keyboard__IBM_PC_XT_83_keys__0049a034;
    case 2:
      return s_keyboard__Olivetti_102_keys__0049a054;
    case 3:
      return s_keyboard__IBM_PC_AT_84_keys__0049a074;
    case 4:
      return s_keyboard__IBM_PC_Enhanced_101_10_0049a094;
    case 5:
      return s_keyboard__Nokia_1050__0049a0bc;
    case 6:
      return s_keyboard__Nokia_9140__0049a0d4;
    case 7:
      return s_keyboard__Japanese_NEC98__0049a0ec;
    case 8:
      return s_keyboard__Japanese_NEC98_Laptop__0049a108;
    case 9:
      return s_keyboard__Japanese_NEC98_106_key_0049a12c;
    case 10:
      return s_keyboard__Japanese_106_keys__0049a150;
    case 0xb:
      return s_keyboard__Japanese_AX_keyboard__0049a170;
    case 0xc:
      return s_keyboard__Japanese_3100_keyboard_0049a190;
    }
  }
  if (iVar1 == 4) {
    switch(*(undefined4 *)(param_1 + 0x34)) {
    case 1:
      return s_Joystick__unknown__0049a1b4;
    case 2:
      return s_Joystick__traditional__0049a1c8;
    case 3:
      return s_Joystick__flightstick__0049a1e0;
    case 4:
      return s_Joystick__game_pad__0049a1f8;
    case 5:
      return s_Joystick__rudder__0049a20c;
    case 6:
      return s_Joystick__steering_wheel__0049a220;
    case 7:
      return s_Joystick__head_tracker__0049a23c;
    }
  }
  pcVar2 = s_Miscellaneous_device_0049a254;
  if (iVar1 != 1) {
    pcVar2 = s_Unknown__unlisted__device_0049a26c;
  }
  return pcVar2;
}


