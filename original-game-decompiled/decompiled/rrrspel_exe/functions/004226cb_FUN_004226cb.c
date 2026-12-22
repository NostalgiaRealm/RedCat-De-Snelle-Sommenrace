
/* ==== FUN_004226cb @ 004226cb ==== 
 * signature: undefined __stdcall FUN_004226cb(void)
 * body: 004226cb-004226cf
 */

void FUN_004226cb(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  CHAR aCStack_40 [64];
  
  FUN_00468cc0(s_raser_ini_00490c30);
  DAT_004afe24 = FUN_00468e30(s_PROGRESS_00490c48,s_CALCULATE_00490c3c);
  iVar1 = FUN_00468e30(s_PROGRESS_00490c5c,s_COUNT_00490c54);
  if ((iVar1 < 0) || (1000 < iVar1)) {
    FUN_00465b80(s__s___d__nr_percents_read_incorre_00490c98);
  }
  iVar3 = 0;
  if (0 < iVar1) {
    puVar4 = &DAT_004aee80;
    do {
      wsprintfA(aCStack_40,s_percent_d_00490cc0,iVar3);
      uVar2 = FUN_00468e30(s_PROGRESS_00490ccc,aCStack_40);
      *puVar4 = uVar2;
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}


