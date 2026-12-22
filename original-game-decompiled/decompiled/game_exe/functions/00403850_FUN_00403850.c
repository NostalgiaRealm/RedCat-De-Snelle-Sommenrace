
/* ==== FUN_00403850 @ 00403850 ==== 
 * signature: undefined4 __cdecl FUN_00403850(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00403850-0040388c
 */

undefined4 __cdecl
FUN_00403850(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (0x18 < param_1) {
    return 0;
  }
  (&DAT_004a0898)[param_1 * 4] = param_2;
  *(undefined4 *)(&DAT_004a089c + param_1 * 0x10) = param_3;
  *(undefined4 *)(&DAT_004a08a0 + param_1 * 0x10) = param_4;
  (&DAT_004a08a4)[param_1 * 4] = param_5;
  return 1;
}


