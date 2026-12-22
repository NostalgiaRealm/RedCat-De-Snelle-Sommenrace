
/* ==== FUN_00429366 @ 00429366 ==== 
 * signature: undefined4 __cdecl FUN_00429366(int param_1)
 * body: 00429366-004294c9
 */

undefined4 __cdecl FUN_00429366(int param_1)

{
  int iVar1;
  
  if ((param_1 < 0) || (0x12 < param_1)) {
    FUN_004265ba((byte *)s__s__d____error_predefined_screen_0046a478);
  }
  iVar1 = FUN_00436559(DAT_0046897c);
  if (iVar1 == 0) {
    FUN_004265ba((byte *)s__s__d____mode_is_not_available_0046a4c8);
  }
  FUN_00428bda();
  FUN_004262e6((byte *)s_Setting_display_mode_0046a4ec);
  DAT_0046897c = param_1;
  DAT_00468980 = *(int *)(&DAT_00468998 + param_1 * 0x14);
  DAT_00468984 = *(int *)(&DAT_0046899c + param_1 * 0x14);
  DAT_00468988 = *(undefined4 *)(&DAT_004689a0 + param_1 * 0x14);
  DAT_004778d8 = *(undefined4 *)(&DAT_004689a4 + param_1 * 0x14);
  FUN_004262e6((byte *)s_Setting_display_mode___dx_dx_d_0046a504);
  iVar1 = (**(code **)(*DAT_0047788c + 0x54))
                    (DAT_0047788c,DAT_00468980,DAT_00468984,DAT_00468988,0,0);
  if (iVar1 != 0) {
    FUN_00426ca1(iVar1);
    FUN_004265ba((byte *)s__s__d____could_not_set_display_m_0046a530);
  }
  FUN_004262e6((byte *)s_Setting_display_mode_done_0046a55c);
  FUN_0042ca6d(0,0,DAT_00468980,DAT_00468984);
  FUN_00428530();
  return 0;
}


