
/* ==== FUN_0045c022 @ 0045c022 ==== 
 * signature: undefined4 __cdecl FUN_0045c022(int param_1, uint param_2, uint param_3, uint param_4)
 * body: 0045c022-0045c1c4
 */

undefined4 __cdecl FUN_0045c022(int param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  FUN_00461040(s_init_3d_library__version__d_004983b4);
  FUN_00450c03(param_4);
  FUN_0045bfbd(extraout_ECX);
  FUN_00461040(s_init_z_buffer_004983d4);
  iVar1 = FUN_0045c1c5(param_1,0x10,DAT_0049990c,DAT_00499910);
  if (iVar1 == 0) {
    FUN_004611f0(s__s__d____D3D___Error_creating_Z__004983f0);
  }
  FUN_00461040(s_z_buffer_initialized____d_0049841c);
  FUN_00461040(s_init_d3d_device_00498438);
  if (DAT_00505b6c == 0) {
    FUN_00459d2f(param_1);
  }
  else {
    FUN_00459d42(param_1,3);
  }
  FUN_00461040(s_setting_palette_0049844c);
  FUN_00462eb0(DAT_00505d30,0,0x100);
  FUN_00461040(s_enum_texture_formats_00498460);
  FUN_0045e844();
  if (DAT_00499914 < 9) {
    FUN_0045e883(2);
  }
  else {
    FUN_0045e883(3);
  }
  FUN_00461040(s_init_lights_00498478);
  FUN_004603b9(param_2);
  FUN_00461040(s_init_materials_00498488);
  FUN_0045b089(param_3);
  FUN_00461040(s_init_viewport_00498498);
  FUN_0045c5b0(10);
  FUN_00461040(s_add_a_viewport_004984a8);
  iVar1 = FUN_0045c6b4();
  FUN_0045c75b(iVar1);
  FUN_00461040(s_init_viewport_ok_004984b8);
  FUN_00461040(s_clear_z_buffer_004984cc);
  FUN_0045c37d();
  FUN_00461040(s_clear_z_buffer_ok_004984dc);
  return 1;
}


