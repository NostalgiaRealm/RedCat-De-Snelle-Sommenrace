
/* ==== FUN_0040f74d @ 0040f74d ==== 
 * signature: undefined __cdecl FUN_0040f74d(int param_1, int param_2, int param_3, int param_4)
 * body: 0040f74d-0040f800
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040f74d(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_1 < 0) || (param_3 < param_1)) {
    FUN_004017ca((byte *)s__s__d____illegal_clipping_limit_t_004331dc);
  }
  if ((param_2 < 0) || (param_4 < param_2)) {
    FUN_004017ca((byte *)s__s__d____illegal_clipping_limit_t_00433214);
  }
  if (DAT_0042c320 < param_3) {
    FUN_004017ca((byte *)s__s__d____illegal_clipping_limit_b_0043324c);
  }
  if (_DAT_0042c324 < param_4) {
    FUN_004017ca((byte *)s__s__d____illegal_clipping_limit_b_00433288);
  }
  DAT_0043d7d0 = param_1;
  DAT_0043d7d4 = param_2;
  DAT_0043d7cc = param_3;
  DAT_0043d7c8 = param_4;
  DAT_0043d7dc = 1;
  return;
}


