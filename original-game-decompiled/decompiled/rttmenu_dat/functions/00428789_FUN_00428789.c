
/* ==== FUN_00428789 @ 00428789 ==== 
 * signature: char * __fastcall FUN_00428789(int param_1, byte * param_2, int param_3)
 * body: 00428789-0042878b
 */

char * __fastcall FUN_00428789(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte *in_EAX;
  byte *pbVar2;
  byte bVar3;
  byte *unaff_EBX;
  byte *unaff_EDI;
  undefined1 in_CF;
  undefined1 in_ZF;
  
  while (bVar3 = (byte)param_1, (bool)in_CF || (bool)in_ZF) {
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    bVar1 = (byte)in_EAX;
    *param_2 = *param_2 | bVar1;
    *unaff_EBX = *unaff_EBX | bVar1;
    in_EAX[param_1] = in_EAX[param_1] | bVar1;
    in_EAX = in_EAX + 0x8080808;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *unaff_EDI = *unaff_EDI | (byte)in_EAX;
    in_ZF = *unaff_EDI == 0;
    in_CF = false;
  }
  param_2[-0x6effbd7b] = param_2[-0x6effbd7b] + (char)((uint)in_EAX >> 8);
  param_2[(short)in_EAX * 2 + 0x42848701] = param_2[(short)in_EAX * 2 + 0x42848701];
  pbVar2 = (byte *)((int)(short)in_EAX & 0x4286);
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *(byte **)(param_2 + 1) = pbVar2 + *(int *)(param_2 + 1);
  if (param_3 < -0x7787ffcd) {
    if (param_3 == -0x7787ffce) {
      return s_this_function_is_not_valid_for_t_004658f8;
    }
    if (param_3 < -0x7ff8fff1) {
      if (param_3 == -0x7ff8fff2) {
        return s_not_enough_memory_free_for_the_d_004659b4;
      }
      if (param_3 == -0x7fffbfff) {
        return s_this_function_is_not_supported_a_004659ec;
      }
      if (param_3 == -0x7ffbfef0) {
        return s_object_doesn_t_support_aggregati_00465a18;
      }
    }
    else {
      if (param_3 == -0x7ff8ffa9) {
        return s_invalid_parameters_passed_to_thi_00465938;
      }
      if (param_3 == -0x7787fff6) {
        return s_request_failed_because_resources_00465964;
      }
    }
  }
  else {
    switch(param_3) {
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


