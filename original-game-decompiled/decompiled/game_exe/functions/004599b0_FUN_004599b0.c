
/* ==== FUN_004599b0 @ 004599b0 ==== 
 * signature: char * __cdecl FUN_004599b0(int param_1)
 * body: 004599b0-00459bc6
 */

char * __cdecl FUN_004599b0(int param_1)

{
  char *pcVar1;
  
  switch(param_1) {
  case -0x7789fd44:
    pcVar1 = s_Bad_major_version_004978f4;
    break;
  case -0x7789fd43:
    pcVar1 = s_Bad_minor_version_00497908;
    break;
  default:
    pcVar1 = FUN_00461460(param_1);
    break;
  case -0x7789fd3f:
    pcVar1 = s_D3DERR_INVALID_DEVICE_00497c24;
    break;
  case -0x7789fd3e:
    pcVar1 = s_D3DERR_INITFAILED_00497c00;
    break;
  case -0x7789fd3d:
    pcVar1 = s_D3DERR_DEVICEAGGREGATED_00497be8;
    break;
  case -0x7789fd3a:
    pcVar1 = s_create_execute_failed_00497934;
    break;
  case -0x7789fd39:
    pcVar1 = s_destroy_execute_failed_0049794c;
    break;
  case -0x7789fd38:
    pcVar1 = s_execute_lock_failed_00497974;
    break;
  case -0x7789fd37:
    pcVar1 = s_execute_unlock_failed_004979ac;
    break;
  case -0x7789fd36:
    pcVar1 = s_execute_locked_00497988;
    break;
  case -0x7789fd35:
    pcVar1 = s_execute_not_locked_00497998;
    break;
  case -0x7789fd34:
    pcVar1 = s_execute_failed_00497964;
    break;
  case -0x7789fd33:
    pcVar1 = s_clipped_execute_failed_0049791c;
    break;
  case -0x7789fd30:
    pcVar1 = s_No_texture_support_00497b94;
    break;
  case -0x7789fd2f:
    pcVar1 = s_Create_texture_failed_00497b10;
    break;
  case -0x7789fd2e:
    pcVar1 = s_Destroy_texture_failed_00497b28;
    break;
  case -0x7789fd2d:
    pcVar1 = s_Texture_lock_failed_00497b70;
    break;
  case -0x7789fd2c:
    pcVar1 = s_Texture_unlock_failed_00497bd0;
    break;
  case -0x7789fd2b:
    pcVar1 = s_Texture_load_failed_00497b5c;
    break;
  case -0x7789fd2a:
    pcVar1 = s_Texture_swap_failed_00497bbc;
    break;
  case -0x7789fd29:
    pcVar1 = s_Texture_locked_00497b84;
    break;
  case -0x7789fd28:
    pcVar1 = s_Texture_not_locked_00497ba8;
    break;
  case -0x7789fd27:
    pcVar1 = s_Get_texture_surface_failed_00497b40;
    break;
  case -0x7789fd26:
    pcVar1 = s_Matrix_create_failed_00497a40;
    break;
  case -0x7789fd25:
    pcVar1 = s_Matrix_destroy_failed_00497a58;
    break;
  case -0x7789fd24:
    pcVar1 = s_Matrix_set_data_failed_00497a88;
    break;
  case -0x7789fd23:
    pcVar1 = s_Matrix_get_data_failed_00497a70;
    break;
  case -0x7789fd22:
    pcVar1 = s_Set_viewport_failed_00497afc;
    break;
  case -0x7789fd21:
    pcVar1 = s_D3DERR_INVALIDCURRENTVIEWPORT_00497c3c;
    break;
  case -0x7789fd20:
    pcVar1 = s_D3DERR_INVALIDPRIMITIVETYPE_00497c74;
    break;
  case -0x7789fd1f:
    pcVar1 = s_D3DERR_INVALIDVERTEXTYPE_00497c90;
    break;
  case -0x7789fd1e:
    pcVar1 = s_D3DERR_TEXTURE_BADSIZE_00497d28;
    break;
  case -0x7789fd1c:
    pcVar1 = s_Material_create_failed_004979d8;
    break;
  case -0x7789fd1b:
    pcVar1 = s_Material_destroy_failed_004979f0;
    break;
  case -0x7789fd1a:
    pcVar1 = s_Material_set_data_failed_00497a24;
    break;
  case -0x7789fd19:
    pcVar1 = s_Material_get_data_failed_00497a08;
    break;
  case -0x7789fd18:
    pcVar1 = s_D3DERR_INVALIDPALETTE_00497c5c;
    break;
  case -0x7789fd17:
    pcVar1 = s_D3DERR_ZBUFF_NEEDS_SYSTEMMEMORY_00497d78;
    break;
  case -0x7789fd16:
    pcVar1 = s_D3DERR_ZBUFF_NEEDS_VIDEOMEMORY_00497d98;
    break;
  case -0x7789fd15:
    pcVar1 = s_D3DERR_SURFACENOTINVIDMEM_00497d0c;
    break;
  case -0x7789fd12:
    pcVar1 = s_Light_set_failed_004979c4;
    break;
  case -0x7789fd11:
    pcVar1 = s_D3DERR_LIGHTHASVIEWPORT_00497cac;
    break;
  case -0x7789fd10:
    pcVar1 = s_D3DERR_LIGHTNOTINTHISVIEWPORT_00497cc4;
    break;
  case -0x7789fd08:
    pcVar1 = s_Scene_in_scene_error_00497ac8;
    break;
  case -0x7789fd07:
    pcVar1 = s_Scene_not_in_scene_error_00497ae0;
    break;
  case -0x7789fd06:
    pcVar1 = s_Scene_begin_failed_00497aa0;
    break;
  case -0x7789fd05:
    pcVar1 = s_Scene_end_failed_00497ab4;
    break;
  case -0x7789fcfe:
    pcVar1 = s_D3DERR_INBEGIN_00497c14;
    break;
  case -0x7789fcfd:
    pcVar1 = s_D3DERR_NOTINBEGIN_00497ce4;
    break;
  case -0x7789fcfc:
    pcVar1 = s_D3DERR_NOVIEWPORTS_00497cf8;
    break;
  case -0x7789fcfb:
    pcVar1 = s_D3DERR_VIEWPORTDATANOTSET_00497d40;
    break;
  case -0x7789fcfa:
    pcVar1 = s_D3DERR_VIEWPORTHASNODEVICE_00497d5c;
  }
  return pcVar1;
}


