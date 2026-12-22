
/* ==== FUN_00427570 @ 00427570 ==== 
 * signature: undefined __stdcall FUN_00427570(void)
 * body: 00427570-00427723
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00427570(void)

{
  uint uVar1;
  
  FUN_00464330(s_INTEL_INI_0048bb68);
  uVar1 = FUN_004644a0(s_GENERAL_0048bb80,s_StopSpeed_0048bb74);
  _DAT_004a1118 = (float)uVar1;
  uVar1 = FUN_004644a0(s_GENERAL_0048bb98,s_ChaseTimeEasy_0048bb88);
  DAT_004a111c = (float)uVar1;
  uVar1 = FUN_004644a0(s_GENERAL_0048bbb0,s_ChaseTimeHard_0048bba0);
  DAT_004a1120 = (float)uVar1;
  DAT_004a1124 = FUN_004644a0(s_GENERAL_0048bbc4,s_GiveUpDist_0048bbb8);
  DAT_004a1128 = FUN_004644a0(s_GENERAL_0048bbe0,s_CopsPerPlayerEasy_0048bbcc);
  DAT_004a112c = FUN_004644a0(s_GENERAL_0048bbfc,s_CopsPerPlayerHard_0048bbe8);
  DAT_004a1130 = FUN_004644a0(s_GENERAL_0048bc14,s_CopsPerRacer_0048bc04);
  uVar1 = FUN_004644a0(s_VIOLATIONS_0048bc28,s_MaxSpeed60_0048bc1c);
  DAT_004a1134 = (float)uVar1;
  uVar1 = FUN_004644a0(s_VIOLATIONS_0048bc40,s_MaxSpeed80_0048bc34);
  _DAT_004a1138 = (float)uVar1;
  uVar1 = FUN_004644a0(s_VIOLATIONS_0048bc58,s_MaxSpeed120_0048bc4c);
  _DAT_004a113c = (float)uVar1;
  uVar1 = FUN_004644a0(s_VIOLATIONS_0048bc70,s_NoMaxSpeed_0048bc64);
  DAT_004a1134 = DAT_004a1134 * 0.25;
  _DAT_004a1138 = _DAT_004a1138 * 0.25;
  _DAT_004a113c = _DAT_004a113c * 0.25;
  _DAT_004a1140 = (float)uVar1 * 0.25;
  return;
}


