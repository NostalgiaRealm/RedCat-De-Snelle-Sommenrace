
/* ==== FUN_00464e60 @ 00464e60 ==== 
 * signature: undefined __cdecl FUN_00464e60(int param_1, int param_2, int param_3, int param_4)
 * body: 00464e60-00464f0a
 */

void __cdecl FUN_00464e60(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_1 < 0) || (param_3 < param_1)) {
    FUN_004611f0(s__s__d____illegal_clipping_limit_t_0049b10c);
  }
  if ((param_2 < 0) || (param_4 < param_2)) {
    FUN_004611f0(s__s__d____illegal_clipping_limit_t_0049b0e4);
  }
  if (DAT_0049990c < param_3) {
    FUN_004611f0(s__s__d____illegal_clipping_limit_b_0049b0b8);
  }
  if (DAT_00499910 < param_4) {
    FUN_004611f0(s__s__d____illegal_clipping_limit_b_0049b08c);
  }
  DAT_0050b004 = param_4;
  DAT_0050b010 = param_2;
  DAT_0050b008 = param_3;
  DAT_0050b00c = param_1;
  DAT_0050b018 = 1;
  return;
}


