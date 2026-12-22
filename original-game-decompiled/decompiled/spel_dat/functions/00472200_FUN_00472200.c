
/* ==== FUN_00472200 @ 00472200 ==== 
 * signature: undefined __fastcall FUN_00472200(int param_1)
 * body: 00472200-0047236c
 */

void __fastcall FUN_00472200(int param_1)

{
  int iVar1;
  
  FUN_00483530((byte *)s__________________________________004c2600);
  FUN_00483530((byte *)s_____Dump_of_object_CSndEngine____004c25dc);
  FUN_00483530((byte *)s__________________________________004c2600);
  FUN_00483530((byte *)s_Master_volume___d_004c25c8);
  FUN_00483530((byte *)s_Listener_position___f___f___f_004c25a8);
  FUN_00483530((byte *)s_Listener_velocity___f___f___f_004c2588);
  FUN_00483530((byte *)s_Number_of_sample_groups_read___d_004c2564);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x220)) {
    do {
      FUN_00483530((byte *)s_Group__d____s_004c2554);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x220));
  }
  FUN_00483530((byte *)s_Number_of_sound_types___d_004c2538);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      FUN_00472ed0((void *)(param_1 + 0x14),iVar1);
      FUN_00473280();
      FUN_00483530((byte *)s_______________________Type__2d___004c2500);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x18));
  }
  FUN_00483530((byte *)s__________________________________004c24c8);
  FUN_00483530((byte *)s_Number_of_sound_sources___d_004c24a8);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      FUN_00483530((byte *)s_______________________Source__2d_004c2470);
      FUN_00471ff0((void *)(param_1 + 4),iVar1);
      FUN_00471550();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 8));
  }
  return;
}


