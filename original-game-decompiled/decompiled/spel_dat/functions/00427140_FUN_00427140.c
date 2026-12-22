
/* ==== FUN_00427140 @ 00427140 ==== 
 * signature: undefined __cdecl FUN_00427140(int param_1)
 * body: 00427140-004271a6
 */

void __cdecl FUN_00427140(int param_1)

{
  if (DAT_004afc65 == 1) {
    FUN_00483730((byte *)s__s__d____Function___s___Unable_t_004b05d0);
  }
  if (param_1 != 0) {
    if (param_1 != 1) {
      FUN_00483730((byte *)s__s__d____Function___s___Illegal_p_004b0654);
      return;
    }
    DAT_004afc69 = 2;
    return;
  }
  DAT_004afc69 = 1;
  return;
}


