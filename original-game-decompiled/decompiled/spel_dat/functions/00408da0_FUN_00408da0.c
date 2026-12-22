
/* ==== FUN_00408da0 @ 00408da0 ==== 
 * signature: undefined __cdecl FUN_00408da0(int param_1)
 * body: 00408da0-00408e0d
 */

void __cdecl FUN_00408da0(int param_1)

{
  uint uVar1;
  
  if (*(float *)(&DAT_004cad8c + param_1 * 0x24) < 0.0) {
    uVar1 = *(uint *)(&DAT_004cad7c + param_1 * 0x24) & 3;
    if (uVar1 == 1) {
      (&DAT_004cad74)[param_1 * 9] = 0;
    }
    else if (uVar1 == 2) {
      (&DAT_004cad74)[param_1 * 9] = 4;
    }
    else if (uVar1 == 3) {
      (&DAT_004cad74)[param_1 * 9] = 5;
    }
    *(undefined4 *)(DAT_00509728 + 0x40 + (&DAT_004cad70)[param_1 * 9] * 0xc4) = 1;
  }
  return;
}


