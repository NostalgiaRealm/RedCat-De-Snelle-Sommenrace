
/* ==== FUN_00427fe0 @ 00427fe0 ==== 
 * signature: undefined __stdcall FUN_00427fe0(void)
 * body: 00427fe0-0042811e
 */

void FUN_00427fe0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  CHAR local_40 [64];
  
  FUN_00468cc0(s_GAME_INI_00493068);
  wsprintfA(local_40,s_LAP_RECORD_E_d_00493074,DAT_004dcf0c);
  DAT_004dcf60 = FUN_00468e30(s_BEST_TIMES_00493084,local_40);
  if (DAT_004dcf60 == 0) {
    DAT_004dcf60 = 0xfffffff;
  }
  wsprintfA(local_40,s_RACE_RECORD_E_d_00493090,DAT_004dcf0c);
  DAT_004dcf64 = FUN_00468e30(s_BEST_TIMES_004930a0,local_40);
  if (DAT_004dcf64 == 0) {
    DAT_004dcf64 = 0xfffffff;
  }
  FUN_004721c0(local_40,s_TIME_CHECK_COUNT_E_d_004930ac);
  iVar1 = FUN_00468e30(s_BEST_TIMES_004930c4,local_40);
  if ((iVar1 < 0) || (9 < iVar1)) {
    FUN_00465b80(s__s___d__Incorrect_nr_of_time_che_00493100);
  }
  iVar3 = 0;
  if (0 < iVar1) {
    piVar4 = &DAT_004ddde0;
    do {
      wsprintfA(local_40,s_TIME_CHECK_E_d_C_d_00493138,DAT_004dcf0c,iVar3);
      iVar2 = FUN_00468e30(s_BEST_TIMES_0049314c,local_40);
      *piVar4 = iVar2;
      if (iVar2 == 0) {
        FUN_00465b80(s__s___d__Value_not_found_for_chec_00493188);
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}


