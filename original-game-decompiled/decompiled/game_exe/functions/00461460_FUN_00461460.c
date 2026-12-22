
/* ==== FUN_00461460 @ 00461460 ==== 
 * signature: char * __cdecl FUN_00461460(int param_1)
 * body: 00461460-00461606
 */

char * __cdecl FUN_00461460(int param_1)

{
  if (param_1 < -0x7fffbffa) {
    if (param_1 == -0x7fffbffb) {
      return s_undefined_error_condition_0049a32c;
    }
    if (param_1 == -0x7fffbfff) {
      return s_operation_is_not_supported_0049a348;
    }
  }
  else if (param_1 < -0x7ff8ffa8) {
    if (param_1 == -0x7ff8ffa9) {
      return s_one_or_more_invalid_parameters_0049a2ec;
    }
    if (param_1 == -0x7ff8fff2) {
      return s_application_out_of_free_memory_0049a30c;
    }
  }
  else if (param_1 < -0x7789ff9b) {
    if (param_1 == -0x7789ff9c) {
      return s_one_or_more_of_the_capability_bi_0049a268;
    }
    if (param_1 == -0x7789ffa1) {
      return s_primary_surface_creation_request_0049a29c;
    }
  }
  else if (param_1 < -0x7789ff7d) {
    if (param_1 == -0x7789ff7e) {
      return s_pointer_is_not_a_dd_object_0049a230;
    }
    if (param_1 == -0x7789ff88) {
      return s_screen_mode_not_supported_0049a24c;
    }
  }
  else if (param_1 < -0x7789ff5f) {
    if (param_1 == -0x7789ff60) {
      return s_one_or_more_surfaces_of_the_dd_o_0049a1e4;
    }
    if (param_1 == -0x7789ff6f) {
      return s_pixel_format_is_invalid_0049a218;
    }
  }
  else if (param_1 < -0x7789ff2b) {
    if (param_1 == -0x7789ff2c) {
      return s_the_setcooperativelevel_must_be_c_0049a168;
    }
    if (param_1 == -0x7789ff4c) {
      return s_hardware_does_not_support_alpha_a_0049a1b4;
    }
  }
  else if (param_1 < -0x7789ff19) {
    if (param_1 == -0x7789ff1a) {
      return s__hardware__flipping_of_visible_s_0049a100;
    }
    if (param_1 == -0x7789ff1f) {
      return s_exclusive_mode_necessary_for_thi_0049a13c;
    }
  }
  else if (param_1 < -0x7789feab) {
    if (param_1 == -0x7789feac) {
      return s__hardware__no_hardware_support_f_0049a078;
    }
    if (param_1 == -0x7789fec0) {
      return s_surface_does_not_use_an_8_bit_pa_0049a0b4;
    }
  }
  else {
    switch(param_1) {
    case -0x7789fe98:
      return s_hardware_needed_for_this_operati_00499d30;
    case -0x7789fe84:
      return s_application_out_of_video_memory_00499d10;
    case -0x7789fe52:
      return s_access_to_surface_denied_by_othe_00499cb4;
    case -0x7789fe3e:
      return s_access_to_surface_denied_because_00499c84;
    case -0x7789fde4:
      return s_previous_blit_is_still_in_progre_00499c30;
    case -0x7789fdcf:
      return s_direct_draw_invalid_gui_id_00499f04;
    case -0x7789fdce:
      return s_direct_draw_object_already_creat_0049a054;
    case -0x7789fdcd:
      return s_hardware_only_dd_objects_not_all_00499e8c;
    case -0x7789fdcc:
      return s_application_already_created_a_pr_00499ce0;
    case -0x7789fdcb:
      return s_there_is_no_software_emulation_f_00499e50;
    case -0x7789fdc6:
      return s_dd_is_prevented_from_restoring_s_00499f68;
    case -0x7789fdc5:
      return s_cooperative_level_for_HWND_alrea_00499fc4;
    case -0x7789fdc4:
      return s_there_was_no_palette_attached_to_00499de4;
    case -0x7789fdc3:
      return s_there_is_no_hardware_support_for_00499da8;
    case -0x7789fdbb:
      return s_exclusive_mode_was_already_set_0049a034;
    case -0x7789fdb5:
      return s_surface_was_created_in_different_00499c08;
    case -0x7789fdb4:
      return s_this_surface_was_implicitly_crea_00499f20;
    case -0x7789fdb3:
      return s_the_surface_being_used_is_not_a_p_00499d70;
    case -0x7789fdb2:
      return s_display_is_currently_in_an_unsup_00499c54;
    case -0x7789fdb1:
      return s__hardware__no_mipmap_texture_map_00499e14;
    case -0x7789fdb0:
      return s_surface_type_incompatible_with_o_00499ed8;
    }
  }
  return s_unidentified_error_00499bf4;
}


