
/* ==== FUN_00422f90 @ 00422f90 ==== 
 * signature: undefined __stdcall FUN_00422f90(void)
 * body: 00422f90-00423028
 */

void FUN_00422f90(void)

{
  int iVar1;
  undefined4 *puVar2;
  CHAR *pCVar3;
  char *pcVar4;
  CHAR aCStack_3c [60];
  
  pcVar4 = s_raser_ini_004aede0;
  FUN_00485460(s_raser_ini_004aede0);
  FUN_00485570(s_PROGRESS_004aedf4,s_COUNT_004aedec,DAT_004d1a50,(uint)pcVar4);
  if (((int)DAT_004d1a50 < 0) || (1000 < (int)DAT_004d1a50)) {
    FUN_00483730((byte *)s__s___d__g_nr_times_called_incorr_004aee30);
  }
  iVar1 = 0;
  if (0 < (int)DAT_004d1a50) {
    puVar2 = &DAT_004d1a54;
    do {
      pCVar3 = aCStack_3c;
      wsprintfA(aCStack_3c,s_percent_d_004aee5c,iVar1);
      FUN_00485570(s_PROGRESS_004aee68,aCStack_3c,(LPCSTR)*puVar2,(uint)pCVar3);
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar1 < (int)DAT_004d1a50);
  }
  return;
}


