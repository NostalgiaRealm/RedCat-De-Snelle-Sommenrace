
/* ==== FUN_00482660 @ 00482660 ==== 
 * signature: undefined __fastcall FUN_00482660(void * param_1)
 * body: 00482660-0048286e
 */

void __fastcall FUN_00482660(void *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint unaff_EBP;
  uint unaff_EDI;
  char *pcVar3;
  
  FUN_00483530((byte *)s______Device_description______004c4b98);
  uVar2 = FUN_004822c0((int)param_1);
  if (uVar2 == 0) {
    bVar1 = FUN_004820a0((int)param_1);
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      pcVar3 = s_Type___SOFTWARE_RAMP_driver_004c4af0;
    }
    else {
      pcVar3 = s_Type___HARDWARE_RAMP_driver_004c4b1c;
    }
  }
  else {
    bVar1 = FUN_004820a0((int)param_1);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      pcVar3 = s_Type___SOFTWARE_RGB_driver_004c4b48;
    }
    else {
      pcVar3 = s_Type___HARDWARE_RGB_driver_004c4b70;
    }
  }
  FUN_00483530((byte *)pcVar3);
  FUN_00482380(param_1,0x20,unaff_EDI,unaff_EBP);
  FUN_00482380(param_1,0x18,unaff_EDI,unaff_EBP);
  FUN_00482380(param_1,0x10,unaff_EDI,unaff_EBP);
  FUN_00482380(param_1,8,unaff_EDI,unaff_EBP);
  FUN_00483530((byte *)s_Render_bitdepths____s__s__s__s_004c4ab0);
  FUN_00482320((int)param_1);
  FUN_00483530((byte *)s_Zbuffer_bitdepth____d_bpp_004c4a94);
  FUN_00483530((byte *)s______Light_information______004c4a74);
  FUN_00482490((int)param_1);
  FUN_00483530((byte *)s_Maximum_lights____d_004c4a5c);
  FUN_00483530((byte *)s_Allowed_types___004c4a48);
  uVar2 = FUN_00482600((int)param_1);
  if (uVar2 != 0) {
    FUN_00483530(&DAT_004c4a40);
  }
  uVar2 = FUN_004825a0((int)param_1);
  if (uVar2 != 0) {
    FUN_00483530((byte *)s___point_004c4a38);
  }
  uVar2 = FUN_00482540((int)param_1);
  if (uVar2 != 0) {
    FUN_00483530((byte *)s___parallel_004c4a2c);
  }
  uVar2 = FUN_004824e0((int)param_1);
  if (uVar2 == 0) {
    pcVar3 = s_lights_004c4a0c;
  }
  else {
    pcVar3 = s___directional_lights_004c4a14;
  }
  FUN_00483530((byte *)pcVar3);
  FUN_00483530((byte *)s______Texture_information______004c49ec);
  uVar2 = FUN_004821b0((int)param_1);
  if (uVar2 != 0) {
    FUN_00483530((byte *)s_Texture_memory___SYSTEM_004c49d0);
  }
  uVar2 = FUN_00482210((int)param_1);
  if (uVar2 != 0) {
    FUN_00483530((byte *)s_Texture_memory___VIDEO_004c49b4);
  }
  FUN_00482130((int)param_1);
  FUN_004820b0((int)param_1);
  FUN_00483530((byte *)s_Min_texture_size_____d__d__004c4998);
  FUN_00482170((int)param_1);
  FUN_004820f0((int)param_1);
  FUN_00483530((byte *)s_Max_texture_size_____d__d__004c497c);
  FUN_00483530((byte *)s______Miscellaneous______004c4960);
  FUN_00482270((int)param_1);
  FUN_00483530((byte *)s_Clipping____s_004c4940);
  return;
}


