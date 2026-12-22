
/* ==== FUN_00428230 @ 00428230 ==== 
 * signature: undefined __stdcall FUN_00428230(void)
 * body: 00428230-004283bd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00428230(void)

{
  uint uVar1;
  
  FUN_00485460(s_INTEL_INI_004b0f30);
  uVar1 = FUN_004855d0(s_GENERAL_004b0f48,s_StopSpeed_004b0f3c);
  _DAT_004cad38 = (float)uVar1;
  uVar1 = FUN_004855d0(s_GENERAL_004b0f60,s_ChaseTimeEasy_004b0f50);
  DAT_004cad3c = (float)uVar1;
  uVar1 = FUN_004855d0(s_GENERAL_004b0f78,s_ChaseTimeHard_004b0f68);
  DAT_004cad40 = (float)uVar1;
  DAT_004cad44 = FUN_004855d0(s_GENERAL_004b0f8c,s_GiveUpDist_004b0f80);
  DAT_004cad48 = FUN_004855d0(s_GENERAL_004b0fa8,s_CopsPerPlayerEasy_004b0f94);
  DAT_004cad4c = FUN_004855d0(s_GENERAL_004b0fc4,s_CopsPerPlayerHard_004b0fb0);
  DAT_004cad50 = FUN_004855d0(s_GENERAL_004b0fdc,s_CopsPerRacer_004b0fcc);
  uVar1 = FUN_004855d0(s_VIOLATIONS_004b0ff0,s_MaxSpeed60_004b0fe4);
  DAT_004cad54 = (float)uVar1;
  uVar1 = FUN_004855d0(s_VIOLATIONS_004b1008,s_MaxSpeed80_004b0ffc);
  _DAT_004cad58 = (float)uVar1;
  uVar1 = FUN_004855d0(s_VIOLATIONS_004b1020,s_MaxSpeed120_004b1014);
  _DAT_004cad5c = (float)uVar1;
  uVar1 = FUN_004855d0(s_VIOLATIONS_004b1038,s_NoMaxSpeed_004b102c);
  DAT_004cad54 = DAT_004cad54 * 0.25;
  _DAT_004cad58 = _DAT_004cad58 * 0.25;
  _DAT_004cad5c = _DAT_004cad5c * 0.25;
  _DAT_004cad60 = (float)uVar1 * 0.25;
  return;
}


