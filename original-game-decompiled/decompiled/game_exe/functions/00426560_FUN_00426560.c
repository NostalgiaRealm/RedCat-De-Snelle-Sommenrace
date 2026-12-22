
/* ==== FUN_00426560 @ 00426560 ==== 
 * signature: undefined __cdecl FUN_00426560(int param_1)
 * body: 00426560-004265c6
 */

void __cdecl FUN_00426560(int param_1)

{
  if (DAT_0048a90d == 1) {
    FUN_004611f0(s__s__d____Function___s___Unable_t_0048b278);
  }
  if (param_1 != 0) {
    if (param_1 != 1) {
      FUN_004611f0(s__s__d____Function___s___Illegal_p_0048b2fc);
      return;
    }
    DAT_0048a911 = 2;
    return;
  }
  DAT_0048a911 = 1;
  return;
}


