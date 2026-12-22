
/* ==== FUN_0043e230 @ 0043e230 ==== 
 * signature: char * __cdecl FUN_0043e230(int param_1)
 * body: 0043e230-0043e389
 */

char * __cdecl FUN_0043e230(int param_1)

{
  char *pcVar1;
  
  if (param_1 < -0x7fffbffe) {
    if (param_1 == -0x7fffbfff) {
      return s_The_function_called_is_not_suppo_00499f1c;
    }
    if (param_1 == -0x7ffffff6) {
      return s_Data_is_not_yet_availabl_00499f90;
    }
  }
  else if (param_1 < -0x7fffbffa) {
    if (param_1 == -0x7fffbffb) {
      return s_An_undetermined_error_occurred_i_00499a68;
    }
    if (param_1 == -0x7fffbffe) {
      return s_The_specified_interface_is_not_s_00499c7c;
    }
  }
  else if (param_1 < -0x7ffbfeab) {
    if (param_1 == -0x7ffbfeac) {
      return s_the_device_or_device_instance_is_00499980;
    }
    if (param_1 == -0x7ffbfef0) {
      return s_This_object_does_not_support_agg_00499c50;
    }
  }
  else if (param_1 < -0x7ff8fffd) {
    if (param_1 == -0x7ff8fffe) {
      return s_The_requested_object_does_not_ex_00499e28;
    }
    switch(param_1) {
    case -0x7ffbfdff:
      return s_the_device_is_full_0049996c;
    case -0x7ffbfdfe:
      return s_Not_all_the_requested_informatio_00499c18;
    case -0x7ffbfdfd:
      return s_The_effect_is_not_downloade_00499d8c;
    case -0x7ffbfdfc:
      return s_the_device_can_t_be_reinited_whi_00499a24;
    case -0x7ffbfdfb:
      return s_The_operation_cannot_be_performe_00499da8;
    case -0x7ffbfdfa:
      return s_the_effect_could_not_be_download_00499adc;
    case -0x7ffbfdf9:
      return s_The_device_is_not_buffered__Set_t_00499d38;
    case -0x7ffbfdf8:
      return s_the_parameters_were_updated_in_m_004999b0;
    }
  }
  else if (param_1 < -0x7ff8fff3) {
    if (param_1 == -0x7ff8fff4) {
      return s_The_operation_cannot_be_performe_00499cf8;
    }
    if (param_1 == -0x7ff8fffb) {
      return s_the_device_already_has_an_event_h_00499aa8;
    }
  }
  else if (param_1 < -0x7ff8ffea) {
    if (param_1 == -0x7ff8ffeb) {
      return s_This_object_has_not_been_initial_00499e00;
    }
    if (param_1 == -0x7ff8fff2) {
      return s_The_DirectInput_subsystem_couldn_00499e84;
    }
  }
  else if (param_1 < -0x7ff8ffa8) {
    if (param_1 == -0x7ff8ffa9) {
      return s_An_invalid_parameter_was_passed_t_00499b50;
    }
    if (param_1 == -0x7ff8ffe2) {
      return s_Access_to_the_input_device_has_b_00499b10;
    }
  }
  else if (param_1 < -0x7ff8ff55) {
    if (param_1 == -0x7ff8ff56) {
      return s_the_operation_can_not_be_perform_00499860;
    }
    if (param_1 == -0x7ff8ff89) {
      return s_incompatible_driver_version__>_c_004998d4;
    }
  }
  else {
    if (param_1 == -0x7ff8fb82) {
      return s_The_application_requires_a_newer_00499e4c;
    }
    if (param_1 == -0x7ff8fb7f) {
      return s_this_application_is_written_for_a_00499918;
    }
    if (param_1 == -0x7ff8fb21) {
      return s_the__direct_input__object_was_al_004998a0;
    }
  }
  pcVar1 = FUN_00465df0(param_1);
  return pcVar1;
}


