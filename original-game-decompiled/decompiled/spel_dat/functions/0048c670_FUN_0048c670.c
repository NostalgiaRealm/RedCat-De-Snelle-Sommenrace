
/* ==== FUN_0048c670 @ 0048c670 ==== 
 * signature: undefined __cdecl FUN_0048c670(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0048c670-0048c757
 */

void __cdecl FUN_0048c670(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1 < 1) || (2 < param_1)) {
    FUN_00483730((byte *)s__set_joystick_keys__invalid_joys_004c7aac);
  }
  switch(param_3) {
  case 0:
    *(undefined4 *)(&DAT_00536224 + param_1 * 0x5c) = param_4;
    return;
  case 1:
    *(undefined4 *)(&DAT_0053622c + param_1 * 0x5c) = param_4;
    return;
  case 2:
    *(undefined4 *)(&DAT_00536234 + param_1 * 0x5c) = param_4;
    return;
  case 3:
    *(undefined4 *)(&DAT_0053623c + param_1 * 0x5c) = param_4;
    return;
  case 4:
    *(undefined4 *)(&DAT_00536244 + param_1 * 0x5c) = param_4;
    return;
  case 5:
    *(undefined4 *)(&DAT_0053624c + param_1 * 0x5c) = param_4;
    return;
  case 6:
    *(undefined4 *)(&DAT_00536254 + param_1 * 0x5c) = param_4;
    return;
  case 7:
    *(undefined4 *)(&DAT_0053625c + param_1 * 0x5c) = param_4;
    return;
  default:
    FUN_00483730((byte *)s__set_joystick_keys__invalid_joys_004c7a74);
    return;
  }
}


