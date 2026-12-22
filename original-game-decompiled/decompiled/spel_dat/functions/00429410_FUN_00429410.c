
/* ==== FUN_00429410 @ 00429410 ==== 
 * signature: undefined __stdcall FUN_00429410(void)
 * body: 00429410-00429514
 */

void FUN_00429410(void)

{
  int iVar1;
  undefined4 *puVar2;
  LPSTR pCVar3;
  CHAR *pCVar4;
  CHAR local_40 [64];
  
  iVar1 = 0;
  if (DAT_005005dc != 0) {
    FUN_00485460(s_GAME_INI_004b21bc);
    pCVar3 = local_40;
    wsprintfA(pCVar3,s_LAP_RECORD_E_d_004b21c8,DAT_0050018e);
    FUN_00485570(s_BEST_TIMES_004b21d8,local_40,DAT_005001e2,(uint)pCVar3);
    pCVar3 = local_40;
    wsprintfA(pCVar3,s_RACE_RECORD_E_d_004b21e4,DAT_0050018e);
    FUN_00485570(s_BEST_TIMES_004b21f4,local_40,DAT_005001e6,(uint)pCVar3);
    if (((int)DAT_004b5188 < 0) || (9 < (int)DAT_004b5188)) {
      DAT_004b5188 = (LPCSTR)0x0;
    }
    pCVar4 = local_40;
    FUN_00490062(pCVar4,(byte *)s_TIME_CHECK_COUNT_E_d_004b2200);
    FUN_00485570(s_BEST_TIMES_004b2218,local_40,DAT_004b5188,(uint)pCVar4);
    if (0 < (int)DAT_004b5188) {
      puVar2 = &DAT_005009f8;
      do {
        pCVar3 = local_40;
        wsprintfA(pCVar3,s_TIME_CHECK_E_d_C_d_004b2224,DAT_0050018e,iVar1);
        FUN_00485570(s_BEST_TIMES_004b2238,local_40,(LPCSTR)*puVar2,(uint)pCVar3);
        iVar1 = iVar1 + 1;
        puVar2 = puVar2 + 1;
      } while (iVar1 < (int)DAT_004b5188);
    }
  }
  return;
}


