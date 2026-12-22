
/* ==== FUN_00422f30 @ 00422f30 ==== 
 * signature: undefined __stdcall FUN_00422f30(void)
 * body: 00422f30-0042304f
 */

void FUN_00422f30(void)

{
  int iVar1;
  uint local_8;
  uint local_4;
  
  FUN_00461040(s_Entry_create_radar_0048a050);
  FUN_00422dc0(&DAT_004a8818);
  DAT_004a86f0 = (DAT_004a8820 - DAT_004a8818) / 0x3c;
  DAT_004a8788 = (DAT_004a8824 - DAT_004a881c) / 0x3c;
  if ((DAT_004a86f0 < 1) || (DAT_004a8788 < 1)) {
    FUN_004611f0(s__s___d__Illegal_value_for_width__0048a094);
  }
  FUN_00461040(s_Creating_radar__width__d__height_0048a0dc);
  DAT_004a86f4 = (int *)FUN_00461a30(DAT_004a86f0,DAT_004a8788);
  FUN_00461a10(DAT_004a86f4);
  local_8 = FUN_004648a0(0xff,8);
  local_4 = local_8;
  iVar1 = (**(code **)(*DAT_004a86f4 + 0x74))(DAT_004a86f4,8,&local_8);
  if (iVar1 != 0) {
    FUN_00461460(iVar1);
    FUN_004611f0(s_Error_setting_color_key__s__0048a104);
  }
  FUN_00422ed0();
  FUN_00422ad0();
  return;
}


