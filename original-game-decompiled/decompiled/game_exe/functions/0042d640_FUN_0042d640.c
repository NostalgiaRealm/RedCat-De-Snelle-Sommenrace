
/* ==== FUN_0042d640 @ 0042d640 ==== 
 * signature: undefined4 __cdecl FUN_0042d640(int param_1)
 * body: 0042d640-0042d867
 */

undefined4 __cdecl FUN_0042d640(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_28 [10];
  
  iVar1 = FUN_0040a890(DAT_004e0560);
  if (iVar1 != -1) {
    *(undefined4 *)(&DAT_004a114c + iVar1 * 0x24) = 3;
    *(undefined4 *)(&DAT_004a1164 + iVar1 * 0x24) = 0x40000000;
    *(undefined4 *)(param_1 * 0xb0 + 0x38 + DAT_004de6c8) = 0;
  }
  iVar2 = FUN_0040a890(DAT_004e0564);
  iVar1 = DAT_004de6c8;
  if (iVar2 != -1) {
    *(undefined4 *)(&DAT_004a114c + iVar2 * 0x24) = 3;
    *(undefined4 *)(&DAT_004a1164 + iVar2 * 0x24) = 0x40000000;
    *(undefined4 *)(param_1 * 0xb0 + 0x38 + iVar1) = 0;
  }
  FUN_00461040(s_Entering__>_mesh_damage_collisio_0048e264);
  if (DAT_004e0558 == 0) {
    FUN_004611f0(s__s__d___collision_not_active_err_0048e2c4);
  }
  if (DAT_004e055c == 0) {
    FUN_00461040(s_World_type_collision__0048e3c4);
    FUN_00461040(s_Handling_damage_for_object__d__0048e3dc);
    FUN_0042cd50(param_1,7.165086e-39);
    FUN_00461040(s_Passing_control_to_player_car_co_0048e3fc);
    if (DAT_004e0560 != DAT_004d5be8) goto LAB_0042d851;
  }
  else {
    if (DAT_004e055c != 1) goto LAB_0042d851;
    FUN_00461040(s_Object_type_collision__0048e2e8);
    FUN_00461040(s_Struct_object1____d__Struct_obje_0048e300);
    if (*(code **)(DAT_004e0560 * 0xb0 + 0x48 + DAT_004de6c8) == FUN_0042d640) {
      FUN_00461040(s_Handling_damage_for_object1___d__0048e32c);
      FUN_0042cd50(DAT_004e0560,7.165086e-39);
    }
    if (*(code **)(DAT_004e0564 * 0xb0 + 0x48 + DAT_004de6c8) == FUN_0042d640) {
      FUN_00461040(s_Object2_has_collision_function___0048e350);
      FUN_0042d280(local_28,&DAT_004e0558);
      FUN_00461040(s_Handling_damage_for_object2___d__0048e374);
      FUN_0042cd50(DAT_004e0564,(float)local_28);
    }
    FUN_00461040(s_Passing_control_to_player_car_co_0048e398);
    if ((DAT_004e0560 != DAT_004d5be8) && (DAT_004e0564 != DAT_004d5be8)) goto LAB_0042d851;
  }
  FUN_0042dac0();
LAB_0042d851:
  FUN_00461040(s_Returning__0048e428);
  return 1;
}


