
/* ==== FUN_0043a690 @ 0043a690 ==== 
 * signature: char * __cdecl FUN_0043a690(int param_1)
 * body: 0043a690-0043a7e9
 */

char * __cdecl FUN_0043a690(int param_1)

{
  char *pcVar1;
  
  if (param_1 < -0x7fffbffe) {
    if (param_1 == -0x7fffbfff) {
      return s_The_function_called_is_not_suppo_004929cc;
    }
    if (param_1 == -0x7ffffff6) {
      return s_Data_is_not_yet_availabl_00492a40;
    }
  }
  else if (param_1 < -0x7fffbffa) {
    if (param_1 == -0x7fffbffb) {
      return s_An_undetermined_error_occurred_i_00492518;
    }
    if (param_1 == -0x7fffbffe) {
      return s_The_specified_interface_is_not_s_0049272c;
    }
  }
  else if (param_1 < -0x7ffbfeab) {
    if (param_1 == -0x7ffbfeac) {
      return s_the_device_or_device_instance_is_00492430;
    }
    if (param_1 == -0x7ffbfef0) {
      return s_This_object_does_not_support_agg_00492700;
    }
  }
  else if (param_1 < -0x7ff8fffd) {
    if (param_1 == -0x7ff8fffe) {
      return s_The_requested_object_does_not_ex_004928d8;
    }
    switch(param_1) {
    case -0x7ffbfdff:
      return s_the_device_is_full_0049241c;
    case -0x7ffbfdfe:
      return s_Not_all_the_requested_informatio_004926c8;
    case -0x7ffbfdfd:
      return s_The_effect_is_not_downloade_0049283c;
    case -0x7ffbfdfc:
      return s_the_device_can_t_be_reinited_whi_004924d4;
    case -0x7ffbfdfb:
      return s_The_operation_cannot_be_performe_00492858;
    case -0x7ffbfdfa:
      return s_the_effect_could_not_be_download_0049258c;
    case -0x7ffbfdf9:
      return s_The_device_is_not_buffered__Set_t_004927e8;
    case -0x7ffbfdf8:
      return s_the_parameters_were_updated_in_m_00492460;
    }
  }
  else if (param_1 < -0x7ff8fff3) {
    if (param_1 == -0x7ff8fff4) {
      return s_The_operation_cannot_be_performe_004927a8;
    }
    if (param_1 == -0x7ff8fffb) {
      return s_the_device_already_has_an_event_h_00492558;
    }
  }
  else if (param_1 < -0x7ff8ffea) {
    if (param_1 == -0x7ff8ffeb) {
      return s_This_object_has_not_been_initial_004928b0;
    }
    if (param_1 == -0x7ff8fff2) {
      return s_The_DirectInput_subsystem_couldn_00492934;
    }
  }
  else if (param_1 < -0x7ff8ffa8) {
    if (param_1 == -0x7ff8ffa9) {
      return s_An_invalid_parameter_was_passed_t_00492600;
    }
    if (param_1 == -0x7ff8ffe2) {
      return s_Access_to_the_input_device_has_b_004925c0;
    }
  }
  else if (param_1 < -0x7ff8ff55) {
    if (param_1 == -0x7ff8ff56) {
      return s_the_operation_can_not_be_perform_00492310;
    }
    if (param_1 == -0x7ff8ff89) {
      return s_incompatible_driver_version__>_c_00492384;
    }
  }
  else {
    if (param_1 == -0x7ff8fb82) {
      return s_The_application_requires_a_newer_004928fc;
    }
    if (param_1 == -0x7ff8fb7f) {
      return s_this_application_is_written_for_a_004923c8;
    }
    if (param_1 == -0x7ff8fb21) {
      return s_the__direct_input__object_was_al_00492350;
    }
  }
  pcVar1 = FUN_00461460(param_1);
  return pcVar1;
}


