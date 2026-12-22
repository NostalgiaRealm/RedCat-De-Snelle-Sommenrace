
/* ==== FUN_0043a900 @ 0043a900 ==== 
 * signature: char * __fastcall FUN_0043a900(int param_1)
 * body: 0043a900-0043a9e8
 */

char * __fastcall FUN_0043a900(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 == 2) {
    switch(*(undefined4 *)(param_1 + 0x34)) {
    case 1:
      return s_mouse__unknown__00492a70;
    case 2:
      return s_mouse__traditional__00492a80;
    case 3:
      return s_mouse__fingerstick__00492a94;
    case 4:
      return s_mouse__touchpad__00492aa8;
    case 5:
      return s_mouse__trackball__00492abc;
    }
  }
  if (iVar1 == 3) {
    switch(*(undefined4 *)(param_1 + 0x34)) {
    case 0:
      return s_keyboard__unknown__00492ad0;
    case 1:
      return s_keyboard__IBM_PC_XT_83_keys__00492ae4;
    case 2:
      return s_keyboard__Olivetti_102_keys__00492b04;
    case 3:
      return s_keyboard__IBM_PC_AT_84_keys__00492b24;
    case 4:
      return s_keyboard__IBM_PC_Enhanced_101_10_00492b44;
    case 5:
      return s_keyboard__Nokia_1050__00492b6c;
    case 6:
      return s_keyboard__Nokia_9140__00492b84;
    case 7:
      return s_keyboard__Japanese_NEC98__00492b9c;
    case 8:
      return s_keyboard__Japanese_NEC98_Laptop__00492bb8;
    case 9:
      return s_keyboard__Japanese_NEC98_106_key_00492bdc;
    case 10:
      return s_keyboard__Japanese_106_keys__00492c00;
    case 0xb:
      return s_keyboard__Japanese_AX_keyboard__00492c20;
    case 0xc:
      return s_keyboard__Japanese_3100_keyboard_00492c40;
    }
  }
  if (iVar1 == 4) {
    switch(*(undefined4 *)(param_1 + 0x34)) {
    case 1:
      return s_Joystick__unknown__00492c64;
    case 2:
      return s_Joystick__traditional__00492c78;
    case 3:
      return s_Joystick__flightstick__00492c90;
    case 4:
      return s_Joystick__game_pad__00492ca8;
    case 5:
      return s_Joystick__rudder__00492cbc;
    case 6:
      return s_Joystick__steering_wheel__00492cd0;
    case 7:
      return s_Joystick__head_tracker__00492cec;
    }
  }
  pcVar2 = s_Miscellaneous_device_00492d04;
  if (iVar1 != 1) {
    pcVar2 = s_Unknown__unlisted__device_00492d1c;
  }
  return pcVar2;
}


