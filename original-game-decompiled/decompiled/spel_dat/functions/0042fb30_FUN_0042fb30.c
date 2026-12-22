
/* ==== FUN_0042fb30 @ 0042fb30 ==== 
 * signature: undefined4 __cdecl FUN_0042fb30(int param_1)
 * body: 0042fb30-0042fd3b
 */

undefined4 __cdecl FUN_0042fb30(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_24 [9];
  
  iVar2 = FUN_00407900(DAT_0050b568);
  iVar1 = DAT_00509728;
  if (iVar2 != -1) {
    (&DAT_004cad74)[iVar2 * 9] = 3;
    *(undefined4 *)(&DAT_004cad8c + iVar2 * 0x24) = 0x40000000;
    *(undefined4 *)(iVar1 + 0x40 + param_1 * 0xc4) = 0;
  }
  iVar2 = FUN_00407900(DAT_0050b56c);
  iVar1 = DAT_00509728;
  if (iVar2 != -1) {
    (&DAT_004cad74)[iVar2 * 9] = 3;
    *(undefined4 *)(&DAT_004cad8c + iVar2 * 0x24) = 0x40000000;
    *(undefined4 *)(iVar1 + 0x40 + param_1 * 0xc4) = 0;
  }
  FUN_00483530((byte *)s_Entering__>_mesh_damage_collisio_004b3900);
  if (DAT_0050b560 == 0) {
    FUN_00483730((byte *)s__s__d___collision_not_active_err_004b3960);
  }
  if (DAT_0050b564 == 0) {
    FUN_00483530((byte *)s_World_type_collision__004b3a60);
    FUN_00483530((byte *)s_Handling_damage_for_object__d__004b3a78);
    FUN_0042f2f0(param_1,0x50b560);
    FUN_00483530((byte *)s_Passing_control_to_player_car_co_004b3a98);
    if (DAT_0050b568 != DAT_005005b0) goto LAB_0042fd25;
  }
  else {
    if (DAT_0050b564 != 1) goto LAB_0042fd25;
    FUN_00483530((byte *)s_Object_type_collision__004b3984);
    FUN_00483530((byte *)s_Struct_object1____d__Struct_obje_004b399c);
    if (*(code **)(DAT_00509728 + 0x54 + DAT_0050b568 * 0xc4) == FUN_0042fb30) {
      FUN_00483530((byte *)s_Handling_damage_for_object1___d__004b39c8);
      FUN_0042f2f0(DAT_0050b568,0x50b560);
    }
    if (*(code **)(DAT_00509728 + 0x54 + DAT_0050b56c * 0xc4) == FUN_0042fb30) {
      FUN_00483530((byte *)s_Object2_has_collision_function___004b39ec);
      FUN_0042f760(auStack_24,&DAT_0050b560);
      FUN_00483530((byte *)s_Handling_damage_for_object2___d__004b3a10);
      FUN_0042f2f0(DAT_0050b56c,(int)auStack_24);
    }
    FUN_00483530((byte *)s_Passing_control_to_player_car_co_004b3a34);
    if ((DAT_0050b568 != DAT_005005b0) && (DAT_0050b56c != DAT_005005b0)) goto LAB_0042fd25;
  }
  FUN_0042ffa0();
LAB_0042fd25:
  FUN_00483530((byte *)s_Returning__004b3ac4);
  return 1;
}


