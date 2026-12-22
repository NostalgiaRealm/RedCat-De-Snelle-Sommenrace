
/* ==== FUN_0045f769 @ 0045f769 ==== 
 * signature: undefined __fastcall FUN_0045f769(void * param_1)
 * body: 0045f769-0045f9e5
 */

void __fastcall FUN_0045f769(void *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  
  FUN_00461040(s______Device_description______00499384);
  uVar2 = FUN_0045f393((int)param_1);
  if (uVar2 == 0) {
    bVar1 = FUN_0045f0ea((int)param_1);
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      FUN_00461040(s_Type___SOFTWARE_RAMP_driver_00499420);
    }
    else {
      FUN_00461040(s_Type___HARDWARE_RAMP_driver_004993f4);
    }
  }
  else {
    bVar1 = FUN_0045f0ea((int)param_1);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      FUN_00461040(s_Type___SOFTWARE_RGB_driver_004993cc);
    }
    else {
      FUN_00461040(s_Type___HARDWARE_RGB_driver_004993a4);
    }
  }
  FUN_0045f464(param_1,0x20);
  FUN_0045f464(param_1,0x18);
  FUN_0045f464(param_1,0x10);
  FUN_0045f464(param_1,8);
  FUN_00461040(s_Render_bitdepths____s__s__s__s_0049947c);
  FUN_0045f3fd((int)param_1);
  FUN_00461040(s_Zbuffer_bitdepth____d_bpp_0049949c);
  FUN_00461040(s______Light_information______004994b8);
  FUN_0045f57b((int)param_1);
  FUN_00461040(s_Maximum_lights____d_004994d8);
  FUN_00461040(s_Allowed_types___004994f0);
  uVar2 = FUN_0045f705((int)param_1);
  if (uVar2 != 0) {
    FUN_00461040(&DAT_00499504);
  }
  uVar2 = FUN_0045f6a1((int)param_1);
  if (uVar2 != 0) {
    FUN_00461040(s___point_0049950c);
  }
  uVar2 = FUN_0045f63d((int)param_1);
  if (uVar2 != 0) {
    FUN_00461040(s___parallel_00499514);
  }
  uVar2 = FUN_0045f5d9((int)param_1);
  if (uVar2 == 0) {
    FUN_00461040(s_lights_00499538);
  }
  else {
    FUN_00461040(s___directional_lights_00499520);
  }
  FUN_00461040(s______Texture_information______00499540);
  uVar2 = FUN_0045f204((int)param_1);
  if (uVar2 != 0) {
    FUN_00461040(s_Texture_memory___SYSTEM_00499560);
  }
  uVar2 = FUN_0045f269((int)param_1);
  if (uVar2 != 0) {
    FUN_00461040(s_Texture_memory___VIDEO_0049957c);
  }
  FUN_0045f190((int)param_1);
  FUN_0045f11c((int)param_1);
  FUN_00461040(s_Min_texture_size_____d__d__00499598);
  FUN_0045f1ca((int)param_1);
  FUN_0045f156((int)param_1);
  FUN_00461040(s_Max_texture_size_____d__d__004995b4);
  FUN_00461040(s______Miscellaneous______004995d0);
  FUN_0045f2ce((int)param_1);
  FUN_00461040(s_Clipping____s_004995f4);
  return;
}


