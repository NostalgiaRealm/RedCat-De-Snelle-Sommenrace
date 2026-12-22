
/* ==== FUN_00422330 @ 00422330 ==== 
 * signature: undefined __stdcall FUN_00422330(void)
 * body: 00422330-004223ee
 */

void FUN_00422330(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
  if (DAT_004a86e8 == 0) {
    FUN_004611f0(s__s___d__Progress_clock_wasn_t_in_00489ccc);
  }
  if (DAT_004a86ec != 0) {
    if ((DAT_004a7744 < 0) || (1000 < DAT_004a7744)) {
      FUN_004611f0(s__s___d__g_nr_times_called_incorr_00489d24);
    }
    GetTickCount();
    iVar1 = DAT_004a7744;
    iVar3 = 0;
    if (0 < DAT_004a7744) {
      do {
        lVar4 = __ftol();
        iVar2 = (int)lVar4;
        if (iVar2 < 0) {
          iVar2 = 0;
        }
        if (100 < iVar2) {
          iVar2 = 100;
        }
        (&DAT_004a7748)[iVar3] = iVar2;
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
    }
    FUN_00422260();
  }
  DAT_004a86e8 = 0;
  return;
}


