
/* ==== FUN_00470c30 @ 00470c30 ==== 
 * signature: char * __cdecl FUN_00470c30(int param_1)
 * body: 00470c30-00470c8a
 */

char * __cdecl FUN_00470c30(int param_1)

{
  if (param_1 < 6) {
    if (param_1 == 5) {
      return s_invalid_mixer_object_handle_004a4970;
    }
    if (param_1 == 2) {
      return s_invalid_mixer_devive_id__mixerob_004a498c;
    }
  }
  else if (param_1 < 0xb) {
    if (param_1 == 10) {
      return s_one_or_more_flags_are_invalid_004a4924;
    }
    if (param_1 == 6) {
      return s_no_driver_available_for_this_mix_004a4944;
    }
  }
  else {
    if (param_1 == 0xb) {
      return s_Pone_or_more_parameters_are_inva_004a48a3 + 1;
    }
    if (param_1 == 0x400) {
      return s_invalid_audio_line_004a48c8;
    }
    if (param_1 == 0x401) {
      return s_the_control_reference_is_invalid_004a48dc;
    }
  }
  return s_unknown_error_or_warning_by_Win9_004a4900;
}


