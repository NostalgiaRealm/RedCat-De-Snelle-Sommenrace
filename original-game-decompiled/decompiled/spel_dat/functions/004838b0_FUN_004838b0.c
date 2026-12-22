
/* ==== FUN_004838b0 @ 004838b0 ==== 
 * signature: undefined4 __cdecl FUN_004838b0(int param_1, uint param_2, int param_3)
 * body: 004838b0-00483973
 */

undefined4 __cdecl FUN_004838b0(int param_1,uint param_2,int param_3)

{
  if (param_1 == 0) {
    if (((int)param_2 < 0) || (0x12 < (int)param_2)) {
      FUN_00483730((byte *)s__s__d____error_predefined_screen_004c4fdc);
    }
    DAT_004c4d54 = param_2;
    DAT_004c4d58 = (&DAT_004c4d70)[param_2 * 5];
    DAT_004c4d5c = (&DAT_004c4d74)[param_2 * 5];
    DAT_004c4d60 = (&DAT_004c4d78)[param_2 * 5];
    DAT_00530da0 = *(undefined4 *)(&DAT_004c4d7c + param_2 * 0x14);
    return 0;
  }
  if (param_1 != 1) {
    if (param_1 != 2) {
      FUN_00483730((byte *)s__s__d____unknown_variable___d__r_004c5020);
      return 0;
    }
    DAT_004c4d6c = param_2;
    return 0;
  }
  if (param_3 == 1) {
    DAT_004c4d64 = DAT_004c4d64 | param_2;
    return 0;
  }
  DAT_004c4d64 = param_2;
  return 0;
}


