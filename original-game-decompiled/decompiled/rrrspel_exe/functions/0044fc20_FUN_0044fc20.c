
/* ==== FUN_0044fc20 @ 0044fc20 ==== 
 * signature: undefined __fastcall FUN_0044fc20(int param_1)
 * body: 0044fc20-0044fe51
 */

void __fastcall FUN_0044fc20(int param_1)

{
  int iVar1;
  
  FUN_004659d0(s__________________________________0049c874);
  FUN_004659d0(s_____Dump_of_object_CSndFxEngine___0049c84c);
  FUN_004659d0(s__________________________________0049c874);
  FUN_004659d0(s_Master_volume___d_0049c838);
  FUN_004659d0(s_Current_INI_file___s_0049c820);
  FUN_004659d0(s_Listener_position___f___f___f_0049c800);
  FUN_004659d0(s_Listener_velocity___f___f___f_0049c7e0);
  FUN_004659d0(s_Positional_scale__f_0049c7c8);
  FUN_004659d0(s_Number_of_sample_groups_read___d_0049c7a4);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x81c)) {
    do {
      FUN_004659d0(s_Group__d____s_0049c794);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x81c));
  }
  FUN_004659d0(s_Number_of_sound_types___d_0049c778);
  FUN_004659d0(s_Maximum_number_of_sound_types____0049c754);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    do {
      FUN_004659d0(s_______________________Type__2d___0049c71c);
      FUN_004659d0(s_Name__s_0049c710);
      FUN_004659d0(s_Filename__s_0049c700);
      FUN_004659d0(s_Preload__d_0049c6f4);
      FUN_004659d0(s_Volume__d_0049c6e8);
      FUN_004659d0(s_Group__d_0049c6dc);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x14));
  }
  FUN_004659d0(s__________________________________0049c6a4);
  FUN_004659d0(s_Number_of_sound_sources___d_0049c684);
  FUN_004659d0(s_Maximum_number_of_sound_sources__0049c65c);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      FUN_004659d0(s_______________________Source__2d_0049c624);
      FUN_00450be0();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 8));
  }
  return;
}


