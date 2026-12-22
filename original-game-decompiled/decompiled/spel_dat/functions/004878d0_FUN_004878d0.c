
/* ==== FUN_004878d0 @ 004878d0 ==== 
 * signature: undefined __cdecl FUN_004878d0(int param_1, undefined4 param_2, int param_3, undefined4 param_4, int param_5)
 * body: 004878d0-0048797a
 */

void __cdecl FUN_004878d0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  if ((param_1 < 0) || (param_3 < param_1)) {
    FUN_00483730((byte *)s__s__d____illegal_clipping_limit_t_004c6570);
  }
  if ((param_3 < 0) || (param_5 < param_3)) {
    FUN_00483730((byte *)s__s__d____illegal_clipping_limit_t_004c6548);
  }
  if (DAT_004c4d58 < param_3) {
    FUN_00483730((byte *)s__s__d____illegal_clipping_limit_b_004c651c);
  }
  if (DAT_004c4d5c < param_5) {
    FUN_00483730((byte *)s__s__d____illegal_clipping_limit_b_004c64f0);
  }
  DAT_00536094 = param_5;
  DAT_005360a0 = param_3;
  DAT_00536098 = param_3;
  DAT_0053609c = param_1;
  DAT_005360a8 = 1;
  return;
}


