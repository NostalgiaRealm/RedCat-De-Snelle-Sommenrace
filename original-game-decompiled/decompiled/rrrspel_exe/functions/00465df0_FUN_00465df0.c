
/* ==== FUN_00465df0 @ 00465df0 ==== 
 * signature: char * __cdecl FUN_00465df0(int param_1)
 * body: 00465df0-00465f96
 */

char * __cdecl FUN_00465df0(int param_1)

{
  if (param_1 < -0x7fffbffa) {
    if (param_1 == -0x7fffbffb) {
      return s_undefined_error_condition_004a19e4;
    }
    if (param_1 == -0x7fffbfff) {
      return s_operation_is_not_supported_004a1a00;
    }
  }
  else if (param_1 < -0x7ff8ffa8) {
    if (param_1 == -0x7ff8ffa9) {
      return s_one_or_more_invalid_parameters_004a19a4;
    }
    if (param_1 == -0x7ff8fff2) {
      return s_application_out_of_free_memory_004a19c4;
    }
  }
  else if (param_1 < -0x7789ff9b) {
    if (param_1 == -0x7789ff9c) {
      return s_one_or_more_of_the_capability_bi_004a1920;
    }
    if (param_1 == -0x7789ffa1) {
      return s_primary_surface_creation_request_004a1954;
    }
  }
  else if (param_1 < -0x7789ff7d) {
    if (param_1 == -0x7789ff7e) {
      return s_pointer_is_not_a_dd_object_004a18e8;
    }
    if (param_1 == -0x7789ff88) {
      return s_screen_mode_not_supported_004a1904;
    }
  }
  else if (param_1 < -0x7789ff5f) {
    if (param_1 == -0x7789ff60) {
      return s_one_or_more_surfaces_of_the_dd_o_004a189c;
    }
    if (param_1 == -0x7789ff6f) {
      return s_pixel_format_is_invalid_004a18d0;
    }
  }
  else if (param_1 < -0x7789ff2b) {
    if (param_1 == -0x7789ff2c) {
      return s_the_setcooperativelevel_must_be_c_004a1820;
    }
    if (param_1 == -0x7789ff4c) {
      return s_hardware_does_not_support_alpha_a_004a186c;
    }
  }
  else if (param_1 < -0x7789ff19) {
    if (param_1 == -0x7789ff1a) {
      return s__hardware__flipping_of_visible_s_004a17b8;
    }
    if (param_1 == -0x7789ff1f) {
      return s_exclusive_mode_necessary_for_thi_004a17f4;
    }
  }
  else if (param_1 < -0x7789feab) {
    if (param_1 == -0x7789feac) {
      return s__hardware__no_hardware_support_f_004a1730;
    }
    if (param_1 == -0x7789fec0) {
      return s_surface_does_not_use_an_8_bit_pa_004a176c;
    }
  }
  else {
    switch(param_1) {
    case -0x7789fe98:
      return s_hardware_needed_for_this_operati_004a13e8;
    case -0x7789fe84:
      return s_application_out_of_video_memory_004a13c8;
    case -0x7789fe52:
      return s_access_to_surface_denied_by_othe_004a136c;
    case -0x7789fe3e:
      return s_access_to_surface_denied_because_004a133c;
    case -0x7789fde4:
      return s_previous_blit_is_still_in_progre_004a12e8;
    case -0x7789fdcf:
      return s_direct_draw_invalid_gui_id_004a15bc;
    case -0x7789fdce:
      return s_direct_draw_object_already_creat_004a170c;
    case -0x7789fdcd:
      return s_hardware_only_dd_objects_not_all_004a1544;
    case -0x7789fdcc:
      return s_application_already_created_a_pr_004a1398;
    case -0x7789fdcb:
      return s_there_is_no_software_emulation_f_004a1508;
    case -0x7789fdc6:
      return s_dd_is_prevented_from_restoring_s_004a1620;
    case -0x7789fdc5:
      return s_cooperative_level_for_HWND_alrea_004a167c;
    case -0x7789fdc4:
      return s_there_was_no_palette_attached_to_004a149c;
    case -0x7789fdc3:
      return s_there_is_no_hardware_support_for_004a1460;
    case -0x7789fdbb:
      return s_exclusive_mode_was_already_set_004a16ec;
    case -0x7789fdb5:
      return s_surface_was_created_in_different_004a12c0;
    case -0x7789fdb4:
      return s_this_surface_was_implicitly_crea_004a15d8;
    case -0x7789fdb3:
      return s_the_surface_being_used_is_not_a_p_004a1428;
    case -0x7789fdb2:
      return s_display_is_currently_in_an_unsup_004a130c;
    case -0x7789fdb1:
      return s__hardware__no_mipmap_texture_map_004a14cc;
    case -0x7789fdb0:
      return s_surface_type_incompatible_with_o_004a1590;
    }
  }
  return s_unidentified_error_004a12ac;
}


