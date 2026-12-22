
/* ==== FUN_004024d0 @ 004024d0 ==== 
 * signature: undefined4 __cdecl FUN_004024d0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 004024d0-0040250c
 */

undefined4 __cdecl
FUN_004024d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (0x22 < param_1) {
    return 0;
  }
  (&DAT_004c9b10)[param_1 * 4] = param_2;
  *(undefined4 *)(&DAT_004c9b14 + param_1 * 0x10) = param_3;
  *(undefined4 *)(&DAT_004c9b18 + param_1 * 0x10) = param_4;
  (&DAT_004c9b1c)[param_1 * 4] = param_5;
  return 1;
}


