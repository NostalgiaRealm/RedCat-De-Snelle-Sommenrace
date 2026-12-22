
/* ==== FUN_00402490 @ 00402490 ==== 
 * signature: undefined4 __cdecl FUN_00402490(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00402490-004024cc
 */

undefined4 __cdecl
FUN_00402490(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (0x22 < param_1) {
    return 0;
  }
  (&DAT_004c9d40)[param_1 * 4] = param_2;
  *(undefined4 *)(&DAT_004c9d44 + param_1 * 0x10) = param_3;
  (&DAT_004c9d48)[param_1 * 4] = param_4;
  (&DAT_004c9d4c)[param_1 * 4] = param_5;
  return 1;
}


