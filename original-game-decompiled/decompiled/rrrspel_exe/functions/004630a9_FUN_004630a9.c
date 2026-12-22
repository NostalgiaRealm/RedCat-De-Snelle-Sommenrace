
/* ==== FUN_004630a9 @ 004630a9 ==== 
 * signature: undefined __fastcall FUN_004630a9(void * param_1)
 * body: 004630a9-00463325
 */

void __fastcall FUN_004630a9(void *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  
  FUN_004659d0(s______Device_description______004a0718);
  uVar2 = FUN_00462cd3((int)param_1);
  if (uVar2 == 0) {
    bVar1 = FUN_00462a2a((int)param_1);
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      FUN_004659d0(s_Type___SOFTWARE_RAMP_driver_004a07b4);
    }
    else {
      FUN_004659d0(s_Type___HARDWARE_RAMP_driver_004a0788);
    }
  }
  else {
    bVar1 = FUN_00462a2a((int)param_1);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      FUN_004659d0(s_Type___SOFTWARE_RGB_driver_004a0760);
    }
    else {
      FUN_004659d0(s_Type___HARDWARE_RGB_driver_004a0738);
    }
  }
  FUN_00462da4(param_1,0x20);
  FUN_00462da4(param_1,0x18);
  FUN_00462da4(param_1,0x10);
  FUN_00462da4(param_1,8);
  FUN_004659d0(s_Render_bitdepths____s__s__s__s_004a0810);
  FUN_00462d3d((int)param_1);
  FUN_004659d0(s_Zbuffer_bitdepth____d_bpp_004a0830);
  FUN_004659d0(s______Light_information______004a084c);
  FUN_00462ebb((int)param_1);
  FUN_004659d0(s_Maximum_lights____d_004a086c);
  FUN_004659d0(s_Allowed_types___004a0884);
  uVar2 = FUN_00463045((int)param_1);
  if (uVar2 != 0) {
    FUN_004659d0(&DAT_004a0898);
  }
  uVar2 = FUN_00462fe1((int)param_1);
  if (uVar2 != 0) {
    FUN_004659d0(s___point_004a08a0);
  }
  uVar2 = FUN_00462f7d((int)param_1);
  if (uVar2 != 0) {
    FUN_004659d0(s___parallel_004a08a8);
  }
  uVar2 = FUN_00462f19((int)param_1);
  if (uVar2 == 0) {
    FUN_004659d0(s_lights_004a08cc);
  }
  else {
    FUN_004659d0(s___directional_lights_004a08b4);
  }
  FUN_004659d0(s______Texture_information______004a08d4);
  uVar2 = FUN_00462b44((int)param_1);
  if (uVar2 != 0) {
    FUN_004659d0(s_Texture_memory___SYSTEM_004a08f4);
  }
  uVar2 = FUN_00462ba9((int)param_1);
  if (uVar2 != 0) {
    FUN_004659d0(s_Texture_memory___VIDEO_004a0910);
  }
  FUN_00462ad0((int)param_1);
  FUN_00462a5c((int)param_1);
  FUN_004659d0(s_Min_texture_size_____d__d__004a092c);
  FUN_00462b0a((int)param_1);
  FUN_00462a96((int)param_1);
  FUN_004659d0(s_Max_texture_size_____d__d__004a0948);
  FUN_004659d0(s______Miscellaneous______004a0964);
  FUN_00462c0e((int)param_1);
  FUN_004659d0(s_Clipping____s_004a0988);
  return;
}


