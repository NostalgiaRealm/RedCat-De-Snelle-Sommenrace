
/* ==== FUN_00422ef0 @ 00422ef0 ==== 
 * signature: undefined __stdcall FUN_00422ef0(void)
 * body: 00422ef0-00422f8b
 */

void FUN_00422ef0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  CHAR aCStack_3c [60];
  
  FUN_00485460(s_raser_ini_004aed38);
  DAT_004d29f8 = FUN_004855d0(s_PROGRESS_004aed50,s_CALCULATE_004aed44);
  iVar1 = FUN_004855d0(s_PROGRESS_004aed64,s_COUNT_004aed5c);
  if ((iVar1 < 0) || (1000 < iVar1)) {
    FUN_00483730((byte *)s__s___d__nr_percents_read_incorre_004aeda0);
  }
  iVar3 = 0;
  if (0 < iVar1) {
    puVar4 = &DAT_004d1a54;
    do {
      wsprintfA(aCStack_3c,s_percent_d_004aedc8,iVar3);
      uVar2 = FUN_004855d0(s_PROGRESS_004aedd4,aCStack_3c);
      *puVar4 = uVar2;
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}


