
/* ==== FUN_00407940 @ 00407940 ==== 
 * signature: undefined __cdecl FUN_00407940(int param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 00407940-004079b0
 */

void __cdecl FUN_00407940(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  if ((*(uint *)(&DAT_004cad7c + param_1 * 0x24) & 0x100) != 0) {
    *param_2 = 0;
    *param_3 = 1;
    *param_4 = 2;
    return;
  }
  if ((*(uint *)(&DAT_004cad7c + param_1 * 0x24) & 0x200) != 0) {
    *param_2 = 2;
    *param_3 = 1;
    *param_4 = 0;
    return;
  }
  *param_2 = 1;
  *param_3 = 0;
  *param_4 = 2;
  return;
}


