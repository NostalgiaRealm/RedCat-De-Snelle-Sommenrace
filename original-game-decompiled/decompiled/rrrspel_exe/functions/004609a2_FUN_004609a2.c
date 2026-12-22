
/* ==== FUN_004609a2 @ 004609a2 ==== 
 * signature: undefined4 __cdecl FUN_004609a2(int param_1, uint param_2, uint param_3, uint param_4)
 * body: 004609a2-00460b44
 */

undefined4 __cdecl FUN_004609a2(int param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  FUN_004659d0(s_init_3d_library__version__d_0049fa6c);
  FUN_004553d3(param_4);
  FUN_0046093d(extraout_ECX);
  FUN_004659d0(s_init_z_buffer_0049fa8c);
  iVar1 = FUN_00460b45(param_1,0x10,DAT_004a0fc4,DAT_004a0fc8);
  if (iVar1 == 0) {
    FUN_00465b80(s__s__d____D3D___Error_creating_Z__0049faa8);
  }
  FUN_004659d0(s_z_buffer_initialized____d_0049fad4);
  FUN_004659d0(s_init_d3d_device_0049faf0);
  if (DAT_0050d4e4 == 0) {
    FUN_0045e78f(param_1);
  }
  else {
    FUN_0045e7a2(param_1,3);
  }
  FUN_004659d0(s_setting_palette_0049fb04);
  FUN_00467840(DAT_0050d6a8,0,0x100);
  FUN_004659d0(s_enum_texture_formats_0049fb18);
  FUN_00463ba4();
  if (DAT_004a0fcc < 9) {
    FUN_00463be3(2);
  }
  else {
    FUN_00463be3(3);
  }
  FUN_004659d0(s_init_lights_0049fb30);
  FUN_00464c29(param_2);
  FUN_004659d0(s_init_materials_0049fb40);
  FUN_0045fa29(param_3);
  FUN_004659d0(s_init_viewport_0049fb50);
  FUN_00460f30(10);
  FUN_004659d0(s_add_a_viewport_0049fb60);
  iVar1 = FUN_00461034();
  FUN_004610db(iVar1);
  FUN_004659d0(s_init_viewport_ok_0049fb70);
  FUN_004659d0(s_clear_z_buffer_0049fb84);
  FUN_00460cfd();
  FUN_004659d0(s_clear_z_buffer_ok_0049fb94);
  return 1;
}


