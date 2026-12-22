
/* ==== FUN_00426c10 @ 00426c10 ==== 
 * signature: undefined __cdecl FUN_00426c10(int param_1, undefined4 param_2, int param_3, undefined4 param_4, int param_5)
 * body: 00426c10-00426cba
 */

void __cdecl FUN_00426c10(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  if ((param_1 < 0) || (param_3 < param_1)) {
    FUN_00423d00((byte *)s__s__d____illegal_clipping_limit_t_004653cc);
  }
  if ((param_3 < 0) || (param_5 < param_3)) {
    FUN_00423d00((byte *)s__s__d____illegal_clipping_limit_t_004653a4);
  }
  if (DAT_00463cb8 < param_3) {
    FUN_00423d00((byte *)s__s__d____illegal_clipping_limit_b_00465378);
  }
  if (DAT_00463cbc < param_5) {
    FUN_00423d00((byte *)s__s__d____illegal_clipping_limit_b_0046534c);
  }
  DAT_00473548 = param_5;
  DAT_00473554 = param_3;
  DAT_0047354c = param_3;
  DAT_00473550 = param_1;
  DAT_0047355c = 1;
  return;
}


