
/* ==== FUN_00422260 @ 00422260 ==== 
 * signature: undefined __stdcall FUN_00422260(void)
 * body: 00422260-004222fe
 */

void FUN_00422260(void)

{
  int iVar1;
  uint *puVar2;
  CHAR local_40 [64];
  
  FUN_00464330(s_raser_ini_00489c08);
  FUN_00464440(s_PROGRESS_00489c1c,s_COUNT_00489c14,DAT_004a7744);
  if (((int)DAT_004a7744 < 0) || (1000 < (int)DAT_004a7744)) {
    FUN_004611f0(s__s___d__g_nr_times_called_incorr_00489c58);
  }
  iVar1 = 0;
  if (0 < (int)DAT_004a7744) {
    puVar2 = &DAT_004a7748;
    do {
      wsprintfA(local_40,s_percent_d_00489c84,iVar1);
      FUN_00464440(s_PROGRESS_00489c90,local_40,*puVar2);
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar1 < (int)DAT_004a7744);
  }
  return;
}


