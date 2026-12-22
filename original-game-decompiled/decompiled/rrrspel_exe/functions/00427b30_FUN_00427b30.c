
/* ==== FUN_00427b30 @ 00427b30 ==== 
 * signature: undefined __stdcall FUN_00427b30(void)
 * body: 00427b30-00427ce3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00427b30(void)

{
  uint uVar1;
  
  FUN_00468cc0(s_INTEL_INI_00492c3c);
  uVar1 = FUN_00468e30(s_GENERAL_00492c54,s_StopSpeed_00492c48);
  _DAT_004a8858 = (float)uVar1;
  uVar1 = FUN_00468e30(s_GENERAL_00492c6c,s_ChaseTimeEasy_00492c5c);
  DAT_004a885c = (float)uVar1;
  uVar1 = FUN_00468e30(s_GENERAL_00492c84,s_ChaseTimeHard_00492c74);
  DAT_004a8860 = (float)uVar1;
  DAT_004a8864 = FUN_00468e30(s_GENERAL_00492c98,s_GiveUpDist_00492c8c);
  DAT_004a8868 = FUN_00468e30(s_GENERAL_00492cb4,s_CopsPerPlayerEasy_00492ca0);
  DAT_004a886c = FUN_00468e30(s_GENERAL_00492cd0,s_CopsPerPlayerHard_00492cbc);
  DAT_004a8870 = FUN_00468e30(s_GENERAL_00492ce8,s_CopsPerRacer_00492cd8);
  uVar1 = FUN_00468e30(s_VIOLATIONS_00492cfc,s_MaxSpeed60_00492cf0);
  DAT_004a8874 = (float)uVar1;
  uVar1 = FUN_00468e30(s_VIOLATIONS_00492d14,s_MaxSpeed80_00492d08);
  _DAT_004a8878 = (float)uVar1;
  uVar1 = FUN_00468e30(s_VIOLATIONS_00492d2c,s_MaxSpeed120_00492d20);
  _DAT_004a887c = (float)uVar1;
  uVar1 = FUN_00468e30(s_VIOLATIONS_00492d44,s_NoMaxSpeed_00492d38);
  DAT_004a8874 = DAT_004a8874 * 0.25;
  _DAT_004a8878 = _DAT_004a8878 * 0.25;
  _DAT_004a887c = _DAT_004a887c * 0.25;
  _DAT_004a8880 = (float)uVar1 * 0.25;
  return;
}


