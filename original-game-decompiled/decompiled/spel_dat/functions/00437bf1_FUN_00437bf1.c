
/* ==== FUN_00437bf1 @ 00437bf1 ==== 
 * signature: undefined __fastcall FUN_00437bf1(undefined4 * param_1, uint param_2, char * param_3, char * param_4, char * param_5, char * param_6, size_t param_7)
 * body: 00437bf1-00437bf3
 */

/* WARNING: Instruction at (ram,0x00437c82) overlaps instruction at (ram,0x00437c81)
    */
/* WARNING: Variable defined which should be unmapped: param_6 */

void __fastcall
FUN_00437bf1(undefined4 *param_1,uint param_2,char *param_3,char *param_4,char *param_5,
            char *param_6,size_t param_7)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  undefined2 uVar5;
  byte bVar6;
  char cVar9;
  char *pcVar7;
  char cVar12;
  int unaff_EBX;
  int iVar11;
  int unaff_EBP;
  int unaff_ESI;
  char *unaff_EDI;
  bool in_CF;
  bool in_ZF;
  char **unaff_retaddr;
  int in_stack_00000160;
  int in_stack_00000174;
  byte bVar4;
  char cVar8;
  undefined2 uVar10;
  
  pcVar1 = (char *)0x55004377;
  if (in_CF || in_ZF) {
    pcVar7 = unaff_EDI + -0x21ffbc89;
    bVar6 = (byte)param_2;
    *pcVar7 = *pcVar7 + bVar6;
    iVar11 = in_stack_00000160;
    if ((POPCOUNT(*pcVar7) & 1U) != 0) {
code_r0x00437c4e:
      FUN_00483530((byte *)s_Adding_object_with_sample_type___004b4a58);
      unaff_ESI = iVar11;
code_r0x00437c5c:
      pcVar1 = DAT_0050018e;
      if (unaff_ESI == -1) {
        return;
      }
      goto code_r0x00437c6a;
    }
    bVar4 = (byte)((uint)param_1 >> 8);
    uVar5 = (undefined2)((uint)param_1 >> 0x10);
    cVar2 = (char)param_1;
    bVar3 = bVar4 + bVar6;
    param_1 = (undefined4 *)CONCAT22(uVar5,CONCAT11(bVar3,cVar2));
    if (!CARRY1(bVar4,bVar6) && bVar3 != 0) goto code_r0x00437c4a;
    uVar10 = (undefined2)(param_2 >> 0x10);
    cVar8 = (char)(param_2 >> 8) + (char)unaff_EBX;
    pcVar7 = (char *)CONCAT22(uVar10,CONCAT11(cVar8,bVar6));
    iVar11 = unaff_ESI;
    if ((POPCOUNT(cVar8) & 1U) != 0) goto code_r0x00437c4e;
    *(char *)(unaff_ESI + 0x77) = *(char *)(unaff_ESI + 0x77) + cVar8;
    iVar11 = unaff_EBX + 1;
    *pcVar7 = *pcVar7 + cVar2;
    if (*pcVar7 < '\0') goto code_r0x00437c56;
    *unaff_EDI = *unaff_EDI + (char)((uint)iVar11 >> 8);
    if (*unaff_EDI < '\0') goto code_r0x00437c5c;
    pcVar7[0x78] = pcVar7[0x78] + cVar2;
    cVar12 = (char)((uint)(unaff_EBX + 2) >> 8);
    cRamdf0086ee = cRamdf0086ee + cVar12;
    if (cRamdf0086ee < '\0') {
      *(char *)(unaff_EBP + 0x5004244c) = *(char *)(unaff_EBP + 0x5004244c) + cVar2;
      pcVar1 = param_4;
      goto code_r0x00437c6f;
    }
    pcVar7 = pcVar7 + 0x61004378;
    *pcVar7 = *pcVar7 + cVar2;
    if ((POPCOUNT(*pcVar7) & 1U) == 0) goto code_r0x00437c6f;
    cVar9 = (char)(unaff_EBX + 2);
    cVar8 = cVar8 + cVar9;
    if ((POPCOUNT(cVar8) & 1U) != 0) {
      pcVar1 = (char *)(CONCAT22(uVar10,CONCAT11(cVar8,bVar6)) + 0x1d);
      *pcVar1 = *pcVar1 + bVar3;
      goto code_r0x00437c76;
    }
    if ((POPCOUNT(cVar8 + cVar9) & 1U) != 0) goto code_r0x00437c76;
    cVar9 = cVar8 + cVar9 + cVar9;
    param_2 = (uint)CONCAT11(cVar9,bVar6);
    if ((POPCOUNT(cVar9) & 1U) == 0) {
      unaff_EDI[0x78] = unaff_EDI[0x78] + cVar12;
      unaff_EBX = unaff_EBX + 3;
      param_1 = (undefined4 *)CONCAT22(uVar5,CONCAT11(bVar3 + bVar6,cVar2));
      if (CARRY1(bVar3,bVar6) || (byte)(bVar3 + bVar6) == '\0') goto code_r0x00437c3f;
    }
  }
  else {
    unaff_EBX = unaff_EBX + 1;
code_r0x00437c3f:
    *(char *)(param_1 + 0x563b) = *(char *)(param_1 + 0x563b) + 'w';
    *(char *)(unaff_ESI + -0x75) = *(char *)(unaff_ESI + -0x75) + (char)param_2;
    pcVar1 = (char *)0x55002477;
code_r0x00437c4a:
    *(char **)(pcVar1 + -0x201000) = pcVar1 + *(int *)(pcVar1 + -0x201000);
    *(char *)(unaff_ESI + 0x68) = *(char *)(unaff_ESI + 0x68) + (char)param_2;
    iVar11 = unaff_EBX + -1;
code_r0x00437c56:
    *(byte *)(iVar11 + -0x7bf00002) = *(byte *)(iVar11 + -0x7bf00002) | 4;
    iRamc4830004 = iRamc4830004 + -0x3b7cfffc;
    *(undefined1 *)((int)param_1 + 0x50018e) = *(undefined1 *)((int)param_1 + 0x50018e);
    pcVar1 = (char *)0xc4830004;
code_r0x00437c6a:
    param_1 = &param_3;
code_r0x00437c6f:
    param_4 = pcVar1;
    param_3 = s_etappe_d_ini_004b4a7c;
    unaff_retaddr = (char **)0x1d;
code_r0x00437c76:
    FUN_0048fe9b((undefined1 *)param_1,(int)unaff_retaddr,(byte *)param_3);
    unaff_retaddr = &param_6;
  }
  FUN_00485460((char *)unaff_retaddr);
  iVar11 = FUN_004855d0(s_sounds_004b4a94,s_count_004b4a8c);
  if (iVar11 < 1) {
    return;
  }
  param_4 = &DAT_004b4a9c;
  param_3 = (char *)0x1d;
  FUN_0048fe9b(&stack0x00000018,0x1d,&DAT_004b4a9c);
  FUN_00485610(s_sounds_004b4aa0,&stack0x00000018,&stack0x0000006c,0x103);
  iVar11 = -1;
  pcVar1 = &stack0x0000006c;
  do {
    if (iVar11 == 0) break;
    iVar11 = iVar11 + -1;
    cVar2 = *pcVar1;
    pcVar1 = pcVar1 + 1;
  } while (cVar2 != '\0');
  if (iVar11 == -2) {
    return;
  }
  param_5 = &stack0x0000006c;
  param_6 = &DAT_004b4aa8;
  param_4 = (char *)0x437cf3;
  iVar11 = FUN_00485660((byte *)param_5,(uint *)&DAT_004b4aa8);
  if (iVar11 < 2) {
    return;
  }
  param_5 = &stack0x00000038;
  param_6 = (char *)0x31;
  param_4 = (char *)0x1;
  param_3 = (char *)0x437d10;
  FUN_00485810(1,param_5,(char *)0x31,param_7);
  param_3 = &stack0x00000038;
  FUN_00491206((uint *)param_3);
  if (DAT_0050018e == (char *)0x1) {
    param_5 = &stack0x00000038;
    param_6 = s_KAKTUS_004b4aac;
    param_4 = (char *)0x437d35;
    iVar11 = __strcmpi(param_5,s_KAKTUS_004b4aac);
    if (iVar11 == 0) goto LAB_00437dab;
  }
  param_6 = &stack0x00000038;
  param_5 = (char *)0x437d46;
  param_6 = (char *)FUN_004366b0(param_6);
  if ((param_6 != (char *)0xffffffff) && (param_6 != (char *)0xff)) {
    param_5 = (char *)0x437d60;
    param_6 = (char *)FUN_00472190(&DAT_005006f4,(int)param_6);
    *(char **)(in_stack_00000174 * 0xc4 + 0x18 + DAT_00509728) = param_6;
    param_5 = &stack0x00000038;
    param_4 = (char *)0x1b2;
    param_3 = s_D__work_rcracer_program_game_pro_004b4b0c;
    *(undefined4 *)(in_stack_00000174 * 0xc4 + 0x48 + DAT_00509728) = 1;
    FUN_00483530((byte *)s__s__d____Source_name___s___index_004b4b3c);
    return;
  }
LAB_00437dab:
  param_6 = (char *)0x1a9;
  param_5 = s_D__work_rcracer_program_game_pro_004b4ab4;
  param_4 = s__s__d____Error_finding_for_sourc_004b4ae4;
  param_3 = (char *)0x437dbf;
  FUN_00483530((byte *)s__s__d____Error_finding_for_sourc_004b4ae4);
  return;
}


