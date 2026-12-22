
/* ==== FUN_00426ca1 @ 00426ca1 ==== 
 * signature: char * __cdecl FUN_00426ca1(int param_1)
 * body: 00426ca1-00426f5a
 */

char * __cdecl FUN_00426ca1(int param_1)

{
  if (param_1 < -0x7fffbffa) {
    if (param_1 == -0x7fffbffb) {
      return s_undefined_error_condition_00468da8;
    }
    if (param_1 == -0x7fffbfff) {
      return s_operation_is_not_supported_00469428;
    }
  }
  else if (param_1 < -0x7ff8ffa8) {
    if (param_1 == -0x7ff8ffa9) {
      return s_one_or_more_invalid_parameters_00468fb0;
    }
    if (param_1 == -0x7ff8fff2) {
      return s_application_out_of_free_memory_0046935c;
    }
  }
  else if (param_1 < -0x7789ff9b) {
    if (param_1 == -0x7789ff9c) {
      return s_one_or_more_of_the_capability_bi_00468f28;
    }
    if (param_1 == -0x7789ffa1) {
      return s_primary_surface_creation_request_00468ed8;
    }
  }
  else if (param_1 < -0x7789ff7d) {
    if (param_1 == -0x7789ff7e) {
      return s_pointer_is_not_a_dd_object_00468f94;
    }
    if (param_1 == -0x7789ff88) {
      return s_screen_mode_not_supported_00468f78;
    }
  }
  else if (param_1 < -0x7789ff5f) {
    if (param_1 == -0x7789ff60) {
      return s_one_or_more_surfaces_of_the_dd_o_00469014;
    }
    if (param_1 == -0x7789ff6f) {
      return s_pixel_format_is_invalid_00468fd0;
    }
  }
  else if (param_1 < -0x7789ff2b) {
    if (param_1 == -0x7789ff2c) {
      return s_the_setcooperativelevel_must_be_c_004690c4;
    }
    if (param_1 == -0x7789ff4c) {
      return s_hardware_does_not_support_alpha_a_00469094;
    }
  }
  else if (param_1 < -0x7789ff19) {
    if (param_1 == -0x7789ff1a) {
      return s__hardware__flipping_of_visible_s_004691c4;
    }
    if (param_1 == -0x7789ff1f) {
      return s_exclusive_mode_necessary_for_thi_00469198;
    }
  }
  else if (param_1 < -0x7789feab) {
    if (param_1 == -0x7789feac) {
      return s__hardware__no_hardware_support_f_004692e0;
    }
    if (param_1 == -0x7789fec0) {
      return s_surface_does_not_use_an_8_bit_pa_00469048;
    }
  }
  else {
    switch(param_1) {
    case -0x7789fe98:
      return s_hardware_needed_for_this_operati_0046931c;
    case -0x7789fe84:
      return s_application_out_of_video_memory_0046937c;
    case -0x7789fe52:
      return s_access_to_surface_denied_by_othe_004693cc;
    case -0x7789fe3e:
      return s_access_to_surface_denied_because_004693f8;
    case -0x7789fde4:
      return s_previous_blit_is_still_in_progre_00469474;
    case -0x7789fdcf:
      return s_direct_draw_invalid_gui_id_00468f5c;
    case -0x7789fdce:
      return s_direct_draw_object_already_creat_00468d64;
    case -0x7789fdcd:
      return s_hardware_only_dd_objects_not_all_00469110;
    case -0x7789fdcc:
      return s_application_already_created_a_pr_0046939c;
    case -0x7789fdcb:
      return s_there_is_no_software_emulation_f_0046915c;
    case -0x7789fdc6:
      return s_dd_is_prevented_from_restoring_s_00468e34;
    case -0x7789fdc5:
      return s_cooperative_level_for_HWND_alrea_00468dc4;
    case -0x7789fdc4:
      return s_there_was_no_palette_attached_to_0046923c;
    case -0x7789fdc3:
      return s_there_is_no_hardware_support_for_0046926c;
    case -0x7789fdbb:
      return s_exclusive_mode_was_already_set_00468d88;
    case -0x7789fdb5:
      return s_surface_was_created_in_different_00469498;
    case -0x7789fdb4:
      return s_this_surface_was_implicitly_crea_00468e90;
    case -0x7789fdb3:
      return s_the_surface_being_used_is_not_a_p_004692a8;
    case -0x7789fdb2:
      return s_display_is_currently_in_an_unsup_00469444;
    case -0x7789fdb1:
      return s__hardware__no_mipmap_texture_map_00469200;
    case -0x7789fdb0:
      return s_surface_type_incompatible_with_o_00468fe8;
    }
  }
  return s_unidentified_error_004694c0;
}


