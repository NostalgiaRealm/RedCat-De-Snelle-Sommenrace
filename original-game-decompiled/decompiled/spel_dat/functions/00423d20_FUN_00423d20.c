
/* ==== FUN_00423d20 @ 00423d20 ==== 
 * signature: undefined __stdcall FUN_00423d20(void)
 * body: 00423d20-00423e30
 */

void FUN_00423d20(void)

{
  int iVar1;
  uint uStack_4;
  
  FUN_00483530((byte *)s_Entry_create_radar_004af3a8);
  FUN_00423bc0(&DAT_004d2b28);
  DAT_004d2a00 = (DAT_004d2b30 - DAT_004d2b28) / 0x3c;
  DAT_004d2a98 = (DAT_004d2b34 - DAT_004d2b2c) / 0x3c;
  if ((DAT_004d2a00 < 1) || (DAT_004d2a98 < 1)) {
    FUN_00483730((byte *)s__s___d__Illegal_value_for_width__004af3ec);
  }
  FUN_00483530((byte *)s_Creating_radar__width__d__height_004af434);
  DAT_004d2a04 = (int *)FUN_004840f0(DAT_004d2a00,DAT_004d2a98);
  FUN_004840d0(DAT_004d2a04);
  uStack_4 = FUN_00487280(0xff,8);
  iVar1 = (**(code **)(*DAT_004d2a04 + 0x74))(DAT_004d2a04,8,&uStack_4);
  if (iVar1 != 0) {
    FUN_00483980(iVar1);
    FUN_00483730((byte *)s_Error_setting_color_key__s__004af45c);
  }
  FUN_00423cd0();
  FUN_004238e0();
  return;
}


