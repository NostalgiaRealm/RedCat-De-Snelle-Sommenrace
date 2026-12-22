
/* ==== FUN_0045e410 @ 0045e410 ==== 
 * signature: char * __cdecl FUN_0045e410(int param_1)
 * body: 0045e410-0045e626
 */

char * __cdecl FUN_0045e410(int param_1)

{
  char *pcVar1;
  
  switch(param_1) {
  case -0x7789fd44:
    pcVar1 = s_Bad_major_version_0049efac;
    break;
  case -0x7789fd43:
    pcVar1 = s_Bad_minor_version_0049efc0;
    break;
  default:
    pcVar1 = FUN_00465df0(param_1);
    break;
  case -0x7789fd3f:
    pcVar1 = s_D3DERR_INVALID_DEVICE_0049f2dc;
    break;
  case -0x7789fd3e:
    pcVar1 = s_D3DERR_INITFAILED_0049f2b8;
    break;
  case -0x7789fd3d:
    pcVar1 = s_D3DERR_DEVICEAGGREGATED_0049f2a0;
    break;
  case -0x7789fd3a:
    pcVar1 = s_create_execute_failed_0049efec;
    break;
  case -0x7789fd39:
    pcVar1 = s_destroy_execute_failed_0049f004;
    break;
  case -0x7789fd38:
    pcVar1 = s_execute_lock_failed_0049f02c;
    break;
  case -0x7789fd37:
    pcVar1 = s_execute_unlock_failed_0049f064;
    break;
  case -0x7789fd36:
    pcVar1 = s_execute_locked_0049f040;
    break;
  case -0x7789fd35:
    pcVar1 = s_execute_not_locked_0049f050;
    break;
  case -0x7789fd34:
    pcVar1 = s_execute_failed_0049f01c;
    break;
  case -0x7789fd33:
    pcVar1 = s_clipped_execute_failed_0049efd4;
    break;
  case -0x7789fd30:
    pcVar1 = s_No_texture_support_0049f24c;
    break;
  case -0x7789fd2f:
    pcVar1 = s_Create_texture_failed_0049f1c8;
    break;
  case -0x7789fd2e:
    pcVar1 = s_Destroy_texture_failed_0049f1e0;
    break;
  case -0x7789fd2d:
    pcVar1 = s_Texture_lock_failed_0049f228;
    break;
  case -0x7789fd2c:
    pcVar1 = s_Texture_unlock_failed_0049f288;
    break;
  case -0x7789fd2b:
    pcVar1 = s_Texture_load_failed_0049f214;
    break;
  case -0x7789fd2a:
    pcVar1 = s_Texture_swap_failed_0049f274;
    break;
  case -0x7789fd29:
    pcVar1 = s_Texture_locked_0049f23c;
    break;
  case -0x7789fd28:
    pcVar1 = s_Texture_not_locked_0049f260;
    break;
  case -0x7789fd27:
    pcVar1 = s_Get_texture_surface_failed_0049f1f8;
    break;
  case -0x7789fd26:
    pcVar1 = s_Matrix_create_failed_0049f0f8;
    break;
  case -0x7789fd25:
    pcVar1 = s_Matrix_destroy_failed_0049f110;
    break;
  case -0x7789fd24:
    pcVar1 = s_Matrix_set_data_failed_0049f140;
    break;
  case -0x7789fd23:
    pcVar1 = s_Matrix_get_data_failed_0049f128;
    break;
  case -0x7789fd22:
    pcVar1 = s_Set_viewport_failed_0049f1b4;
    break;
  case -0x7789fd21:
    pcVar1 = s_D3DERR_INVALIDCURRENTVIEWPORT_0049f2f4;
    break;
  case -0x7789fd20:
    pcVar1 = s_D3DERR_INVALIDPRIMITIVETYPE_0049f32c;
    break;
  case -0x7789fd1f:
    pcVar1 = s_D3DERR_INVALIDVERTEXTYPE_0049f348;
    break;
  case -0x7789fd1e:
    pcVar1 = s_D3DERR_TEXTURE_BADSIZE_0049f3e0;
    break;
  case -0x7789fd1c:
    pcVar1 = s_Material_create_failed_0049f090;
    break;
  case -0x7789fd1b:
    pcVar1 = s_Material_destroy_failed_0049f0a8;
    break;
  case -0x7789fd1a:
    pcVar1 = s_Material_set_data_failed_0049f0dc;
    break;
  case -0x7789fd19:
    pcVar1 = s_Material_get_data_failed_0049f0c0;
    break;
  case -0x7789fd18:
    pcVar1 = s_D3DERR_INVALIDPALETTE_0049f314;
    break;
  case -0x7789fd17:
    pcVar1 = s_D3DERR_ZBUFF_NEEDS_SYSTEMMEMORY_0049f430;
    break;
  case -0x7789fd16:
    pcVar1 = s_D3DERR_ZBUFF_NEEDS_VIDEOMEMORY_0049f450;
    break;
  case -0x7789fd15:
    pcVar1 = s_D3DERR_SURFACENOTINVIDMEM_0049f3c4;
    break;
  case -0x7789fd12:
    pcVar1 = s_Light_set_failed_0049f07c;
    break;
  case -0x7789fd11:
    pcVar1 = s_D3DERR_LIGHTHASVIEWPORT_0049f364;
    break;
  case -0x7789fd10:
    pcVar1 = s_D3DERR_LIGHTNOTINTHISVIEWPORT_0049f37c;
    break;
  case -0x7789fd08:
    pcVar1 = s_Scene_in_scene_error_0049f180;
    break;
  case -0x7789fd07:
    pcVar1 = s_Scene_not_in_scene_error_0049f198;
    break;
  case -0x7789fd06:
    pcVar1 = s_Scene_begin_failed_0049f158;
    break;
  case -0x7789fd05:
    pcVar1 = s_Scene_end_failed_0049f16c;
    break;
  case -0x7789fcfe:
    pcVar1 = s_D3DERR_INBEGIN_0049f2cc;
    break;
  case -0x7789fcfd:
    pcVar1 = s_D3DERR_NOTINBEGIN_0049f39c;
    break;
  case -0x7789fcfc:
    pcVar1 = s_D3DERR_NOVIEWPORTS_0049f3b0;
    break;
  case -0x7789fcfb:
    pcVar1 = s_D3DERR_VIEWPORTDATANOTSET_0049f3f8;
    break;
  case -0x7789fcfa:
    pcVar1 = s_D3DERR_VIEWPORTHASNODEVICE_0049f414;
  }
  return pcVar1;
}


