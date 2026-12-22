
/* ==== FUN_00409ce0 @ 00409ce0 ==== 
 * signature: undefined __cdecl FUN_00409ce0(float param_1)
 * body: 00409ce0-00409daa
 */

void __cdecl FUN_00409ce0(float param_1)

{
  switch(*(undefined4 *)(&DAT_004a816c + (int)param_1 * 0x6c)) {
  case 0:
  case 1:
    FUN_0040c7b0(param_1);
    break;
  case 2:
    FUN_0040c8a0(param_1);
    break;
  case 3:
    FUN_0040c890(param_1);
    break;
  case 4:
    FUN_0040cae0(param_1);
    break;
  case 5:
    FUN_0040cec0((int)param_1);
    break;
  case 6:
    FUN_0040cfb0((int)param_1);
    break;
  case 7:
    FUN_0040d1b0((int)param_1);
    break;
  case 8:
    FUN_0040d050((int)param_1);
    break;
  case 9:
    FUN_0040c980((int)param_1);
    break;
  case 10:
    FUN_0040ccb0((int)param_1);
    break;
  case 0xb:
    FUN_0040cdc0(param_1);
    break;
  default:
    FUN_00465b80(s_Illegal_state__Function__HandleA_00489a40);
    break;
  case 0xe:
    FUN_0040d6a0(param_1);
    break;
  case 0xf:
    FUN_0040d5c0(param_1);
    break;
  case 0x10:
    FUN_0040d250(param_1);
    break;
  case 0x11:
    FUN_0040d480(param_1);
    break;
  case 0x13:
    FUN_0040d940(param_1);
  }
  if (-1 < (int)(&DAT_004a8168)[(int)param_1 * 0x1b]) {
    FUN_0040bf10((int)param_1);
  }
  return;
}


