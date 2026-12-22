
/* ==== FUN_00423060 @ 00423060 ==== 
 * signature: undefined __stdcall FUN_00423060(void)
 * body: 00423060-0042312c
 */

void FUN_00423060(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
  if (DAT_004d29f4 == 0) {
    FUN_00483730((byte *)s__s___d__Progress_clock_wasn_t_in_004aeea4);
  }
  if (DAT_004d29f8 == 0) {
    DAT_004d29f4 = 0;
    return;
  }
  if ((DAT_004d1a50 < 0) || (1000 < DAT_004d1a50)) {
    FUN_00483730((byte *)s__s___d__g_nr_times_called_incorr_004aeefc);
  }
  GetTickCount();
  iVar1 = DAT_004d1a50;
  iVar3 = 0;
  if (0 < DAT_004d1a50) {
    do {
      lVar4 = __ftol();
      iVar2 = (int)lVar4;
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      else if (100 < iVar2) {
        iVar2 = 100;
      }
      (&DAT_004d1a54)[iVar3] = iVar2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  FUN_00422f90();
  DAT_004d29f4 = 0;
  return;
}


