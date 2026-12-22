
/* ==== FUN_004052b0 @ 004052b0 ==== 
 * signature: undefined __cdecl FUN_004052b0(int param_1, int param_2, undefined4 param_3)
 * body: 004052b0-004054a1
 */

void __cdecl FUN_004052b0(int param_1,int param_2,undefined4 param_3)

{
  switch(param_3) {
  case 4:
    *(undefined4 *)(DAT_004caca0 + 0x18 + param_1 * 0x6c) = 0x41855c29;
    break;
  case 5:
    *(undefined4 *)(DAT_004caca0 + 0x18 + param_1 * 0x6c) = 0x41b1c28f;
    break;
  case 6:
    *(undefined4 *)(DAT_004caca0 + 0x18 + param_1 * 0x6c) = 0x420551ec;
    break;
  case 8:
    *(undefined4 *)(DAT_004caca0 + 0x18 + param_1 * 0x6c) = 0x43fa0000;
    break;
  case 10:
    if (DAT_004b4d4c == 0) {
      *(undefined4 *)(param_1 * 0x6c + 0x18 + DAT_004caca0) = 0;
      *(undefined4 *)(param_1 * 0x6c + 8 + DAT_004caca0) = 1;
    }
  }
  if (param_2 == 1) {
    switch(param_3) {
    case 0x12:
      FUN_00483530((byte *)s_1_baans_004a6010);
      *(undefined4 *)(DAT_004caca0 + 0x3c + param_1 * 0x6c) = 1;
      return;
    case 0x13:
      FUN_00483530((byte *)s_2_baans_004a601c);
      *(undefined4 *)(DAT_004caca0 + 0x3c + param_1 * 0x6c) = 2;
      return;
    case 0x14:
      FUN_00483530((byte *)s_3_baans_004a6028);
      *(undefined4 *)(DAT_004caca0 + 0x3c + param_1 * 0x6c) = 3;
      return;
    case 0x15:
      FUN_00483530((byte *)s_4_baans_004a6034);
      *(undefined4 *)(DAT_004caca0 + 0x3c + param_1 * 0x6c) = 4;
      return;
    }
  }
  else if (param_2 == 0) {
    switch(param_3) {
    case 0x28:
      FUN_00483530((byte *)s_1_baans_004a6040);
      *(undefined4 *)(DAT_004caca0 + 0x3c + param_1 * 0x6c) = 1;
      return;
    case 0x29:
      FUN_00483530((byte *)s_2_baans_004a604c);
      *(undefined4 *)(DAT_004caca0 + 0x3c + param_1 * 0x6c) = 2;
      return;
    case 0x2a:
      FUN_00483530((byte *)s_3_baans_004a6058);
      *(undefined4 *)(DAT_004caca0 + 0x3c + param_1 * 0x6c) = 3;
      return;
    case 0x2b:
      FUN_00483530((byte *)s_4_baans_004a6064);
      *(undefined4 *)(DAT_004caca0 + 0x3c + param_1 * 0x6c) = 4;
    }
  }
  return;
}


