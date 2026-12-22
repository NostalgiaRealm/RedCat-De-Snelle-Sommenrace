
/* ==== FUN_00422910 @ 00422910 ==== 
 * signature: undefined __stdcall FUN_00422910(void)
 * body: 00422910-004229b8
 */

void FUN_00422910(void)

{
  DWORD DVar1;
  int iVar2;
  
  if (DAT_004afe24 != 0) {
    if ((DAT_004aee7c < 0) || (999 < DAT_004aee7c)) {
      FUN_00465b80(s__s___d__g_nr_times_called_incorr_00490e50);
    }
    DVar1 = GetTickCount();
    (&DAT_004aded8)[DAT_004aee7c] = DVar1 - DAT_004aee78;
    DAT_004aee7c = DAT_004aee7c + 1;
    return;
  }
  if ((DAT_004aee7c < 0) || (999 < DAT_004aee7c)) {
    FUN_00465b80(s__s___d__g_nr_times_called_incorr_00490eac);
  }
  iVar2 = (&DAT_004aee80)[DAT_004aee7c];
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  if (100 < iVar2) {
    iVar2 = 100;
  }
  FUN_004229c0(iVar2);
  DAT_004aee7c = DAT_004aee7c + 1;
  return;
}


