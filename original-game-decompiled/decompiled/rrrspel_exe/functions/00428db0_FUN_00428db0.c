
/* ==== FUN_00428db0 @ 00428db0 ==== 
 * signature: undefined __stdcall FUN_00428db0(void)
 * body: 00428db0-00428ec6
 */

void FUN_00428db0(void)

{
  int iVar1;
  uint *puVar2;
  CHAR local_40 [64];
  
  iVar1 = 0;
  if (DAT_004dd34c != 0) {
    FUN_00468cc0(s_GAME_INI_00493e60);
    wsprintfA(local_40,s_LAP_RECORD_E_d_00493e6c,DAT_004dcf0c);
    FUN_00468dd0(s_BEST_TIMES_00493e7c,local_40,DAT_004dcf60);
    wsprintfA(local_40,s_RACE_RECORD_E_d_00493e88,DAT_004dcf0c);
    FUN_00468dd0(s_BEST_TIMES_00493e98,local_40,DAT_004dcf64);
    if (((int)DAT_00495fb0 < 0) || (9 < (int)DAT_00495fb0)) {
      DAT_00495fb0 = 0;
    }
    FUN_004721c0(local_40,s_TIME_CHECK_COUNT_E_d_00493ea4);
    FUN_00468dd0(s_BEST_TIMES_00493ebc,local_40,DAT_00495fb0);
    if (0 < (int)DAT_00495fb0) {
      puVar2 = &DAT_004ddde0;
      do {
        wsprintfA(local_40,s_TIME_CHECK_E_d_C_d_00493ec8,DAT_004dcf0c,iVar1);
        FUN_00468dd0(s_BEST_TIMES_00493edc,local_40,*puVar2);
        iVar1 = iVar1 + 1;
        puVar2 = puVar2 + 1;
      } while (iVar1 < (int)DAT_00495fb0);
    }
  }
  return;
}


