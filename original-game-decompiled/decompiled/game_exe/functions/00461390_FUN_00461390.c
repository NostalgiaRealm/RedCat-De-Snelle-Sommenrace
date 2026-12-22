
/* ==== FUN_00461390 @ 00461390 ==== 
 * signature: undefined4 __cdecl FUN_00461390(int param_1, uint param_2, int param_3)
 * body: 00461390-00461457
 */

undefined4 __cdecl FUN_00461390(int param_1,uint param_2,int param_3)

{
  if (param_1 == 0) {
    if (((int)param_2 < 0) || (0x12 < (int)param_2)) {
      FUN_004611f0(s__s__d____error_predefined_screen_00499b84);
    }
    DAT_00499908 = param_2;
    DAT_0049990c = (&DAT_00499928)[param_2 * 5];
    DAT_00499910 = (&DAT_0049992c)[param_2 * 5];
    DAT_00499914 = (&DAT_00499930)[param_2 * 5];
    DAT_00505d14 = *(undefined4 *)(&DAT_00499934 + param_2 * 0x14);
    return 0;
  }
  if (param_1 != 1) {
    if (param_1 != 2) {
      FUN_004611f0(s__s__d____unknown_variable___d__r_00499bc8);
      return 0;
    }
    DAT_00499920 = param_2;
    return 0;
  }
  if (param_3 == 1) {
    DAT_00499918 = DAT_00499918 | param_2;
    return 0;
  }
  DAT_00499918 = param_2;
  return 0;
}


