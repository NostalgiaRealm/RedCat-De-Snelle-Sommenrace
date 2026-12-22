
/* ==== FUN_004287d0 @ 004287d0 ==== 
 * signature: undefined __stdcall FUN_004287d0(void)
 * body: 004287d0-004288e6
 */

void FUN_004287d0(void)

{
  int iVar1;
  uint *puVar2;
  CHAR local_40 [64];
  
  iVar1 = 0;
  if (DAT_004d5c14 != 0) {
    FUN_00464330(s_GAME_INI_0048cd7c);
    wsprintfA(local_40,s_LAP_RECORD_E_d_0048cd88,DAT_004d57d4);
    FUN_00464440(s_BEST_TIMES_0048cd98,local_40,DAT_004d5828);
    wsprintfA(local_40,s_RACE_RECORD_E_d_0048cda4,DAT_004d57d4);
    FUN_00464440(s_BEST_TIMES_0048cdb4,local_40,DAT_004d582c);
    if (((int)DAT_0048eec8 < 0) || (9 < (int)DAT_0048eec8)) {
      DAT_0048eec8 = 0;
    }
    FUN_0046d850(local_40,s_TIME_CHECK_COUNT_E_d_0048cdc0);
    FUN_00464440(s_BEST_TIMES_0048cdd8,local_40,DAT_0048eec8);
    if (0 < (int)DAT_0048eec8) {
      puVar2 = &DAT_004d66a8;
      do {
        wsprintfA(local_40,s_TIME_CHECK_E_d_C_d_0048cde4,DAT_004d57d4,iVar1);
        FUN_00464440(s_BEST_TIMES_0048cdf8,local_40,*puVar2);
        iVar1 = iVar1 + 1;
        puVar2 = puVar2 + 1;
      } while (iVar1 < (int)DAT_0048eec8);
    }
  }
  return;
}


