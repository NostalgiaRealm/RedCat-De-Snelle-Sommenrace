
/* ==== FUN_004223f0 @ 004223f0 ==== 
 * signature: undefined __stdcall FUN_004223f0(void)
 * body: 004223f0-00422498
 */

void FUN_004223f0(void)

{
  DWORD DVar1;
  int iVar2;
  
  if (DAT_004a86ec != 0) {
    if ((DAT_004a7744 < 0) || (999 < DAT_004a7744)) {
      FUN_004611f0(s__s___d__g_nr_times_called_incorr_00489d80);
    }
    DVar1 = GetTickCount();
    (&DAT_004a67a0)[DAT_004a7744] = DVar1 - DAT_004a7740;
    DAT_004a7744 = DAT_004a7744 + 1;
    return;
  }
  if ((DAT_004a7744 < 0) || (999 < DAT_004a7744)) {
    FUN_004611f0(s__s___d__g_nr_times_called_incorr_00489ddc);
  }
  iVar2 = (&DAT_004a7748)[DAT_004a7744];
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  if (100 < iVar2) {
    iVar2 = 100;
  }
  FUN_004224a0(iVar2);
  DAT_004a7744 = DAT_004a7744 + 1;
  return;
}


