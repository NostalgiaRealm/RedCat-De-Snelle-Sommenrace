
/* ==== FUN_0046c2a0 @ 0046c2a0 ==== 
 * signature: char * __cdecl FUN_0046c2a0(int param_1)
 * body: 0046c2a0-0046c2fa
 */

char * __cdecl FUN_0046c2a0(int param_1)

{
  if (param_1 < 6) {
    if (param_1 == 5) {
      return s_invalid_mixer_object_handle_0049d2b8;
    }
    if (param_1 == 2) {
      return s_invalid_mixer_devive_id__mixerob_0049d2d4;
    }
  }
  else if (param_1 < 0xb) {
    if (param_1 == 10) {
      return s_one_or_more_flags_are_invalid_0049d26c;
    }
    if (param_1 == 6) {
      return s_no_driver_available_for_this_mix_0049d28c;
    }
  }
  else {
    if (param_1 == 0xb) {
      return s_Pone_or_more_parameters_are_inva_0049d1eb + 1;
    }
    if (param_1 == 0x400) {
      return s_invalid_audio_line_0049d210;
    }
    if (param_1 == 0x401) {
      return s_the_control_reference_is_invalid_0049d224;
    }
  }
  return s_unknown_error_or_warning_by_Win9_0049d248;
}


