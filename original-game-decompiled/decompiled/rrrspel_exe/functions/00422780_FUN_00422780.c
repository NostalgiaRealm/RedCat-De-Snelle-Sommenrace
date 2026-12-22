
/* ==== FUN_00422780 @ 00422780 ==== 
 * signature: undefined __stdcall FUN_00422780(void)
 * body: 00422780-0042281e
 */

void FUN_00422780(void)

{
  int iVar1;
  uint *puVar2;
  CHAR local_40 [64];
  
  FUN_00468cc0(s_raser_ini_00490cd8);
  FUN_00468dd0(s_PROGRESS_00490cec,s_COUNT_00490ce4,DAT_004aee7c);
  if (((int)DAT_004aee7c < 0) || (1000 < (int)DAT_004aee7c)) {
    FUN_00465b80(s__s___d__g_nr_times_called_incorr_00490d28);
  }
  iVar1 = 0;
  if (0 < (int)DAT_004aee7c) {
    puVar2 = &DAT_004aee80;
    do {
      wsprintfA(local_40,s_percent_d_00490d54,iVar1);
      FUN_00468dd0(s_PROGRESS_00490d60,local_40,*puVar2);
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar1 < (int)DAT_004aee7c);
  }
  return;
}


