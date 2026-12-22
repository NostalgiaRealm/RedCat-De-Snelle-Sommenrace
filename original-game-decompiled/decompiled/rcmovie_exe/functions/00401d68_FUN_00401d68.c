
/* ==== FUN_00401d68 @ 00401d68 ==== 
 * signature: undefined4 __cdecl FUN_00401d68(int param_1, uint param_2, int param_3)
 * body: 00401d68-00401e5c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00401d68(int param_1,uint param_2,int param_3)

{
  if (param_1 == 0) {
    if (((int)param_2 < 0) || (0x12 < (int)param_2)) {
      FUN_004017ca((byte *)s__s__d____error_predefined_screen_0042c650);
    }
    DAT_0042c31c = param_2;
    DAT_0042c320 = *(undefined4 *)(&DAT_0042c338 + param_2 * 0x14);
    _DAT_0042c324 = *(undefined4 *)(&DAT_0042c33c + param_2 * 0x14);
    DAT_0042c328 = *(undefined4 *)(&DAT_0042c340 + param_2 * 0x14);
    DAT_00438430 = *(undefined4 *)(&DAT_0042c344 + param_2 * 0x14);
  }
  else if (param_1 == 1) {
    if (param_3 == 1) {
      DAT_0042c32c = DAT_0042c32c | param_2;
    }
    else {
      DAT_0042c32c = param_2;
    }
  }
  else if (param_1 == 2) {
    DAT_0042c334 = param_2;
  }
  else {
    FUN_004017ca((byte *)s__s__d____unknown_variable___d__r_0042c6a0);
  }
  return 0;
}


