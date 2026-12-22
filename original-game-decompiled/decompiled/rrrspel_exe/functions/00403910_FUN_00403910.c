
/* ==== FUN_00403910 @ 00403910 ==== 
 * signature: undefined4 __cdecl FUN_00403910(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00403910-0040394c
 */

undefined4 __cdecl
FUN_00403910(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (0x18 < param_1) {
    return 0;
  }
  (&DAT_004a7e48)[param_1 * 4] = param_2;
  (&DAT_004a7e4c)[param_1 * 4] = param_3;
  (&DAT_004a7e50)[param_1 * 4] = param_4;
  (&DAT_004a7e54)[param_1 * 4] = param_5;
  return 1;
}


