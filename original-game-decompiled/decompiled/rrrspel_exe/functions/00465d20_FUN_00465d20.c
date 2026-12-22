
/* ==== FUN_00465d20 @ 00465d20 ==== 
 * signature: undefined4 __cdecl FUN_00465d20(int param_1, uint param_2, int param_3)
 * body: 00465d20-00465de7
 */

undefined4 __cdecl FUN_00465d20(int param_1,uint param_2,int param_3)

{
  if (param_1 == 0) {
    if (((int)param_2 < 0) || (0x12 < (int)param_2)) {
      FUN_00465b80(s__s__d____error_predefined_screen_004a123c);
    }
    DAT_004a0fc0 = param_2;
    DAT_004a0fc4 = (&DAT_004a0fe0)[param_2 * 5];
    DAT_004a0fc8 = (&DAT_004a0fe4)[param_2 * 5];
    DAT_004a0fcc = (&DAT_004a0fe8)[param_2 * 5];
    DAT_0050d68c = *(undefined4 *)(&DAT_004a0fec + param_2 * 0x14);
    return 0;
  }
  if (param_1 != 1) {
    if (param_1 != 2) {
      FUN_00465b80(s__s__d____unknown_variable___d__r_004a1280);
      return 0;
    }
    DAT_004a0fd8 = param_2;
    return 0;
  }
  if (param_3 == 1) {
    DAT_004a0fd0 = DAT_004a0fd0 | param_2;
    return 0;
  }
  DAT_004a0fd0 = param_2;
  return 0;
}


