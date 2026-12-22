
/* ==== FUN_004064f0 @ 004064f0 ==== 
 * signature: undefined __stdcall FUN_004064f0(void)
 * body: 004064f0-004065a9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004064f0(void)

{
  int iVar1;
  
  FUN_0042bd50(PTR_s_RedCat_ini_00455730);
  iVar1 = FUN_0042bf20(s_HELPDESK_00454994,s_DEBUG_0045498c);
  DAT_0046d2e4 = (uint)(iVar1 != 0);
  _DAT_0046d2e8 = FUN_0042bf20(s_HELPDESK_004549a8,s_SNDFMT_004549a0);
  _DAT_00454988 = FUN_0042bf20(s_HELPDESK_004549bc,s_WINMSG_004549b4);
  _DAT_0046d2ec = FUN_0042bf20(s_HELPDESK_004549d0,s_MOVIE_004549c8);
  _DAT_0046d2f0 = FUN_0042bf20(s_HELPDESK_004549e8,s_SCRNSHOT_004549dc);
  _DAT_0046d2f4 = FUN_0042bf20(s_HELPDESK_00454a00,s_AUTOFOCUS_004549f4);
  _DAT_0046d2f8 = FUN_0042bf20(s_HELPDESK_00454a18,s_NO_CD_ROM_00454a0c);
  return;
}


