
/* ==== FUN_0046a930 @ 0046a930 ==== 
 * signature: char * __cdecl FUN_0046a930(int param_1)
 * body: 0046a930-0046a9b0
 */

char * __cdecl FUN_0046a930(int param_1)

{
  if (param_1 < -0x7ffbfeef) {
    if (param_1 == -0x7ffbfef0) {
      return s_object_doesn_t_support_aggregati_0049caac;
    }
    if (param_1 == -0x7fffbfff) {
      return s_this_function_is_not_supported_a_0049cad0;
    }
  }
  else if (param_1 < -0x7ff8ffa8) {
    if (param_1 == -0x7ff8ffa9) {
      return s_invalid_parameters_passed_to_thi_0049ca48;
    }
    if (param_1 == -0x7ff8fff2) {
      return s_not_enough_memory_free_for_the_d_0049ca74;
    }
  }
  else {
    switch(param_1) {
    case -0x7787fff6:
      return s_request_failed_because_resources_0049c9f8;
    case -0x7787ffce:
      return s_this_function_is_not_valid_for_t_0049c994;
    case -0x7787ffba:
      return s_caller_doesn_t_have_the_priority_0049c92c;
    case -0x7787ff9c:
      return s_specified_format_is_not_supporte_0049c9d4;
    case -0x7787ff88:
      return s_no_sound_driver_is_installed_ava_0049c96c;
    case -0x7787ff56:
      return s_unitialized_error___call_the_ini_0049c8f4;
    }
  }
  return s_error_unidentified_0049c8e0;
}


