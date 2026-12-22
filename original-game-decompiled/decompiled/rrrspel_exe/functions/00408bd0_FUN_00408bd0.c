
/* ==== FUN_00408bd0 @ 00408bd0 ==== 
 * signature: undefined __cdecl FUN_00408bd0(int param_1, int param_2, undefined4 param_3)
 * body: 00408bd0-00408dc8
 */

void __cdecl FUN_00408bd0(int param_1,int param_2,undefined4 param_3)

{
  switch(param_3) {
  case 4:
    *(undefined4 *)(DAT_004a87c0 + 0x18 + param_1 * 0x6c) = 0x41855c29;
    break;
  case 5:
    *(undefined4 *)(DAT_004a87c0 + 0x18 + param_1 * 0x6c) = 0x41b1c28f;
    break;
  case 6:
    *(undefined4 *)(DAT_004a87c0 + 0x18 + param_1 * 0x6c) = 0x420551ec;
    break;
  case 8:
    *(undefined4 *)(DAT_004a87c0 + 0x18 + param_1 * 0x6c) = 0x43fa0000;
    break;
  case 10:
    if (DAT_00495b74 == 0) {
      *(undefined4 *)(DAT_004a87c0 + 0x18 + param_1 * 0x6c) = 0;
      *(undefined4 *)(DAT_004a87c0 + 8 + param_1 * 0x6c) = 1;
    }
  }
  if (param_2 == 1) {
    switch(param_3) {
    case 0x12:
      FUN_004659d0(s_1_baans_0048953c);
      *(undefined4 *)(DAT_004a87c0 + 0x3c + param_1 * 0x6c) = 1;
      break;
    case 0x13:
      FUN_004659d0(s_2_baans_00489548);
      *(undefined4 *)(DAT_004a87c0 + 0x3c + param_1 * 0x6c) = 2;
      break;
    case 0x14:
      FUN_004659d0(s_3_baans_00489554);
      *(undefined4 *)(DAT_004a87c0 + 0x3c + param_1 * 0x6c) = 3;
      break;
    case 0x15:
      FUN_004659d0(s_4_baans_00489560);
      *(undefined4 *)(DAT_004a87c0 + 0x3c + param_1 * 0x6c) = 4;
    }
  }
  if (param_2 == 0) {
    switch(param_3) {
    case 0x28:
      FUN_004659d0(s_1_baans_0048956c);
      *(undefined4 *)(DAT_004a87c0 + 0x3c + param_1 * 0x6c) = 1;
      return;
    case 0x29:
      FUN_004659d0(s_2_baans_00489578);
      *(undefined4 *)(DAT_004a87c0 + 0x3c + param_1 * 0x6c) = 2;
      return;
    case 0x2a:
      FUN_004659d0(s_3_baans_00489584);
      *(undefined4 *)(DAT_004a87c0 + 0x3c + param_1 * 0x6c) = 3;
      return;
    case 0x2b:
      FUN_004659d0(s_4_baans_00489590);
      *(undefined4 *)(DAT_004a87c0 + 0x3c + param_1 * 0x6c) = 4;
    }
  }
  return;
}


