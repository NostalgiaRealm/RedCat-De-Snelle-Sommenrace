
/* ==== FUN_004287d0 @ 004287d0 ==== 
 * signature: char * __cdecl FUN_004287d0(int param_1)
 * body: 004287d0-0042885c
 */

char * __cdecl FUN_004287d0(int param_1)

{
  if (param_1 < -0x7787ffcd) {
    if (param_1 == -0x7787ffce) {
      return s_this_function_is_not_valid_for_t_004658f8;
    }
    if (param_1 < -0x7ff8fff1) {
      if (param_1 == -0x7ff8fff2) {
        return s_not_enough_memory_free_for_the_d_004659b4;
      }
      if (param_1 == -0x7fffbfff) {
        return s_this_function_is_not_supported_a_004659ec;
      }
      if (param_1 == -0x7ffbfef0) {
        return s_object_doesn_t_support_aggregati_00465a18;
      }
    }
    else {
      if (param_1 == -0x7ff8ffa9) {
        return s_invalid_parameters_passed_to_thi_00465938;
      }
      if (param_1 == -0x7787fff6) {
        return s_request_failed_because_resources_00465964;
      }
    }
  }
  else {
    switch(param_1) {
    case -0x7787ffba:
      return s_caller_doesn_t_have_the_priority_0046586c;
    case -0x7787ff9c:
      return s_specified_format_is_not_supporte_004658d4;
    case -0x7787ff88:
      return s_no_sound_driver_is_installed_ava_004658ac;
    case -0x7787ff56:
      return s_unitialized_error___call_the_ini_00465834;
    }
  }
  return s_error_unidentified_00465820;
}


