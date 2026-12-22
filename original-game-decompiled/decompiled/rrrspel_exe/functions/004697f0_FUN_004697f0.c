
/* ==== FUN_004697f0 @ 004697f0 ==== 
 * signature: undefined __cdecl FUN_004697f0(int param_1, int param_2, int param_3, int param_4)
 * body: 004697f0-0046989a
 */

void __cdecl FUN_004697f0(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_1 < 0) || (param_3 < param_1)) {
    FUN_00465b80(s__s__d____illegal_clipping_limit_t_004a27c4);
  }
  if ((param_2 < 0) || (param_4 < param_2)) {
    FUN_00465b80(s__s__d____illegal_clipping_limit_t_004a279c);
  }
  if (DAT_004a0fc4 < param_3) {
    FUN_00465b80(s__s__d____illegal_clipping_limit_b_004a2770);
  }
  if (DAT_004a0fc8 < param_4) {
    FUN_00465b80(s__s__d____illegal_clipping_limit_b_004a2744);
  }
  DAT_0051297c = param_4;
  DAT_00512988 = param_2;
  DAT_00512980 = param_3;
  DAT_00512984 = param_1;
  DAT_00512990 = 1;
  return;
}


