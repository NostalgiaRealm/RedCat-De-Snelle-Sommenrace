
/* ==== FUN_0044b4e0 @ 0044b4e0 ==== 
 * signature: undefined __fastcall FUN_0044b4e0(int param_1)
 * body: 0044b4e0-0044b711
 */

void __fastcall FUN_0044b4e0(int param_1)

{
  int iVar1;
  
  FUN_00461040(s__________________________________00495254);
  FUN_00461040(s_____Dump_of_object_CSndFxEngine___0049522c);
  FUN_00461040(s__________________________________00495254);
  FUN_00461040(s_Master_volume___d_00495218);
  FUN_00461040(s_Current_INI_file___s_00495200);
  FUN_00461040(s_Listener_position___f___f___f_004951e0);
  FUN_00461040(s_Listener_velocity___f___f___f_004951c0);
  FUN_00461040(s_Positional_scale__f_004951a8);
  FUN_00461040(s_Number_of_sample_groups_read___d_00495184);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x81c)) {
    do {
      FUN_00461040(s_Group__d____s_00495174);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x81c));
  }
  FUN_00461040(s_Number_of_sound_types___d_00495158);
  FUN_00461040(s_Maximum_number_of_sound_types____00495134);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    do {
      FUN_00461040(s_______________________Type__2d___004950fc);
      FUN_00461040(s_Name__s_004950f0);
      FUN_00461040(s_Filename__s_004950e0);
      FUN_00461040(s_Preload__d_004950d4);
      FUN_00461040(s_Volume__d_004950c8);
      FUN_00461040(s_Group__d_004950bc);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x14));
  }
  FUN_00461040(s__________________________________00495084);
  FUN_00461040(s_Number_of_sound_sources___d_00495064);
  FUN_00461040(s_Maximum_number_of_sound_sources__0049503c);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      FUN_00461040(s_______________________Source__2d_00495004);
      FUN_0044c4a0();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 8));
  }
  return;
}


