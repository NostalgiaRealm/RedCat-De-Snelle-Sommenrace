
/* ==== FUN_00428639 @ 00428639 ==== 
 * signature: char * __fastcall FUN_00428639(int param_1, int param_2)
 * body: 00428639-0042863b
 */

/* WARNING: Control flow encountered bad instruction data */

char * __fastcall FUN_00428639(int param_1,int param_2)

{
  undefined1 *puVar1;
  byte bVar2;
  int in_EAX;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  char *pcVar6;
  byte *pbVar7;
  byte *unaff_EBX;
  byte *unaff_EDI;
  undefined2 in_ES;
  int unaff_retaddr;
  
  *(undefined1 *)(param_2 + -0x7e16ffbe) = 0x42;
  pcVar6 = (char *)(param_2 + -0x7d71ffbe + in_EAX * 4);
  *pcVar6 = *pcVar6 + (char)((uint)unaff_EBX >> 8);
  pbVar7 = (byte *)(param_2 + 1);
  cRamf9004282 = cRamf9004282 + (char)((uint)pbVar7 >> 8);
  *pbVar7 = *pbVar7 + 0x7f;
  *pbVar7 = *pbVar7 + 0xf;
  *pbVar7 = *pbVar7 + 0x25;
  LOCK();
  bVar4 = *pbVar7;
  *pbVar7 = (byte)in_EAX;
  pbVar3 = (byte *)CONCAT31((int3)((uint)in_EAX >> 8),bVar4);
  UNLOCK();
  *pbVar3 = *pbVar3 + (byte)param_1;
  *pbVar3 = *pbVar3 | (byte)param_1;
  *(byte **)pbVar7 = pbVar3 + *(int *)pbVar7;
  iVar5 = param_1 + *(int *)pbVar3;
  bVar2 = (byte)iVar5;
  *pbVar3 = *pbVar3 | bVar2;
  *pbVar3 = *pbVar3 | bVar2;
  pbVar3[iVar5] = pbVar3[iVar5] | bVar4;
  bRam08080608 = bRam08080608 | bVar4;
  *pbVar3 = *pbVar3 | bVar2;
  *pbVar3 = *pbVar3 | bVar2;
  *unaff_EDI = *unaff_EDI | bVar4;
  *(int *)pbVar7 = *(int *)pbVar7 + -0x6c;
  *(int *)pbVar7 = *(int *)pbVar7 + 0x1b;
  pcVar6 = (char *)(iVar5 + -1);
  if (pcVar6 != (char *)0x0 && (*pbVar7 & bVar4) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pbVar7 = (byte *)(param_2 + 2);
  *(int *)pbVar7 = *(int *)pbVar7 + -0x16;
  *(int *)pbVar7 = *(int *)pbVar7 + -0x2a;
  *(int *)pbVar7 = *(int *)pbVar7 + -2;
  *(int *)pbVar7 = *(int *)pbVar7 + 0x25;
  LOCK();
  bVar2 = *pbVar7;
  *pbVar7 = bVar4;
  pbVar3 = (byte *)CONCAT31((int3)(CONCAT22((short)((uint)in_EAX >> 0x10),
                                            CONCAT11((char)((uint)in_EAX >> 8) +
                                                     (char)((uint)pbVar7 >> 8),bVar4)) >> 8),bVar2);
  UNLOCK();
  *pcVar6 = *pcVar6 + bVar2;
  bVar4 = (byte)pcVar6;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  do {
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    bVar2 = (byte)pbVar3;
    *pbVar7 = *pbVar7 | bVar2;
    *unaff_EBX = *unaff_EBX | bVar2;
    pbVar3[(int)pcVar6] = pbVar3[(int)pcVar6] | bVar2;
    pbVar3 = pbVar3 + 0x8080808;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    *pbVar3 = *pbVar3 | bVar4;
    unaff_retaddr = CONCAT22((short)((uint)unaff_retaddr >> 0x10),in_ES);
    *unaff_EDI = *unaff_EDI | (byte)pbVar3;
  } while (*unaff_EDI == 0);
  *(char *)(param_2 + -0x6effbd79) = *(char *)(param_2 + -0x6effbd79) + (char)((uint)pbVar3 >> 8);
  puVar1 = (undefined1 *)(param_2 + 0x42848703 + (short)pbVar3 * 2);
  *puVar1 = *puVar1;
  pbVar3 = (byte *)((int)(short)pbVar3 & 0x4286);
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *(int *)(param_2 + 3) = (int)(pbVar3 + *(int *)(param_2 + 3));
  if (unaff_retaddr < -0x7787ffcd) {
    if (unaff_retaddr == -0x7787ffce) {
      return s_this_function_is_not_valid_for_t_004658f8;
    }
    if (unaff_retaddr < -0x7ff8fff1) {
      if (unaff_retaddr == -0x7ff8fff2) {
        return s_not_enough_memory_free_for_the_d_004659b4;
      }
      if (unaff_retaddr == -0x7fffbfff) {
        return s_this_function_is_not_supported_a_004659ec;
      }
      if (unaff_retaddr == -0x7ffbfef0) {
        return s_object_doesn_t_support_aggregati_00465a18;
      }
    }
    else {
      if (unaff_retaddr == -0x7ff8ffa9) {
        return s_invalid_parameters_passed_to_thi_00465938;
      }
      if (unaff_retaddr == -0x7787fff6) {
        return s_request_failed_because_resources_00465964;
      }
    }
  }
  else {
    switch(unaff_retaddr) {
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


