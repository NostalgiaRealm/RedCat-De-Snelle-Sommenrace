
/* ==== FUN_0046f2c0 @ 0046f2c0 ==== 
 * signature: char * __cdecl FUN_0046f2c0(int param_1)
 * body: 0046f2c0-0046f340
 */

char * __cdecl FUN_0046f2c0(int param_1)

{
  if (param_1 < -0x7ffbfeef) {
    if (param_1 == -0x7ffbfef0) {
      return s_object_doesn_t_support_aggregati_004a4164;
    }
    if (param_1 == -0x7fffbfff) {
      return s_this_function_is_not_supported_a_004a4188;
    }
  }
  else if (param_1 < -0x7ff8ffa8) {
    if (param_1 == -0x7ff8ffa9) {
      return s_invalid_parameters_passed_to_thi_004a4100;
    }
    if (param_1 == -0x7ff8fff2) {
      return s_not_enough_memory_free_for_the_d_004a412c;
    }
  }
  else {
    switch(param_1) {
    case -0x7787fff6:
      return s_request_failed_because_resources_004a40b0;
    case -0x7787ffce:
      return s_this_function_is_not_valid_for_t_004a404c;
    case -0x7787ffba:
      return s_caller_doesn_t_have_the_priority_004a3fe4;
    case -0x7787ff9c:
      return s_specified_format_is_not_supporte_004a408c;
    case -0x7787ff88:
      return s_no_sound_driver_is_installed_ava_004a4024;
    case -0x7787ff56:
      return s_unitialized_error___call_the_ini_004a3fac;
    }
  }
  return s_error_unidentified_004a3f98;
}


