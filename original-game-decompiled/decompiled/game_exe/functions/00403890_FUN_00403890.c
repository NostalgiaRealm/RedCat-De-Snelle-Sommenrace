
/* ==== FUN_00403890 @ 00403890 ==== 
 * signature: undefined4 __cdecl FUN_00403890(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00403890-004038cc
 */

undefined4 __cdecl
FUN_00403890(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (0x18 < param_1) {
    return 0;
  }
  (&DAT_004a0708)[param_1 * 4] = param_2;
  (&DAT_004a070c)[param_1 * 4] = param_3;
  (&DAT_004a0710)[param_1 * 4] = param_4;
  (&DAT_004a0714)[param_1 * 4] = param_5;
  return 1;
}


