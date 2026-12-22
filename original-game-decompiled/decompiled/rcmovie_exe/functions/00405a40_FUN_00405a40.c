
/* ==== FUN_00405a40 @ 00405a40 ==== 
 * signature: char * __cdecl FUN_00405a40(int param_1)
 * body: 00405a40-00405b00
 */

char * __cdecl FUN_00405a40(int param_1)

{
  if (param_1 < -0x7ffbfeef) {
    if (param_1 == -0x7ffbfef0) {
      return s_object_doesn_t_support_aggregati_0042f050;
    }
    if (param_1 == -0x7fffbfff) {
      return s_this_function_is_not_supported_a_0042f124;
    }
  }
  else if (param_1 < -0x7ff8ffa8) {
    if (param_1 == -0x7ff8ffa9) {
      return s_invalid_parameters_passed_to_thi_0042efbc;
    }
    if (param_1 == -0x7ff8fff2) {
      return s_not_enough_memory_free_for_the_d_0042f074;
    }
  }
  else {
    switch(param_1) {
    case -0x7787fff6:
      return s_request_failed_because_resources_0042ef48;
    case -0x7787ffce:
      return s_this_function_is_not_valid_for_t_0042efe8;
    case -0x7787ffba:
      return s_caller_doesn_t_have_the_priority_0042f0ac;
    case -0x7787ff9c:
      return s_specified_format_is_not_supporte_0042ef98;
    case -0x7787ff88:
      return s_no_sound_driver_is_installed_ava_0042f028;
    case -0x7787ff56:
      return s_unitialized_error___call_the_ini_0042f0ec;
    }
  }
  return s_error_unidentified_0042f150;
}


