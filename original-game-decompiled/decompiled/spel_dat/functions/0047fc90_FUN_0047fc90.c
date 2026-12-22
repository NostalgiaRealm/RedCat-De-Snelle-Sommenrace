
/* ==== FUN_0047fc90 @ 0047fc90 ==== 
 * signature: undefined4 __cdecl FUN_0047fc90(int param_1, undefined4 param_2, uint param_3, uint param_4)
 * body: 0047fc90-0047fdeb
 */

undefined4 __cdecl FUN_0047fc90(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  pcVar3 = s_init_3d_library__version__d_004c4154;
  FUN_00483530((byte *)s_init_3d_library__version__d_004c4154);
  FUN_00475500(param_4,(int)pcVar3);
  FUN_0047fc40();
  FUN_00483530((byte *)s_init_z_buffer_004c4144);
  iVar1 = FUN_0047fdf0(param_1,0x10,DAT_004c4d58,DAT_004c4d5c);
  if (iVar1 == 0) {
    FUN_00483730((byte *)s__s__d____D3D___Error_creating_Z__004c4118);
  }
  FUN_00483530((byte *)s_z_buffer_initialized____d_004c40fc);
  FUN_00483530((byte *)s_init_d3d_device_004c40e8);
  if (DAT_00530b94 == 0) {
    FUN_0047e550(param_1);
  }
  else {
    FUN_0047e560(param_1,3);
  }
  pcVar3 = s_setting_palette_004c40d4;
  FUN_00483530((byte *)s_setting_palette_004c40d4);
  FUN_00485a40(DAT_00535d10,0,0x100,(int)pcVar3);
  FUN_00483530((byte *)s_enum_texture_formats_004c40bc);
  FUN_00481d00();
  if (DAT_004c4d60 < 9) {
    uVar2 = 2;
  }
  else {
    uVar2 = 3;
  }
  FUN_00481e50(uVar2);
  FUN_00483530((byte *)s_init_lights_004c40ac);
  FUN_00483280(param_3);
  FUN_00483530((byte *)s_init_materials_004c409c);
  FUN_0047f170(param_4);
  FUN_00483530((byte *)s_init_viewport_004c408c);
  FUN_00480190(10);
  FUN_00483530((byte *)s_add_a_viewport_004c407c);
  iVar1 = FUN_00480410();
  FUN_00480510(iVar1);
  FUN_00483530((byte *)s_init_viewport_ok_004c4068);
  FUN_00483530((byte *)s_clear_z_buffer_004c4058);
  FUN_0047ff60();
  FUN_00483530((byte *)s_clear_z_buffer_ok_004c4044);
  return 1;
}


