
/* ==== FUN_0046a8ca @ 0046a8ca ==== 
 * signature: char * __fastcall FUN_0046a8ca(char * param_1, int param_2)
 * body: 0046a8ca-0046a8cb
 */

char * __fastcall FUN_0046a8ca(char *param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  byte *in_EAX;
  undefined3 uVar5;
  int iVar4;
  byte bVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar11;
  undefined4 unaff_EBX;
  undefined2 uVar12;
  char *pcVar10;
  int unaff_ESI;
  undefined1 *unaff_EDI;
  char in_CF;
  byte *pbVar3;
  
  pcVar10 = (char *)(unaff_ESI + 0x46a3f100 + (int)in_EAX * 2);
  cVar11 = (char)((uint)in_EAX >> 8);
  *pcVar10 = *pcVar10 + cVar11 + in_CF;
  unaff_EDI[-0x5d] = unaff_EDI[-0x5d] + (char)((uint)param_1 >> 8);
  uVar12 = (undefined2)((uint)unaff_EBX >> 0x10);
  cVar11 = (char)((uint)unaff_EBX >> 8) + cVar11;
  iVar4 = CONCAT22(uVar12,CONCAT11(cVar11,(char)unaff_EBX));
  pcVar10 = (char *)(iVar4 + -0x5bd8ffba);
  cVar7 = (char)param_2;
  pbRama3dd0046 = in_EAX;
  *pcVar10 = *pcVar10 + cVar7;
  cVar2 = (char)in_EAX;
  cVar9 = (char)unaff_EBX + cVar2;
  *unaff_EDI = *(undefined1 *)(unaff_ESI + 3);
  *in_EAX = *in_EAX + cVar7;
  unaff_EDI[1] = *(undefined1 *)(unaff_ESI + 5);
  *in_EAX = *in_EAX + cVar2;
  *(char **)in_EAX = param_1 + *(int *)in_EAX;
  bVar6 = (byte)param_1;
  *in_EAX = *in_EAX | bVar6;
  uVar5 = (undefined3)((uint)in_EAX >> 8);
  bVar1 = cVar2 + *(char *)CONCAT31((int3)((uint)iVar4 >> 8),cVar9) + 8;
  pbVar3 = (byte *)CONCAT31(uVar5,bVar1);
  *pbVar3 = *pbVar3 | bVar6;
  *pbVar3 = *pbVar3 | bVar6;
  bRam08060808 = bRam08060808 | bVar1;
  *(uint *)(unaff_EDI + -0x5874ffb8) = *(uint *)(unaff_EDI + -0x5874ffb8) & 0xa76d0046;
  cVar8 = (char)((uint)param_2 >> 8);
  unaff_EDI[-0x57] = unaff_EDI[-0x57] + cVar8;
  *(char *)(param_2 + -0x63ffb959) = *(char *)(param_2 + -0x63ffb959) + cVar7;
  cVar2 = bVar1 + cVar11;
  pcVar10 = (char *)CONCAT22(uVar12,CONCAT11(cVar11 * '\x02',cVar9));
  *(char *)CONCAT31(uVar5,cVar2) = *(char *)CONCAT31(uVar5,cVar2) + cVar7;
  unaff_EDI[0xe] = *(undefined1 *)(unaff_ESI + 0x18);
  *(char *)(unaff_ESI + 0x1a) = *(char *)(unaff_ESI + 0x1a) + cVar2;
  *pcVar10 = *pcVar10 + cVar8;
  pbVar3 = (byte *)(pcVar10 + 0x3d042444);
  bVar1 = *pbVar3;
  *pbVar3 = *pbVar3 + bVar6;
  *param_1 = *param_1 + cVar2 + CARRY1(bVar1,bVar6);
  cVar11 = cVar2 + -0x80;
  iVar4 = CONCAT31(uVar5,cVar11);
  if (cVar11 == '\0' || cVar2 < -0x80) {
    if (cVar11 == '\0') {
      return s_object_doesn_t_support_aggregati_0049caac;
    }
    if (iVar4 == -0x7fffbfff) {
      return s_this_function_is_not_supported_a_0049cad0;
    }
  }
  else if (iVar4 < -0x7ff8ffa8) {
    if (iVar4 == -0x7ff8ffa9) {
      return s_invalid_parameters_passed_to_thi_0049ca48;
    }
    if (iVar4 == -0x7ff8fff2) {
      return s_not_enough_memory_free_for_the_d_0049ca74;
    }
  }
  else {
    switch(iVar4) {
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


