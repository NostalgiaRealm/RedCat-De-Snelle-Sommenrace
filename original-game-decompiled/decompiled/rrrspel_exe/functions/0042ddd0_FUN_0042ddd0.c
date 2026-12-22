
/* ==== FUN_0042ddd0 @ 0042ddd0 ==== 
 * signature: undefined4 __cdecl FUN_0042ddd0(int param_1)
 * body: 0042ddd0-0042dff7
 */

undefined4 __cdecl FUN_0042ddd0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_28 [10];
  
  iVar1 = FUN_0040a990(DAT_004e7eb8);
  if (iVar1 != -1) {
    *(undefined4 *)(&DAT_004a888c + iVar1 * 0x24) = 3;
    *(undefined4 *)(&DAT_004a88a4 + iVar1 * 0x24) = 0x40000000;
    *(undefined4 *)(param_1 * 0xb0 + 0x38 + DAT_004e6030) = 0;
  }
  iVar2 = FUN_0040a990(DAT_004e7ebc);
  iVar1 = DAT_004e6030;
  if (iVar2 != -1) {
    *(undefined4 *)(&DAT_004a888c + iVar2 * 0x24) = 3;
    *(undefined4 *)(&DAT_004a88a4 + iVar2 * 0x24) = 0x40000000;
    *(undefined4 *)(param_1 * 0xb0 + 0x38 + iVar1) = 0;
  }
  FUN_004659d0(s_Entering__>_mesh_damage_collisio_0049534c);
  if (DAT_004e7eb0 == 0) {
    FUN_00465b80(s__s__d___collision_not_active_err_004953ac);
  }
  if (DAT_004e7eb4 == 0) {
    FUN_004659d0(s_World_type_collision__004954ac);
    FUN_004659d0(s_Handling_damage_for_object__d__004954c4);
    FUN_0042d4e0(param_1,7.208616e-39);
    FUN_004659d0(s_Passing_control_to_player_car_co_004954e4);
    if (DAT_004e7eb8 != DAT_004dd320) goto LAB_0042dfe1;
  }
  else {
    if (DAT_004e7eb4 != 1) goto LAB_0042dfe1;
    FUN_004659d0(s_Object_type_collision__004953d0);
    FUN_004659d0(s_Struct_object1____d__Struct_obje_004953e8);
    if (*(code **)(DAT_004e7eb8 * 0xb0 + 0x48 + DAT_004e6030) == FUN_0042ddd0) {
      FUN_004659d0(s_Handling_damage_for_object1___d__00495414);
      FUN_0042d4e0(DAT_004e7eb8,7.208616e-39);
    }
    if (*(code **)(DAT_004e7ebc * 0xb0 + 0x48 + DAT_004e6030) == FUN_0042ddd0) {
      FUN_004659d0(s_Object2_has_collision_function___00495438);
      FUN_0042da10(local_28,&DAT_004e7eb0);
      FUN_004659d0(s_Handling_damage_for_object2___d__0049545c);
      FUN_0042d4e0(DAT_004e7ebc,(float)local_28);
    }
    FUN_004659d0(s_Passing_control_to_player_car_co_00495480);
    if ((DAT_004e7eb8 != DAT_004dd320) && (DAT_004e7ebc != DAT_004dd320)) goto LAB_0042dfe1;
  }
  FUN_0042e250();
LAB_0042dfe1:
  FUN_004659d0(s_Returning__00495510);
  return 1;
}


