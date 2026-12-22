
/* ==== FUN_004054e0 @ 004054e0 ==== 
 * signature: undefined __cdecl FUN_004054e0(int param_1, int param_2, undefined4 param_3)
 * body: 004054e0-00405503;004055cf-004055e5
 */

void __cdecl FUN_004054e0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  char *pcVar2;
  
  if (param_2 == 1) {
    switch(param_3) {
    case 0x12:
      pcVar2 = s_1_baans_004a6070;
LAB_00405509:
      FUN_00483530((byte *)pcVar2);
      if (1 < *(int *)(DAT_004caca0 + 0x3c + param_1 * 0x6c)) {
        *(undefined4 *)(DAT_004caca0 + 0x3c + param_1 * 0x6c) = 1;
        return;
      }
      break;
    case 0x13:
      pcVar2 = s_2_baans_004a607c;
LAB_0040553e:
      FUN_00483530((byte *)pcVar2);
      piVar1 = (int *)(DAT_004caca0 + 0x3c + param_1 * 0x6c);
      if (2 < *piVar1) {
        *piVar1 = 2;
        return;
      }
      break;
    case 0x14:
      pcVar2 = s_3_baans_004a6088;
LAB_0040556f:
      FUN_00483530((byte *)pcVar2);
      if (3 < *(int *)(DAT_004caca0 + 0x3c + param_1 * 0x6c)) {
        *(undefined4 *)(DAT_004caca0 + 0x3c + param_1 * 0x6c) = 3;
        return;
      }
      break;
    case 0x15:
      FUN_00483530((byte *)s_4_baans_004a6094);
      if (4 < *(int *)(DAT_004caca0 + 0x3c + param_1 * 0x6c)) {
        *(undefined4 *)(DAT_004caca0 + 0x3c + param_1 * 0x6c) = 4;
        return;
      }
    }
  }
  else {
    if (param_2 != 0) {
      return;
    }
    switch(param_3) {
    case 0x28:
      pcVar2 = s_1_baans_004a60a0;
      goto LAB_00405509;
    case 0x29:
      pcVar2 = s_2_baans_004a60ac;
      goto LAB_0040553e;
    case 0x2a:
      pcVar2 = s_3_baans_004a60b8;
      goto LAB_0040556f;
    case 0x2b:
      FUN_00483530((byte *)s_4_baans_004a60c4);
      if (4 < *(int *)(DAT_004caca0 + 0x3c + param_1 * 0x6c)) {
        *(undefined4 *)(DAT_004caca0 + 0x3c + param_1 * 0x6c) = 4;
      }
    }
  }
  return;
}


