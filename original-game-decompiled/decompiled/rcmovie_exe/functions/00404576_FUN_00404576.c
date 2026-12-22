
/* ==== FUN_00404576 @ 00404576 ==== 
 * signature: undefined4 __cdecl FUN_00404576(int param_1)
 * body: 00404576-004046d9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00404576(int param_1)

{
  int iVar1;
  
  if ((param_1 < 0) || (0x12 < param_1)) {
    FUN_004017ca((byte *)s__s__d____error_predefined_screen_0042de18);
  }
  iVar1 = FUN_0040f6d9(DAT_0042c31c);
  if (iVar1 == 0) {
    FUN_004017ca((byte *)s__s__d____mode_is_not_available_0042de68);
  }
  FUN_00403dea();
  FUN_004014f6((byte *)s_Setting_display_mode_0042de8c);
  DAT_0042c31c = param_1;
  DAT_0042c320 = *(int *)(&DAT_0042c338 + param_1 * 0x14);
  _DAT_0042c324 = *(int *)(&DAT_0042c33c + param_1 * 0x14);
  DAT_0042c328 = *(undefined4 *)(&DAT_0042c340 + param_1 * 0x14);
  DAT_00438430 = *(undefined4 *)(&DAT_0042c344 + param_1 * 0x14);
  FUN_004014f6((byte *)s_Setting_display_mode___dx_dx_d_0042dea4);
  iVar1 = (**(code **)(*DAT_004383e4 + 0x54))
                    (DAT_004383e4,DAT_0042c320,_DAT_0042c324,DAT_0042c328,0,0);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_set_display_m_0042ded0);
  }
  FUN_004014f6((byte *)s_Setting_display_mode_done_0042defc);
  FUN_0040f74d(0,0,DAT_0042c320,_DAT_0042c324);
  FUN_00403740();
  return 0;
}


