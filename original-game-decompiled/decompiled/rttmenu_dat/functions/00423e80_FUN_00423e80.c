
/* ==== FUN_00423e80 @ 00423e80 ==== 
 * signature: undefined4 __cdecl FUN_00423e80(int param_1, uint param_2, int param_3)
 * body: 00423e80-00423f43
 */

undefined4 __cdecl FUN_00423e80(int param_1,uint param_2,int param_3)

{
  if (param_1 == 0) {
    if (((int)param_2 < 0) || (0x12 < (int)param_2)) {
      FUN_00423d00((byte *)s__s__d____error_predefined_screen_00463f14);
    }
    DAT_00463cb4 = param_2;
    DAT_00463cb8 = (&DAT_00463cd0)[param_2 * 5];
    DAT_00463cbc = (&DAT_00463cd4)[param_2 * 5];
    DAT_00463cc0 = (&DAT_00463cd8)[param_2 * 5];
    DAT_004734e0 = *(undefined4 *)(&DAT_00463cdc + param_2 * 0x14);
    return 0;
  }
  if (param_1 != 1) {
    if (param_1 != 2) {
      FUN_00423d00((byte *)s__s__d____unknown_variable___d__r_00463f58);
      return 0;
    }
    DAT_00463ccc = param_2;
    return 0;
  }
  if (param_3 == 1) {
    DAT_00463cc4 = DAT_00463cc4 | param_2;
    return 0;
  }
  DAT_00463cc4 = param_2;
  return 0;
}


