
/* ==== FUN_0042ca6d @ 0042ca6d ==== 
 * signature: undefined __cdecl FUN_0042ca6d(int param_1, int param_2, int param_3, int param_4)
 * body: 0042ca6d-0042cb20
 */

void __cdecl FUN_0042ca6d(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_1 < 0) || (param_3 < param_1)) {
    FUN_004265ba((byte *)s__s__d____illegal_clipping_limit_t_0046be4c);
  }
  if ((param_2 < 0) || (param_4 < param_2)) {
    FUN_004265ba((byte *)s__s__d____illegal_clipping_limit_t_0046be84);
  }
  if (DAT_00468980 < param_3) {
    FUN_004265ba((byte *)s__s__d____illegal_clipping_limit_b_0046bebc);
  }
  if (DAT_00468984 < param_4) {
    FUN_004265ba((byte *)s__s__d____illegal_clipping_limit_b_0046bef8);
  }
  DAT_0047c984 = param_1;
  DAT_0047c988 = param_2;
  DAT_0047c980 = param_3;
  DAT_0047c97c = param_4;
  DAT_0047c990 = 1;
  return;
}


