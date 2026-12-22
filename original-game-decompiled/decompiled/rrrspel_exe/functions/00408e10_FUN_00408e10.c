
/* ==== FUN_00408e10 @ 00408e10 ==== 
 * signature: undefined __cdecl FUN_00408e10(int param_1, int param_2, undefined4 param_3)
 * body: 00408e10-00408fc7
 */

void __cdecl FUN_00408e10(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  
  if (param_2 == 1) {
    switch(param_3) {
    case 0x12:
      FUN_004659d0(s_1_baans_0048959c);
      piVar1 = (int *)(DAT_004a87c0 + 0x3c + param_1 * 0x6c);
      if (1 < *piVar1) {
        *piVar1 = 1;
      }
      break;
    case 0x13:
      FUN_004659d0(s_2_baans_004895a8);
      if (2 < *(int *)(DAT_004a87c0 + 0x3c + param_1 * 0x6c)) {
        *(undefined4 *)(DAT_004a87c0 + 0x3c + param_1 * 0x6c) = 2;
      }
      break;
    case 0x14:
      FUN_004659d0(s_3_baans_004895b4);
      if (3 < *(int *)(DAT_004a87c0 + 0x3c + param_1 * 0x6c)) {
        *(undefined4 *)(DAT_004a87c0 + 0x3c + param_1 * 0x6c) = 3;
      }
      break;
    case 0x15:
      FUN_004659d0(s_4_baans_004895c0);
      piVar1 = (int *)(DAT_004a87c0 + 0x3c + param_1 * 0x6c);
      if (4 < *piVar1) {
        *piVar1 = 4;
      }
    }
  }
  if (param_2 == 0) {
    switch(param_3) {
    case 0x28:
      FUN_004659d0(s_1_baans_004895cc);
      if (1 < *(int *)(DAT_004a87c0 + 0x3c + param_1 * 0x6c)) {
        *(undefined4 *)(DAT_004a87c0 + 0x3c + param_1 * 0x6c) = 1;
        return;
      }
      break;
    case 0x29:
      FUN_004659d0(s_2_baans_004895d8);
      if (2 < *(int *)(DAT_004a87c0 + 0x3c + param_1 * 0x6c)) {
        *(undefined4 *)(DAT_004a87c0 + 0x3c + param_1 * 0x6c) = 2;
        return;
      }
      break;
    case 0x2a:
      FUN_004659d0(s_3_baans_004895e4);
      piVar1 = (int *)(DAT_004a87c0 + 0x3c + param_1 * 0x6c);
      if (3 < *piVar1) {
        *piVar1 = 3;
        return;
      }
      break;
    case 0x2b:
      FUN_004659d0(s_4_baans_004895f0);
      if (4 < *(int *)(DAT_004a87c0 + 0x3c + param_1 * 0x6c)) {
        *(undefined4 *)(DAT_004a87c0 + 0x3c + param_1 * 0x6c) = 4;
      }
    }
  }
  return;
}


