
/* ==== FUN_004286d0 @ 004286d0 ==== 
 * signature: undefined __stdcall FUN_004286d0(void)
 * body: 004286d0-004287ff
 */

void FUN_004286d0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  CHAR local_40 [4];
  CHAR aCStack_3c [60];
  
  FUN_00485460(s_GAME_INI_004b139c);
  wsprintfA(local_40,s_LAP_RECORD_E_d_004b13a8,DAT_0050018e);
  DAT_005001e2 = FUN_004855d0(s_BEST_TIMES_004b13b8,local_40);
  if (DAT_005001e2 == 0) {
    DAT_005001e2 = 0xfffffff;
  }
  wsprintfA(local_40,s_RACE_RECORD_E_d_004b13c4,DAT_0050018e);
  DAT_005001e6 = FUN_004855d0(s_BEST_TIMES_004b13d4,local_40);
  if (DAT_005001e6 == 0) {
    DAT_005001e6 = 0xfffffff;
  }
  FUN_00490062(local_40,(byte *)s_TIME_CHECK_COUNT_E_d_004b13e0);
  iVar1 = FUN_004855d0(s_BEST_TIMES_004b13f8,local_40);
  if ((iVar1 < 0) || (9 < iVar1)) {
    FUN_00483730((byte *)s__s___d__Incorrect_nr_of_time_che_004b1434);
  }
  iVar3 = 0;
  if (0 < iVar1) {
    piVar4 = &DAT_005009f8;
    do {
      wsprintfA(aCStack_3c,s_TIME_CHECK_E_d_C_d_004b146c,DAT_0050018e,iVar3);
      iVar2 = FUN_004855d0(s_BEST_TIMES_004b1480,aCStack_3c);
      *piVar4 = iVar2;
      if (iVar2 == 0) {
        FUN_00483730((byte *)s__s___d__Value_not_found_for_chec_004b14bc);
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}


