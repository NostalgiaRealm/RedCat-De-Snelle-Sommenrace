
/* ==== FUN_00408d50 @ 00408d50 ==== 
 * signature: undefined __cdecl FUN_00408d50(int param_1, int param_2, undefined4 param_3)
 * body: 00408d50-00408f07
 */

void __cdecl FUN_00408d50(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  
  if (param_2 == 1) {
    switch(param_3) {
    case 0x12:
      FUN_00461040(s_1_baans_0048250c);
      piVar1 = (int *)(DAT_004a1080 + 0x3c + param_1 * 0x6c);
      if (1 < *piVar1) {
        *piVar1 = 1;
      }
      break;
    case 0x13:
      FUN_00461040(s_2_baans_00482518);
      if (2 < *(int *)(DAT_004a1080 + 0x3c + param_1 * 0x6c)) {
        *(undefined4 *)(DAT_004a1080 + 0x3c + param_1 * 0x6c) = 2;
      }
      break;
    case 0x14:
      FUN_00461040(s_3_baans_00482524);
      if (3 < *(int *)(DAT_004a1080 + 0x3c + param_1 * 0x6c)) {
        *(undefined4 *)(DAT_004a1080 + 0x3c + param_1 * 0x6c) = 3;
      }
      break;
    case 0x15:
      FUN_00461040(s_4_baans_00482530);
      piVar1 = (int *)(DAT_004a1080 + 0x3c + param_1 * 0x6c);
      if (4 < *piVar1) {
        *piVar1 = 4;
      }
    }
  }
  if (param_2 == 0) {
    switch(param_3) {
    case 0x28:
      FUN_00461040(s_1_baans_0048253c);
      if (1 < *(int *)(DAT_004a1080 + 0x3c + param_1 * 0x6c)) {
        *(undefined4 *)(DAT_004a1080 + 0x3c + param_1 * 0x6c) = 1;
        return;
      }
      break;
    case 0x29:
      FUN_00461040(s_2_baans_00482548);
      if (2 < *(int *)(DAT_004a1080 + 0x3c + param_1 * 0x6c)) {
        *(undefined4 *)(DAT_004a1080 + 0x3c + param_1 * 0x6c) = 2;
        return;
      }
      break;
    case 0x2a:
      FUN_00461040(s_3_baans_00482554);
      piVar1 = (int *)(DAT_004a1080 + 0x3c + param_1 * 0x6c);
      if (3 < *piVar1) {
        *piVar1 = 3;
        return;
      }
      break;
    case 0x2b:
      FUN_00461040(s_4_baans_00482560);
      if (4 < *(int *)(DAT_004a1080 + 0x3c + param_1 * 0x6c)) {
        *(undefined4 *)(DAT_004a1080 + 0x3c + param_1 * 0x6c) = 4;
      }
    }
  }
  return;
}


