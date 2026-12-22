
/* ==== FUN_004038d0 @ 004038d0 ==== 
 * signature: undefined4 __cdecl FUN_004038d0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 004038d0-0040390c
 */

undefined4 __cdecl
FUN_004038d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (0x18 < param_1) {
    return 0;
  }
  (&DAT_004a7fd8)[param_1 * 4] = param_2;
  *(undefined4 *)(&DAT_004a7fdc + param_1 * 0x10) = param_3;
  *(undefined4 *)(&DAT_004a7fe0 + param_1 * 0x10) = param_4;
  (&DAT_004a7fe4)[param_1 * 4] = param_5;
  return 1;
}


