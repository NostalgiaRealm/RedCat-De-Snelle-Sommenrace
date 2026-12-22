
/* ==== FUN_00422850 @ 00422850 ==== 
 * signature: undefined __stdcall FUN_00422850(void)
 * body: 00422850-0042290e
 */

void FUN_00422850(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
  if (DAT_004afe20 == 0) {
    FUN_00465b80(s__s___d__Progress_clock_wasn_t_in_00490d9c);
  }
  if (DAT_004afe24 != 0) {
    if ((DAT_004aee7c < 0) || (1000 < DAT_004aee7c)) {
      FUN_00465b80(s__s___d__g_nr_times_called_incorr_00490df4);
    }
    GetTickCount();
    iVar1 = DAT_004aee7c;
    iVar3 = 0;
    if (0 < DAT_004aee7c) {
      do {
        lVar4 = __ftol();
        iVar2 = (int)lVar4;
        if (iVar2 < 0) {
          iVar2 = 0;
        }
        if (100 < iVar2) {
          iVar2 = 100;
        }
        (&DAT_004aee80)[iVar3] = iVar2;
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
    }
    FUN_00422780();
  }
  DAT_004afe20 = 0;
  return;
}


