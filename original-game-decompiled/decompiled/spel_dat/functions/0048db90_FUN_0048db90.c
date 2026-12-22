
/* ==== FUN_0048db90 @ 0048db90 ==== 
 * signature: char * __cdecl FUN_0048db90(int param_1)
 * body: 0048db90-0048dc1c
 */

char * __cdecl FUN_0048db90(int param_1)

{
  if (param_1 < -0x7787ffcd) {
    if (param_1 == -0x7787ffce) {
      return s_this_function_is_not_valid_for_t_004c8078;
    }
    if (param_1 < -0x7ff8fff1) {
      if (param_1 == -0x7ff8fff2) {
        return s_not_enough_memory_free_for_the_d_004c8134;
      }
      if (param_1 == -0x7fffbfff) {
        return s_this_function_is_not_supported_a_004c816c;
      }
      if (param_1 == -0x7ffbfef0) {
        return s_object_doesn_t_support_aggregati_004c8198;
      }
    }
    else {
      if (param_1 == -0x7ff8ffa9) {
        return s_invalid_parameters_passed_to_thi_004c80b8;
      }
      if (param_1 == -0x7787fff6) {
        return s_request_failed_because_resources_004c80e4;
      }
    }
  }
  else {
    switch(param_1) {
    case -0x7787ffba:
      return s_caller_doesn_t_have_the_priority_004c7fec;
    case -0x7787ff9c:
      return s_specified_format_is_not_supporte_004c8054;
    case -0x7787ff88:
      return s_no_sound_driver_is_installed_ava_004c802c;
    case -0x7787ff56:
      return s_unitialized_error___call_the_ini_004c7fb4;
    }
  }
  return s_error_unidentified_004c7fa0;
}


