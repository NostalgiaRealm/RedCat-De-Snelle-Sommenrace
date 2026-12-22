
/* ==== FUN_00423f50 @ 00423f50 ==== 
 * signature: char * __cdecl FUN_00423f50(int param_1)
 * body: 00423f50-004240df
 */

char * __cdecl FUN_00423f50(int param_1)

{
  if (param_1 < -0x7789fe51) {
    if (param_1 == -0x7789fe52) {
      return s_access_to_surface_denied_by_othe_0046437c;
    }
    if (param_1 < -0x7789ff5f) {
      if (param_1 == -0x7789ff60) {
        return s_one_or_more_surfaces_of_the_dd_o_00464574;
      }
      if (param_1 < -0x7789ffa0) {
        if (param_1 == -0x7789ffa1) {
          return s_primary_surface_creation_request_0046462c;
        }
        if (param_1 < -0x7ff8fff1) {
          if (param_1 == -0x7ff8fff2) {
            return s_application_out_of_free_memory_0046469c;
          }
          if (param_1 == -0x7fffbfff) {
            return s_operation_is_not_supported_004646bc;
          }
          if (param_1 == -0x7fffbffb) {
            return s_undefined_error_condition_004646d8;
          }
        }
        else if (param_1 == -0x7ff8ffa9) {
          return s_one_or_more_invalid_parameters_0046467c;
        }
      }
      else {
        switch(param_1) {
        case -0x7789ff9c:
          return s_one_or_more_of_the_capability_bi_004645f8;
        case -0x7789ff88:
          return s_screen_mode_not_supported_004645dc;
        case -0x7789ff7e:
          return s_pointer_is_not_a_dd_object_004645c0;
        case -0x7789ff6f:
          return s_pixel_format_is_invalid_004645a8;
        }
      }
    }
    else {
      switch(param_1) {
      case -0x7789ff4c:
        return s_hardware_does_not_support_alpha_a_004644f8;
      case -0x7789ff2c:
        return s_the_setcooperativelevel_must_be_c_004644ac;
      case -0x7789ff1f:
        return s_exclusive_mode_necessary_for_thi_00464480;
      case -0x7789ff1a:
        return s__hardware__flipping_of_visible_s_00464444;
      case -0x7789fec0:
        return s_surface_does_not_use_an_8_bit_pa_00464528;
      case -0x7789feac:
        return s__hardware__no_hardware_support_f_00464408;
      case -0x7789fe98:
        return s_hardware_needed_for_this_operati_004643c8;
      case -0x7789fe84:
        return s_application_out_of_video_memory_004643a8;
      }
    }
  }
  else {
    switch(param_1) {
    case -0x7789fe3e:
      return s_access_to_surface_denied_because_00464014;
    case -0x7789fde4:
      return s_previous_blit_is_still_in_progre_00463fc0;
    case -0x7789fdcf:
      return s_direct_draw_invalid_gui_id_00464208;
    case -0x7789fdce:
      return s_direct_draw_object_already_creat_00464358;
    case -0x7789fdcd:
      return s_hardware_only_dd_objects_not_all_00464190;
    case -0x7789fdcc:
      return s_application_already_created_a_pr_00464044;
    case -0x7789fdcb:
      return s_there_is_no_software_emulation_f_00464154;
    case -0x7789fdc6:
      return s_dd_is_prevented_from_restoring_s_0046426c;
    case -0x7789fdc5:
      return s_cooperative_level_for_HWND_alrea_004642c8;
    case -0x7789fdc4:
      return s_there_was_no_palette_attached_to_004640e8;
    case -0x7789fdc3:
      return s_there_is_no_hardware_support_for_004640ac;
    case -0x7789fdbb:
      return s_exclusive_mode_was_already_set_00464338;
    case -0x7789fdb5:
      return s_surface_was_created_in_different_00463f98;
    case -0x7789fdb4:
      return s_this_surface_was_implicitly_crea_00464224;
    case -0x7789fdb3:
      return s_the_surface_being_used_is_not_a_p_00464074;
    case -0x7789fdb2:
      return s_display_is_currently_in_an_unsup_00463fe4;
    case -0x7789fdb1:
      return s__hardware__no_mipmap_texture_map_00464118;
    case -0x7789fdb0:
      return s_surface_type_incompatible_with_o_004641dc;
    }
  }
  return s_unidentified_error_00463f84;
}


