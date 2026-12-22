
/* ==== FUN_00426b58 @ 00426b58 ==== 
 * signature: undefined4 __cdecl FUN_00426b58(int param_1, uint param_2, int param_3)
 * body: 00426b58-00426c4c
 */

undefined4 __cdecl FUN_00426b58(int param_1,uint param_2,int param_3)

{
  if (param_1 == 0) {
    if (((int)param_2 < 0) || (0x12 < (int)param_2)) {
      FUN_004265ba((byte *)s__s__d____error_predefined_screen_00468cb0);
    }
    DAT_0046897c = param_2;
    DAT_00468980 = *(undefined4 *)(&DAT_00468998 + param_2 * 0x14);
    DAT_00468984 = *(undefined4 *)(&DAT_0046899c + param_2 * 0x14);
    DAT_00468988 = *(undefined4 *)(&DAT_004689a0 + param_2 * 0x14);
    DAT_004778d8 = *(undefined4 *)(&DAT_004689a4 + param_2 * 0x14);
  }
  else if (param_1 == 1) {
    if (param_3 == 1) {
      DAT_0046898c = DAT_0046898c | param_2;
    }
    else {
      DAT_0046898c = param_2;
    }
  }
  else if (param_1 == 2) {
    DAT_00468994 = param_2;
  }
  else {
    FUN_004265ba((byte *)s__s__d____unknown_variable___d__r_00468d00);
  }
  return 0;
}


