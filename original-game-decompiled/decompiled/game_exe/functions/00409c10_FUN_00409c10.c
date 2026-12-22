
/* ==== FUN_00409c10 @ 00409c10 ==== 
 * signature: undefined __cdecl FUN_00409c10(float param_1)
 * body: 00409c10-00409cda
 */

void __cdecl FUN_00409c10(float param_1)

{
  switch(*(undefined4 *)(&DAT_004a0a2c + (int)param_1 * 0x6c)) {
  case 0:
  case 1:
    FUN_0040c6a0(param_1);
    break;
  case 2:
    FUN_0040c790(param_1);
    break;
  case 3:
    FUN_0040c780(param_1);
    break;
  case 4:
    FUN_0040c9d0(param_1);
    break;
  case 5:
    FUN_0040cdb0((int)param_1);
    break;
  case 6:
    FUN_0040cea0((int)param_1);
    break;
  case 7:
    FUN_0040d0a0((int)param_1);
    break;
  case 8:
    FUN_0040cf40((int)param_1);
    break;
  case 9:
    FUN_0040c870((int)param_1);
    break;
  case 10:
    FUN_0040cba0((int)param_1);
    break;
  case 0xb:
    FUN_0040ccb0(param_1);
    break;
  default:
    FUN_004611f0(s_Illegal_state__Function__HandleA_004829b0);
    break;
  case 0xe:
    FUN_0040d590(param_1);
    break;
  case 0xf:
    FUN_0040d4b0(param_1);
    break;
  case 0x10:
    FUN_0040d140(param_1);
    break;
  case 0x11:
    FUN_0040d370(param_1);
    break;
  case 0x13:
    FUN_0040d830(param_1);
  }
  if (-1 < (int)(&DAT_004a0a28)[(int)param_1 * 0x1b]) {
    FUN_0040be10((int)param_1);
  }
  return;
}


