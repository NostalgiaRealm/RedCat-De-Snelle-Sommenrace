
/* ==== FUN_00427a20 @ 00427a20 ==== 
 * signature: undefined __stdcall FUN_00427a20(void)
 * body: 00427a20-00427b5e
 */

void FUN_00427a20(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  CHAR local_40 [64];
  
  FUN_00464330(s_GAME_INI_0048bf94);
  wsprintfA(local_40,s_LAP_RECORD_E_d_0048bfa0,DAT_004d57d4);
  DAT_004d5828 = FUN_004644a0(s_BEST_TIMES_0048bfb0,local_40);
  if (DAT_004d5828 == 0) {
    DAT_004d5828 = 0xfffffff;
  }
  wsprintfA(local_40,s_RACE_RECORD_E_d_0048bfbc,DAT_004d57d4);
  DAT_004d582c = FUN_004644a0(s_BEST_TIMES_0048bfcc,local_40);
  if (DAT_004d582c == 0) {
    DAT_004d582c = 0xfffffff;
  }
  FUN_0046d850(local_40,s_TIME_CHECK_COUNT_E_d_0048bfd8);
  iVar1 = FUN_004644a0(s_BEST_TIMES_0048bff0,local_40);
  if ((iVar1 < 0) || (9 < iVar1)) {
    FUN_004611f0(s__s___d__Incorrect_nr_of_time_che_0048c02c);
  }
  iVar3 = 0;
  if (0 < iVar1) {
    piVar4 = &DAT_004d66a8;
    do {
      wsprintfA(local_40,s_TIME_CHECK_E_d_C_d_0048c064,DAT_004d57d4,iVar3);
      iVar2 = FUN_004644a0(s_BEST_TIMES_0048c078,local_40);
      *piVar4 = iVar2;
      if (iVar2 == 0) {
        FUN_004611f0(s__s___d__Value_not_found_for_chec_0048c0b4);
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}


