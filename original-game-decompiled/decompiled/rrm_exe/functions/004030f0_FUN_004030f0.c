
/* ==== FUN_004030f0 @ 004030f0 ==== 
 * signature: undefined4 __stdcall FUN_004030f0(void)
 * body: 004030f0-004044f2
 */

undefined4 FUN_004030f0(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  char *pcVar10;
  undefined1 in_stack_fffffe68;
  uint *in_stack_fffffe6c;
  undefined4 in_stack_fffffe70;
  undefined4 in_stack_fffffe74;
  uint uVar11;
  undefined1 uVar12;
  undefined1 *puVar13;
  undefined1 local_16a;
  undefined1 local_169;
  undefined1 local_168;
  undefined1 local_167;
  undefined1 local_166;
  undefined1 local_165;
  undefined1 local_164;
  undefined1 local_163;
  undefined1 local_162;
  undefined1 local_161;
  undefined1 local_160;
  undefined1 local_15f;
  undefined1 local_15e;
  undefined1 local_15d;
  undefined1 local_15c;
  undefined1 local_15b;
  undefined1 local_15a;
  undefined1 local_159;
  undefined1 local_158;
  undefined1 local_157;
  undefined1 local_156;
  undefined1 local_155;
  undefined1 local_154;
  undefined1 local_153;
  undefined1 local_152;
  undefined1 local_151;
  undefined1 *local_150;
  undefined1 local_14c [4];
  char *local_148;
  undefined1 local_13c [4];
  char *local_138;
  undefined1 local_12c [4];
  undefined4 *local_128;
  undefined1 local_11c [4];
  char *local_118;
  undefined1 local_10c [4];
  undefined4 *local_108;
  undefined1 local_fc [4];
  char *local_f8;
  undefined1 local_ec [4];
  char *local_e8;
  undefined1 local_dc [4];
  char *local_d8;
  undefined1 local_cc [4];
  char *local_c8;
  undefined1 local_bc [4];
  char *local_b8;
  undefined1 local_ac [4];
  char *local_a8;
  undefined1 local_9c [4];
  char *local_98;
  undefined1 local_8c [16];
  undefined1 local_7c [16];
  undefined1 local_6c [16];
  undefined1 local_5c [16];
  undefined1 local_4c [16];
  undefined1 local_3c [16];
  undefined1 local_2c [16];
  undefined1 local_1c [16];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00457e49;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004262e6((byte *)s_handle_education_004637b4);
  iVar2 = FUN_00415b60();
  FUN_004188d0(iVar2);
  do {
    FUN_0042c10d();
    iVar2 = FUN_00410e40();
    cVar1 = FUN_00414ee0(iVar2);
    if (cVar1 != '\0') {
      piVar3 = (int *)FUN_00410e40();
      FUN_00411470(piVar3);
      uVar12 = 0;
      pvVar4 = (void *)FUN_00410e40();
      FUN_00414ef0(pvVar4,uVar12);
    }
    iVar2 = FUN_00410e40();
    cVar1 = FUN_00414ed0(iVar2);
    if (cVar1 != '\0') {
      puVar5 = (undefined4 *)FUN_00410e40();
      FUN_00410ae0(puVar5);
      uVar12 = 0;
      pvVar4 = (void *)FUN_00410e40();
      FUN_00414ec0(pvVar4,uVar12);
    }
    iVar2 = FUN_00410e40();
    iVar2 = FUN_00411460(iVar2);
    if (iVar2 == 0) {
      iVar2 = FUN_004030d0(8,1);
      if (iVar2 != 0) {
        iVar2 = -4;
        cVar1 = '\0';
        uVar11 = 0;
        local_150 = &stack0xfffffe68;
        FUN_00404530(&stack0xfffffe68,"Click4.wav",&local_166);
        local_4 = 0xffffffff;
        pvVar4 = (void *)FUN_0041a650();
        FUN_0041ac90(pvVar4,in_stack_fffffe68,in_stack_fffffe6c,in_stack_fffffe70,in_stack_fffffe74,
                     uVar11,cVar1,iVar2);
        local_ec[0] = local_166;
        FUN_00401cf0(local_ec,'\0');
        uVar11 = 0xffffffff;
        pcVar8 = s_btn_edu_erase_00463704;
        do {
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        uVar11 = ~uVar11 - 1;
        uVar6 = FUN_00401de0(local_ec,uVar11,'\x01');
        if ((char)uVar6 != '\0') {
          pcVar8 = s_btn_edu_erase_00463704;
          pcVar10 = local_e8;
          for (uVar7 = uVar11 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
            pcVar8 = pcVar8 + 4;
            pcVar10 = pcVar10 + 4;
          }
          for (uVar7 = uVar11 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pcVar10 = *pcVar8;
            pcVar8 = pcVar8 + 1;
            pcVar10 = pcVar10 + 1;
          }
          FUN_00402700(local_ec,uVar11);
        }
        local_4 = 0x10;
        local_9c[0] = local_166;
        FUN_00401cf0(local_9c,'\0');
        uVar11 = 0xffffffff;
        pcVar8 = "edu_frm_answer";
        do {
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        uVar11 = ~uVar11 - 1;
        uVar6 = FUN_00401de0(local_9c,uVar11,'\x01');
        if ((char)uVar6 != '\0') {
          pcVar8 = "edu_frm_answer";
          pcVar10 = local_98;
          for (uVar7 = uVar11 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
            pcVar8 = pcVar8 + 4;
            pcVar10 = pcVar10 + 4;
          }
          for (uVar7 = uVar11 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pcVar10 = *pcVar8;
            pcVar8 = pcVar8 + 1;
            pcVar10 = pcVar10 + 1;
          }
          FUN_00402700(local_9c,uVar11);
        }
        local_4 = CONCAT31(local_4._1_3_,0x11);
        puVar5 = (undefined4 *)FUN_00410e40();
        iVar2 = FUN_00410f00(puVar5);
        pvVar4 = *(void **)(iVar2 + 0x5e);
        while( true ) {
          if (pvVar4 == *(void **)(iVar2 + 0x62)) {
            local_15a = local_16a;
                    /* WARNING: Subroutine does not return */
            __CxxThrowException_8(&local_15a,&DAT_0045d678);
          }
          uVar11 = FUN_004045f0(pvVar4,(int)local_9c);
          if (uVar11 == 0) break;
          pvVar4 = (void *)((int)pvVar4 + 0x14);
        }
        iVar2 = *(int *)((int)pvVar4 + 0x10);
        pvVar4 = *(void **)(iVar2 + 0x76);
        while( true ) {
          if (pvVar4 == *(void **)(iVar2 + 0x7a)) {
            local_156 = local_16a;
                    /* WARNING: Subroutine does not return */
            __CxxThrowException_8(&local_156,&DAT_0045d678);
          }
          uVar11 = FUN_004045f0(pvVar4,(int)local_ec);
          if (uVar11 == 0) break;
          pvVar4 = (void *)((int)pvVar4 + 0x14);
        }
        FUN_00444ea0(*(void **)((int)pvVar4 + 0x10),s_ed_er_3_jpg_004636f8);
        local_4 = CONCAT31(local_4._1_3_,0x10);
        FUN_00401cf0(local_9c,'\x01');
        local_4 = 0xffffffff;
        FUN_00401cf0(local_ec,'\x01');
        iVar2 = FUN_004030d0(8,1);
        while (iVar2 != 0) {
          FUN_0042c10d();
          iVar2 = FUN_004030d0(8,1);
        }
        iVar2 = -4;
        cVar1 = '\0';
        uVar11 = 0;
        local_150 = &stack0xfffffe68;
        FUN_00404530(&stack0xfffffe68,"Click4.wav",&local_165);
        local_4 = 0xffffffff;
        pvVar4 = (void *)FUN_0041a650();
        FUN_0041ac90(pvVar4,in_stack_fffffe68,in_stack_fffffe6c,in_stack_fffffe70,in_stack_fffffe74,
                     uVar11,cVar1,iVar2);
        piVar3 = (int *)FUN_00410e40();
        FUN_00410900(piVar3);
        local_cc[0] = local_165;
        FUN_00401cf0(local_cc,'\0');
        uVar11 = 0xffffffff;
        pcVar8 = s_btn_edu_erase_00463704;
        do {
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        uVar11 = ~uVar11 - 1;
        uVar6 = FUN_00401de0(local_cc,uVar11,'\x01');
        if ((char)uVar6 != '\0') {
          pcVar8 = s_btn_edu_erase_00463704;
          pcVar10 = local_c8;
          for (uVar7 = uVar11 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
            pcVar8 = pcVar8 + 4;
            pcVar10 = pcVar10 + 4;
          }
          for (uVar7 = uVar11 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pcVar10 = *pcVar8;
            pcVar8 = pcVar8 + 1;
            pcVar10 = pcVar10 + 1;
          }
          FUN_00402700(local_cc,uVar11);
        }
        local_4 = 0x13;
        local_ac[0] = local_165;
        FUN_00401cf0(local_ac,'\0');
        uVar11 = 0xffffffff;
        pcVar8 = "edu_frm_answer";
        do {
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        uVar11 = ~uVar11 - 1;
        uVar6 = FUN_00401de0(local_ac,uVar11,'\x01');
        if ((char)uVar6 != '\0') {
          pcVar8 = "edu_frm_answer";
          pcVar10 = local_a8;
          for (uVar7 = uVar11 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
            pcVar8 = pcVar8 + 4;
            pcVar10 = pcVar10 + 4;
          }
          for (uVar7 = uVar11 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pcVar10 = *pcVar8;
            pcVar8 = pcVar8 + 1;
            pcVar10 = pcVar10 + 1;
          }
          FUN_00402700(local_ac,uVar11);
        }
        local_4 = CONCAT31(local_4._1_3_,0x14);
        puVar5 = (undefined4 *)FUN_00410e40();
        iVar2 = FUN_00410f00(puVar5);
        pvVar4 = *(void **)(iVar2 + 0x5e);
        while( true ) {
          if (pvVar4 == *(void **)(iVar2 + 0x62)) {
            local_15c = local_16a;
                    /* WARNING: Subroutine does not return */
            __CxxThrowException_8(&local_15c,&DAT_0045d678);
          }
          uVar11 = FUN_004045f0(pvVar4,(int)local_ac);
          if (uVar11 == 0) break;
          pvVar4 = (void *)((int)pvVar4 + 0x14);
        }
        iVar2 = *(int *)((int)pvVar4 + 0x10);
        pvVar4 = *(void **)(iVar2 + 0x76);
        while( true ) {
          if (pvVar4 == *(void **)(iVar2 + 0x7a)) {
            local_154 = local_16a;
                    /* WARNING: Subroutine does not return */
            __CxxThrowException_8(&local_154,&DAT_0045d678);
          }
          uVar11 = FUN_004045f0(pvVar4,(int)local_cc);
          if (uVar11 == 0) break;
          pvVar4 = (void *)((int)pvVar4 + 0x14);
        }
        FUN_00444ea0(*(void **)((int)pvVar4 + 0x10),s_ed_er_1_jpg_004636ec);
        local_4 = CONCAT31(local_4._1_3_,0x13);
        FUN_00401cf0(local_ac,'\x01');
        local_4 = 0xffffffff;
        FUN_00401cf0(local_cc,'\x01');
      }
      iVar2 = FUN_004030d0(0xd,1);
      if (iVar2 != 0) {
        iVar2 = -4;
        cVar1 = '\0';
        uVar11 = 0;
        local_150 = &stack0xfffffe68;
        FUN_00404530(&stack0xfffffe68,"Click4.wav",&local_16a);
        local_4 = 0xffffffff;
        pvVar4 = (void *)FUN_0041a650();
        FUN_0041ac90(pvVar4,in_stack_fffffe68,in_stack_fffffe6c,in_stack_fffffe70,in_stack_fffffe74,
                     uVar11,cVar1,iVar2);
        local_14c[0] = local_16a;
        FUN_00401cf0(local_14c,'\0');
        uVar11 = 0xffffffff;
        pcVar8 = s_btn_edu_ok_004636e0;
        do {
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        uVar11 = ~uVar11 - 1;
        uVar6 = FUN_00401de0(local_14c,uVar11,'\x01');
        if ((char)uVar6 != '\0') {
          pcVar8 = s_btn_edu_ok_004636e0;
          pcVar10 = local_148;
          for (uVar7 = uVar11 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
            pcVar8 = pcVar8 + 4;
            pcVar10 = pcVar10 + 4;
          }
          for (uVar7 = uVar11 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pcVar10 = *pcVar8;
            pcVar8 = pcVar8 + 1;
            pcVar10 = pcVar10 + 1;
          }
          FUN_00402700(local_14c,uVar11);
        }
        local_4 = 0x16;
        local_fc[0] = local_16a;
        FUN_00401cf0(local_fc,'\0');
        uVar11 = 0xffffffff;
        pcVar8 = "edu_frm_answer";
        do {
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        uVar11 = ~uVar11 - 1;
        uVar6 = FUN_00401de0(local_fc,uVar11,'\x01');
        if ((char)uVar6 != '\0') {
          pcVar8 = "edu_frm_answer";
          pcVar10 = local_f8;
          for (uVar7 = uVar11 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
            pcVar8 = pcVar8 + 4;
            pcVar10 = pcVar10 + 4;
          }
          for (uVar7 = uVar11 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pcVar10 = *pcVar8;
            pcVar8 = pcVar8 + 1;
            pcVar10 = pcVar10 + 1;
          }
          FUN_00402700(local_fc,uVar11);
        }
        local_4 = CONCAT31(local_4._1_3_,0x17);
        puVar5 = (undefined4 *)FUN_00410e40();
        iVar2 = FUN_00410f00(puVar5);
        pvVar4 = *(void **)(iVar2 + 0x5e);
        while( true ) {
          if (pvVar4 == *(void **)(iVar2 + 0x62)) {
            local_15d = local_16a;
                    /* WARNING: Subroutine does not return */
            __CxxThrowException_8(&local_15d,&DAT_0045d678);
          }
          uVar11 = FUN_004045f0(pvVar4,(int)local_fc);
          if (uVar11 == 0) break;
          pvVar4 = (void *)((int)pvVar4 + 0x14);
        }
        iVar2 = *(int *)((int)pvVar4 + 0x10);
        pvVar4 = *(void **)(iVar2 + 0x76);
        while( true ) {
          if (pvVar4 == *(void **)(iVar2 + 0x7a)) {
            local_15f = local_16a;
                    /* WARNING: Subroutine does not return */
            __CxxThrowException_8(&local_15f,&DAT_0045d678);
          }
          uVar11 = FUN_004045f0(pvVar4,(int)local_14c);
          if (uVar11 == 0) break;
          pvVar4 = (void *)((int)pvVar4 + 0x14);
        }
        FUN_00444ea0(*(void **)((int)pvVar4 + 0x10),s_ed_ok_3_jpg_004636d4);
        local_4 = CONCAT31(local_4._1_3_,0x16);
        FUN_00401cf0(local_fc,'\x01');
        local_4 = 0xffffffff;
        FUN_00401cf0(local_14c,'\x01');
        iVar2 = FUN_004030d0(0xd,1);
        while (iVar2 != 0) {
          FUN_0042c10d();
          iVar2 = FUN_004030d0(0xd,1);
        }
        pvVar4 = (void *)FUN_00410e40();
        FUN_00410f10(pvVar4);
        local_11c[0] = local_16a;
        FUN_00401cf0(local_11c,'\0');
        uVar11 = 0xffffffff;
        pcVar8 = s_btn_edu_ok_004636e0;
        do {
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        uVar11 = ~uVar11 - 1;
        uVar6 = FUN_00401de0(local_11c,uVar11,'\x01');
        if ((char)uVar6 != '\0') {
          pcVar8 = s_btn_edu_ok_004636e0;
          pcVar10 = local_118;
          for (uVar7 = uVar11 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
            pcVar8 = pcVar8 + 4;
            pcVar10 = pcVar10 + 4;
          }
          for (uVar7 = uVar11 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pcVar10 = *pcVar8;
            pcVar8 = pcVar8 + 1;
            pcVar10 = pcVar10 + 1;
          }
          FUN_00402700(local_11c,uVar11);
        }
        local_13c[0] = local_16a;
        local_4 = 0x18;
        FUN_00401cf0(local_13c,'\0');
        uVar11 = 0xffffffff;
        pcVar8 = "edu_frm_answer";
        do {
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        uVar11 = ~uVar11 - 1;
        uVar6 = FUN_00401de0(local_13c,uVar11,'\x01');
        if ((char)uVar6 != '\0') {
          pcVar8 = "edu_frm_answer";
          pcVar10 = local_138;
          for (uVar7 = uVar11 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
            pcVar8 = pcVar8 + 4;
            pcVar10 = pcVar10 + 4;
          }
          for (uVar7 = uVar11 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pcVar10 = *pcVar8;
            pcVar8 = pcVar8 + 1;
            pcVar10 = pcVar10 + 1;
          }
          FUN_00402700(local_13c,uVar11);
        }
        local_4 = CONCAT31(local_4._1_3_,0x19);
        puVar5 = (undefined4 *)FUN_00410e40();
        iVar2 = FUN_00410f00(puVar5);
        pvVar4 = *(void **)(iVar2 + 0x5e);
        while( true ) {
          if (pvVar4 == *(void **)(iVar2 + 0x62)) {
            local_161 = local_16a;
                    /* WARNING: Subroutine does not return */
            __CxxThrowException_8(&local_161,&DAT_0045d678);
          }
          uVar11 = FUN_004045f0(pvVar4,(int)local_13c);
          if (uVar11 == 0) break;
          pvVar4 = (void *)((int)pvVar4 + 0x14);
        }
        iVar2 = *(int *)((int)pvVar4 + 0x10);
        pvVar4 = *(void **)(iVar2 + 0x76);
        while( true ) {
          if (pvVar4 == *(void **)(iVar2 + 0x7a)) {
            local_163 = local_16a;
                    /* WARNING: Subroutine does not return */
            __CxxThrowException_8(&local_163,&DAT_0045d678);
          }
          uVar11 = FUN_004045f0(pvVar4,(int)local_11c);
          if (uVar11 == 0) break;
          pvVar4 = (void *)((int)pvVar4 + 0x14);
        }
        FUN_00444ea0(*(void **)((int)pvVar4 + 0x10),s_ed_ok_1_jpg_004636c8);
        local_4 = CONCAT31(local_4._1_3_,0x18);
        FUN_00401cf0(local_13c,'\x01');
        local_4 = 0xffffffff;
        FUN_00401cf0(local_11c,'\x01');
      }
      iVar2 = FUN_004030d0(0x60,1);
      if ((iVar2 != 0) || (iVar2 = FUN_004030d0(0x30,1), iVar2 != 0)) {
        uVar7 = 0x30;
        uVar11 = 0x60;
        iVar2 = 0;
        FUN_00410e40();
        in_stack_fffffe74 = 0x404117;
        FUN_00410fb0(iVar2,uVar11,uVar7);
      }
      iVar2 = FUN_004030d0(0x61,1);
      if ((iVar2 != 0) || (iVar2 = FUN_004030d0(0x31,1), iVar2 != 0)) {
        uVar7 = 0x31;
        uVar11 = 0x61;
        iVar2 = 1;
        FUN_00410e40();
        in_stack_fffffe74 = 0x404149;
        FUN_00410fb0(iVar2,uVar11,uVar7);
      }
      iVar2 = FUN_004030d0(0x62,1);
      if ((iVar2 != 0) || (iVar2 = FUN_004030d0(0x32,1), iVar2 != 0)) {
        uVar7 = 0x32;
        uVar11 = 0x62;
        iVar2 = 2;
        FUN_00410e40();
        in_stack_fffffe74 = 0x40417b;
        FUN_00410fb0(iVar2,uVar11,uVar7);
      }
      iVar2 = FUN_004030d0(99,1);
      if ((iVar2 != 0) || (iVar2 = FUN_004030d0(0x33,1), iVar2 != 0)) {
        uVar7 = 0x33;
        uVar11 = 99;
        iVar2 = 3;
        FUN_00410e40();
        in_stack_fffffe74 = 0x4041ad;
        FUN_00410fb0(iVar2,uVar11,uVar7);
      }
      iVar2 = FUN_004030d0(100,1);
      if ((iVar2 != 0) || (iVar2 = FUN_004030d0(0x34,1), iVar2 != 0)) {
        uVar7 = 0x34;
        uVar11 = 100;
        iVar2 = 4;
        FUN_00410e40();
        in_stack_fffffe74 = 0x4041df;
        FUN_00410fb0(iVar2,uVar11,uVar7);
      }
      iVar2 = FUN_004030d0(0x65,1);
      if ((iVar2 != 0) || (iVar2 = FUN_004030d0(0x35,1), iVar2 != 0)) {
        uVar7 = 0x35;
        uVar11 = 0x65;
        iVar2 = 5;
        FUN_00410e40();
        in_stack_fffffe74 = 0x404211;
        FUN_00410fb0(iVar2,uVar11,uVar7);
      }
      iVar2 = FUN_004030d0(0x66,1);
      if ((iVar2 != 0) || (iVar2 = FUN_004030d0(0x36,1), iVar2 != 0)) {
        uVar7 = 0x36;
        uVar11 = 0x66;
        iVar2 = 6;
        FUN_00410e40();
        in_stack_fffffe74 = 0x404243;
        FUN_00410fb0(iVar2,uVar11,uVar7);
      }
      iVar2 = FUN_004030d0(0x67,1);
      if ((iVar2 != 0) || (iVar2 = FUN_004030d0(0x37,1), iVar2 != 0)) {
        uVar7 = 0x37;
        uVar11 = 0x67;
        iVar2 = 7;
        FUN_00410e40();
        in_stack_fffffe74 = 0x404275;
        FUN_00410fb0(iVar2,uVar11,uVar7);
      }
      iVar2 = FUN_004030d0(0x68,1);
      if ((iVar2 != 0) || (iVar2 = FUN_004030d0(0x38,1), iVar2 != 0)) {
        uVar7 = 0x38;
        uVar11 = 0x68;
        iVar2 = 8;
        FUN_00410e40();
        in_stack_fffffe74 = 0x4042a7;
        FUN_00410fb0(iVar2,uVar11,uVar7);
      }
      iVar2 = FUN_004030d0(0x69,1);
      if ((iVar2 != 0) || (iVar2 = FUN_004030d0(0x39,1), iVar2 != 0)) {
        uVar7 = 0x39;
        uVar11 = 0x69;
        iVar2 = 9;
        FUN_00410e40();
        in_stack_fffffe74 = 0x4042d9;
        FUN_00410fb0(iVar2,uVar11,uVar7);
      }
    }
    else if (iVar2 == 1) {
      iVar2 = FUN_004030c0(0x41);
      if (iVar2 != 0) {
        iVar2 = -4;
        cVar1 = '\0';
        uVar11 = 0;
        local_150 = &stack0xfffffe68;
        FUN_00404530(&stack0xfffffe68,"Click4.wav",&local_169);
        local_4 = 0xffffffff;
        pvVar4 = (void *)FUN_0041a650();
        FUN_0041ac90(pvVar4,in_stack_fffffe68,in_stack_fffffe6c,in_stack_fffffe70,in_stack_fffffe74,
                     uVar11,cVar1,iVar2);
        local_6c[0] = local_169;
        FUN_00401cf0(local_6c,'\0');
        uVar11 = 0xffffffff;
        pcVar8 = &DAT_0046375c;
        do {
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        FUN_00401d40(local_6c,(undefined4 *)&DAT_0046375c,~uVar11 - 1);
        local_4 = 1;
        local_8c[0] = local_169;
        FUN_00401cf0(local_8c,'\0');
        uVar11 = 0xffffffff;
        pcVar8 = "edu_frm_answer";
        do {
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        FUN_00401d40(local_8c,(undefined4 *)"edu_frm_answer",~uVar11 - 1);
        local_4 = CONCAT31(local_4._1_3_,2);
        puVar5 = (undefined4 *)FUN_00410e40();
        iVar2 = FUN_00410f00(puVar5);
        pvVar4 = *(void **)(iVar2 + 0x5e);
        while( true ) {
          if (pvVar4 == *(void **)(iVar2 + 0x62)) {
            local_157 = local_16a;
                    /* WARNING: Subroutine does not return */
            __CxxThrowException_8(&local_157,&DAT_0045d678);
          }
          uVar11 = FUN_004045f0(pvVar4,(int)local_8c);
          if (uVar11 == 0) break;
          pvVar4 = (void *)((int)pvVar4 + 0x14);
        }
        iVar2 = *(int *)((int)pvVar4 + 0x10);
        pvVar4 = *(void **)(iVar2 + 0x76);
        while( true ) {
          if (pvVar4 == *(void **)(iVar2 + 0x7a)) {
            local_159 = local_16a;
                    /* WARNING: Subroutine does not return */
            __CxxThrowException_8(&local_159,&DAT_0045d678);
          }
          uVar11 = FUN_004045f0(pvVar4,(int)local_6c);
          if (uVar11 == 0) break;
          pvVar4 = (void *)((int)pvVar4 + 0x14);
        }
        FUN_00444ea0(*(void **)((int)pvVar4 + 0x10),s_a_2_jpg_00463754);
        local_4 = CONCAT31(local_4._1_3_,1);
        FUN_00401cf0(local_8c,'\x01');
        local_4 = 0xffffffff;
        FUN_00401cf0(local_6c,'\x01');
        iVar2 = FUN_004030c0(0x41);
        while (iVar2 != 0) {
          FUN_0042c10d();
          iVar2 = FUN_004030c0(0x41);
        }
        puVar13 = (undefined1 *)0x0;
        pvVar4 = (void *)FUN_00410e40();
        FUN_00413b00(pvVar4,puVar13);
        local_4c[0] = local_169;
        FUN_00401cf0(local_4c,'\0');
        uVar11 = 0xffffffff;
        pcVar8 = &DAT_0046375c;
        do {
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        FUN_00401d40(local_4c,(undefined4 *)&DAT_0046375c,~uVar11 - 1);
        local_4 = 3;
        local_2c[0] = local_169;
        FUN_00401cf0(local_2c,'\0');
        uVar11 = 0xffffffff;
        pcVar8 = "edu_frm_answer";
        do {
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        FUN_00401d40(local_2c,(undefined4 *)"edu_frm_answer",~uVar11 - 1);
        local_4 = CONCAT31(local_4._1_3_,4);
        puVar5 = (undefined4 *)FUN_00410e40();
        iVar2 = FUN_00410f00(puVar5);
        pvVar4 = *(void **)(iVar2 + 0x5e);
        while( true ) {
          if (pvVar4 == *(void **)(iVar2 + 0x62)) {
            local_15b = local_16a;
                    /* WARNING: Subroutine does not return */
            __CxxThrowException_8(&local_15b,&DAT_0045d678);
          }
          uVar11 = FUN_004045f0(pvVar4,(int)local_2c);
          if (uVar11 == 0) break;
          pvVar4 = (void *)((int)pvVar4 + 0x14);
        }
        iVar2 = *(int *)((int)pvVar4 + 0x10);
        pvVar4 = *(void **)(iVar2 + 0x76);
        while( true ) {
          if (pvVar4 == *(void **)(iVar2 + 0x7a)) {
            local_155 = local_16a;
                    /* WARNING: Subroutine does not return */
            __CxxThrowException_8(&local_155,&DAT_0045d678);
          }
          uVar11 = FUN_004045f0(pvVar4,(int)local_4c);
          if (uVar11 == 0) break;
          pvVar4 = (void *)((int)pvVar4 + 0x14);
        }
        FUN_00444ea0(*(void **)((int)pvVar4 + 0x10),s_a_0_jpg_0046374c);
        local_4 = CONCAT31(local_4._1_3_,3);
        FUN_00401cf0(local_2c,'\x01');
        local_4 = 0xffffffff;
        FUN_00401cf0(local_4c,'\x01');
      }
      iVar2 = FUN_004030c0(0x42);
      if (iVar2 != 0) {
        iVar2 = -4;
        cVar1 = '\0';
        uVar11 = 0;
        local_150 = &stack0xfffffe68;
        FUN_00404530(&stack0xfffffe68,"Click4.wav",&local_168);
        local_4 = 0xffffffff;
        pvVar4 = (void *)FUN_0041a650();
        FUN_0041ac90(pvVar4,in_stack_fffffe68,in_stack_fffffe6c,in_stack_fffffe70,in_stack_fffffe74,
                     uVar11,cVar1,iVar2);
        local_5c[0] = local_168;
        FUN_00401cf0(local_5c,'\0');
        uVar11 = 0xffffffff;
        pcVar8 = &DAT_00463740;
        do {
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        FUN_00401d40(local_5c,(undefined4 *)&DAT_00463740,~uVar11 - 1);
        local_4 = 6;
        local_7c[0] = local_168;
        FUN_00401cf0(local_7c,'\0');
        uVar11 = 0xffffffff;
        pcVar8 = "edu_frm_answer";
        do {
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        FUN_00401d40(local_7c,(undefined4 *)"edu_frm_answer",~uVar11 - 1);
        local_4 = CONCAT31(local_4._1_3_,7);
        puVar5 = (undefined4 *)FUN_00410e40();
        iVar2 = FUN_00410f00(puVar5);
        pvVar4 = *(void **)(iVar2 + 0x5e);
        while( true ) {
          if (pvVar4 == *(void **)(iVar2 + 0x62)) {
            local_162 = local_16a;
                    /* WARNING: Subroutine does not return */
            __CxxThrowException_8(&local_162,&DAT_0045d678);
          }
          uVar11 = FUN_004045f0(pvVar4,(int)local_7c);
          if (uVar11 == 0) break;
          pvVar4 = (void *)((int)pvVar4 + 0x14);
        }
        iVar2 = *(int *)((int)pvVar4 + 0x10);
        pvVar4 = *(void **)(iVar2 + 0x76);
        while( true ) {
          if (pvVar4 == *(void **)(iVar2 + 0x7a)) {
            local_153 = local_16a;
                    /* WARNING: Subroutine does not return */
            __CxxThrowException_8(&local_153,&DAT_0045d678);
          }
          uVar11 = FUN_004045f0(pvVar4,(int)local_5c);
          if (uVar11 == 0) break;
          pvVar4 = (void *)((int)pvVar4 + 0x14);
        }
        FUN_00444ea0(*(void **)((int)pvVar4 + 0x10),s_b_2_jpg_00463738);
        local_4 = CONCAT31(local_4._1_3_,6);
        FUN_00401cf0(local_7c,'\x01');
        local_4 = 0xffffffff;
        FUN_00401cf0(local_5c,'\x01');
        iVar2 = FUN_004030c0(0x42);
        while (iVar2 != 0) {
          FUN_0042c10d();
          iVar2 = FUN_004030c0(0x42);
        }
        puVar13 = (undefined1 *)0x1;
        pvVar4 = (void *)FUN_00410e40();
        FUN_00413b00(pvVar4,puVar13);
        local_1c[0] = local_168;
        FUN_00401cf0(local_1c,'\0');
        uVar11 = 0xffffffff;
        pcVar8 = &DAT_00463740;
        do {
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        FUN_00401d40(local_1c,(undefined4 *)&DAT_00463740,~uVar11 - 1);
        local_4 = 8;
        local_3c[0] = local_168;
        FUN_00401cf0(local_3c,'\0');
        uVar11 = 0xffffffff;
        pcVar8 = "edu_frm_answer";
        do {
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        FUN_00401d40(local_3c,(undefined4 *)"edu_frm_answer",~uVar11 - 1);
        local_4 = CONCAT31(local_4._1_3_,9);
        puVar5 = (undefined4 *)FUN_00410e40();
        iVar2 = FUN_00410f00(puVar5);
        pvVar4 = *(void **)(iVar2 + 0x5e);
        while( true ) {
          if (pvVar4 == *(void **)(iVar2 + 0x62)) {
            local_151 = local_16a;
                    /* WARNING: Subroutine does not return */
            __CxxThrowException_8(&local_151,&DAT_0045d678);
          }
          uVar11 = FUN_004045f0(pvVar4,(int)local_3c);
          if (uVar11 == 0) break;
          pvVar4 = (void *)((int)pvVar4 + 0x14);
        }
        iVar2 = *(int *)((int)pvVar4 + 0x10);
        pvVar4 = *(void **)(iVar2 + 0x76);
        while( true ) {
          if (pvVar4 == *(void **)(iVar2 + 0x7a)) {
            local_164 = local_16a;
                    /* WARNING: Subroutine does not return */
            __CxxThrowException_8(&local_164,&DAT_0045d678);
          }
          uVar11 = FUN_004045f0(pvVar4,(int)local_1c);
          if (uVar11 == 0) break;
          pvVar4 = (void *)((int)pvVar4 + 0x14);
        }
        FUN_00444ea0(*(void **)((int)pvVar4 + 0x10),s_b_0_jpg_00463730);
        local_4 = CONCAT31(local_4._1_3_,8);
        FUN_00401cf0(local_3c,'\x01');
        local_4 = 0xffffffff;
        FUN_00401cf0(local_1c,'\x01');
      }
      iVar2 = FUN_004030c0(0x43);
      if (iVar2 != 0) {
        iVar2 = FUN_00410e40();
        cVar1 = FUN_00414f00(iVar2);
        if (cVar1 != '\0') {
          iVar2 = -4;
          cVar1 = '\0';
          uVar11 = 0;
          local_150 = &stack0xfffffe68;
          FUN_00404530(&stack0xfffffe68,"Click4.wav",&local_167);
          local_4 = 0xffffffff;
          pvVar4 = (void *)FUN_0041a650();
          FUN_0041ac90(pvVar4,in_stack_fffffe68,in_stack_fffffe6c,in_stack_fffffe70,
                       in_stack_fffffe74,uVar11,cVar1,iVar2);
          local_12c[0] = local_167;
          FUN_00401cf0(local_12c,'\0');
          uVar11 = 0xffffffff;
          pcVar8 = &DAT_00463724;
          do {
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1;
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          uVar11 = ~uVar11 - 1;
          uVar6 = FUN_00401de0(local_12c,uVar11,'\x01');
          if ((char)uVar6 != '\0') {
            puVar5 = (undefined4 *)&DAT_00463724;
            puVar9 = local_128;
            for (uVar7 = uVar11 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
              *puVar9 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar9 = puVar9 + 1;
            }
            for (uVar7 = uVar11 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
              *(undefined1 *)puVar9 = *(undefined1 *)puVar5;
              puVar5 = (undefined4 *)((int)puVar5 + 1);
              puVar9 = (undefined4 *)((int)puVar9 + 1);
            }
            FUN_00402700(local_12c,uVar11);
          }
          local_4 = 0xb;
          local_dc[0] = local_167;
          FUN_00401cf0(local_dc,'\0');
          uVar11 = 0xffffffff;
          pcVar8 = "edu_frm_answer";
          do {
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1;
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          uVar11 = ~uVar11 - 1;
          uVar6 = FUN_00401de0(local_dc,uVar11,'\x01');
          if ((char)uVar6 != '\0') {
            pcVar8 = "edu_frm_answer";
            pcVar10 = local_d8;
            for (uVar7 = uVar11 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
              *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
              pcVar8 = pcVar8 + 4;
              pcVar10 = pcVar10 + 4;
            }
            for (uVar7 = uVar11 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
              *pcVar10 = *pcVar8;
              pcVar8 = pcVar8 + 1;
              pcVar10 = pcVar10 + 1;
            }
            FUN_00402700(local_dc,uVar11);
          }
          local_4 = CONCAT31(local_4._1_3_,0xc);
          puVar5 = (undefined4 *)FUN_00410e40();
          iVar2 = FUN_00410f00(puVar5);
          pvVar4 = *(void **)(iVar2 + 0x5e);
          while( true ) {
            if (pvVar4 == *(void **)(iVar2 + 0x62)) {
              local_15e = local_16a;
                    /* WARNING: Subroutine does not return */
              __CxxThrowException_8(&local_15e,&DAT_0045d678);
            }
            uVar11 = FUN_004045f0(pvVar4,(int)local_dc);
            if (uVar11 == 0) break;
            pvVar4 = (void *)((int)pvVar4 + 0x14);
          }
          iVar2 = *(int *)((int)pvVar4 + 0x10);
          pvVar4 = *(void **)(iVar2 + 0x76);
          while( true ) {
            if (pvVar4 == *(void **)(iVar2 + 0x7a)) {
              local_158 = local_16a;
                    /* WARNING: Subroutine does not return */
              __CxxThrowException_8(&local_158,&DAT_0045d678);
            }
            uVar11 = FUN_004045f0(pvVar4,(int)local_12c);
            if (uVar11 == 0) break;
            pvVar4 = (void *)((int)pvVar4 + 0x14);
          }
          FUN_00444ea0(*(void **)((int)pvVar4 + 0x10),s_c_2_jpg_0046371c);
          local_4 = CONCAT31(local_4._1_3_,0xb);
          FUN_00401cf0(local_dc,'\x01');
          local_4 = 0xffffffff;
          FUN_00401cf0(local_12c,'\x01');
          iVar2 = FUN_004030c0(0x43);
          while (iVar2 != 0) {
            FUN_0042c10d();
            iVar2 = FUN_004030c0(0x43);
          }
          puVar13 = (undefined1 *)0x2;
          pvVar4 = (void *)FUN_00410e40();
          FUN_00413b00(pvVar4,puVar13);
          local_10c[0] = local_167;
          FUN_00401cf0(local_10c,'\0');
          uVar11 = 0xffffffff;
          pcVar8 = &DAT_00463724;
          do {
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1;
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          uVar11 = ~uVar11 - 1;
          uVar6 = FUN_00401de0(local_10c,uVar11,'\x01');
          if ((char)uVar6 != '\0') {
            puVar5 = (undefined4 *)&DAT_00463724;
            puVar9 = local_108;
            for (uVar7 = uVar11 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
              *puVar9 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar9 = puVar9 + 1;
            }
            for (uVar7 = uVar11 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
              *(undefined1 *)puVar9 = *(undefined1 *)puVar5;
              puVar5 = (undefined4 *)((int)puVar5 + 1);
              puVar9 = (undefined4 *)((int)puVar9 + 1);
            }
            FUN_00402700(local_10c,uVar11);
          }
          local_bc[0] = local_167;
          local_4 = 0xd;
          FUN_00401cf0(local_bc,'\0');
          uVar11 = 0xffffffff;
          pcVar8 = "edu_frm_answer";
          do {
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1;
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          uVar11 = ~uVar11 - 1;
          uVar6 = FUN_00401de0(local_bc,uVar11,'\x01');
          if ((char)uVar6 != '\0') {
            pcVar8 = "edu_frm_answer";
            pcVar10 = local_b8;
            for (uVar7 = uVar11 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
              *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
              pcVar8 = pcVar8 + 4;
              pcVar10 = pcVar10 + 4;
            }
            for (uVar7 = uVar11 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
              *pcVar10 = *pcVar8;
              pcVar8 = pcVar8 + 1;
              pcVar10 = pcVar10 + 1;
            }
            FUN_00402700(local_bc,uVar11);
          }
          local_4 = CONCAT31(local_4._1_3_,0xe);
          puVar5 = (undefined4 *)FUN_00410e40();
          iVar2 = FUN_00410f00(puVar5);
          pvVar4 = *(void **)(iVar2 + 0x5e);
          while( true ) {
            if (pvVar4 == *(void **)(iVar2 + 0x62)) {
              local_160 = local_16a;
                    /* WARNING: Subroutine does not return */
              __CxxThrowException_8(&local_160,&DAT_0045d678);
            }
            uVar11 = FUN_004045f0(pvVar4,(int)local_bc);
            if (uVar11 == 0) break;
            pvVar4 = (void *)((int)pvVar4 + 0x14);
          }
          iVar2 = *(int *)((int)pvVar4 + 0x10);
          pvVar4 = *(void **)(iVar2 + 0x76);
          while( true ) {
            if (pvVar4 == *(void **)(iVar2 + 0x7a)) {
              local_152 = local_16a;
                    /* WARNING: Subroutine does not return */
              __CxxThrowException_8(&local_152,&DAT_0045d678);
            }
            uVar11 = FUN_004045f0(pvVar4,(int)local_10c);
            if (uVar11 == 0) break;
            pvVar4 = (void *)((int)pvVar4 + 0x14);
          }
          FUN_00444ea0(*(void **)((int)pvVar4 + 0x10),s_c_0_jpg_00463714);
          local_4 = CONCAT31(local_4._1_3_,0xd);
          FUN_00401cf0(local_bc,'\x01');
          local_4 = 0xffffffff;
          FUN_00401cf0(local_10c,'\x01');
        }
      }
    }
    else {
      in_stack_fffffe74 = 0x4031b0;
      FUN_004265ba((byte *)s__s__d___Illegal_Processtype_00463768);
    }
    iVar2 = FUN_00415b60();
    cVar1 = FUN_004188e0(iVar2);
    if (cVar1 != '\0') {
      FUN_004262e6((byte *)s__s__d___FASE_Education_succeeded_004636a4);
      ExceptionList = local_c;
      return 1;
    }
  } while( true );
}


