
/* ==== FUN_004221ab @ 004221ab ==== 
 * signature: undefined __stdcall FUN_004221ab(void)
 * body: 004221ab-004221af
 */

void FUN_004221ab(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  CHAR aCStack_40 [64];
  
  FUN_00464330(s_raser_ini_00489b60);
  DAT_004a86ec = FUN_004644a0(s_PROGRESS_00489b78,s_CALCULATE_00489b6c);
  iVar1 = FUN_004644a0(s_PROGRESS_00489b8c,s_COUNT_00489b84);
  if ((iVar1 < 0) || (1000 < iVar1)) {
    FUN_004611f0(s__s___d__nr_percents_read_incorre_00489bc8);
  }
  iVar3 = 0;
  if (0 < iVar1) {
    puVar4 = &DAT_004a7748;
    do {
      wsprintfA(aCStack_40,s_percent_d_00489bf0,iVar3);
      uVar2 = FUN_004644a0(s_PROGRESS_00489bfc,aCStack_40);
      *puVar4 = uVar2;
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}


