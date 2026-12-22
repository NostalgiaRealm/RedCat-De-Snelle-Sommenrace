
/* ==== FUN_00423450 @ 00423450 ==== 
 * signature: undefined __stdcall FUN_00423450(void)
 * body: 00423450-0042356f
 */

void FUN_00423450(void)

{
  int iVar1;
  uint local_8;
  uint local_4;
  
  FUN_004659d0(s_Entry_create_radar_00491120);
  FUN_004232e0(&DAT_004aff50);
  DAT_004afe28 = (DAT_004aff58 - DAT_004aff50) / 0x3c;
  DAT_004afec0 = (DAT_004aff5c - DAT_004aff54) / 0x3c;
  if ((DAT_004afe28 < 1) || (DAT_004afec0 < 1)) {
    FUN_00465b80(s__s___d__Illegal_value_for_width__00491164);
  }
  FUN_004659d0(s_Creating_radar__width__d__height_004911ac);
  DAT_004afe2c = (int *)FUN_004663c0(DAT_004afe28,DAT_004afec0);
  FUN_004663a0(DAT_004afe2c);
  local_8 = FUN_00469230(0xff,8);
  local_4 = local_8;
  iVar1 = (**(code **)(*DAT_004afe2c + 0x74))(DAT_004afe2c,8,&local_8);
  if (iVar1 != 0) {
    FUN_00465df0(iVar1);
    FUN_00465b80(s_Error_setting_color_key__s__004911d4);
  }
  FUN_004233f0();
  FUN_00422ff0();
  return;
}


