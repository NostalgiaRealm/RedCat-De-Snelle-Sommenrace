
/* ==== FUN_004072c0 @ 004072c0 ==== 
 * signature: undefined __stdcall FUN_004072c0(int param_1)
 * body: 004072c0-00407f49;00408260-00408297
 */

void FUN_004072c0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  char *pcVar6;
  char local_1070 [1024];
  char local_c70 [1024];
  char local_870 [1024];
  char local_470 [1036];
  undefined4 uStackY_64;
  undefined4 local_44;
  void *pvStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00458378;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_0044dd90();
  FUN_004262e6((byte *)s_Frame_Edu_A_installed__00464930);
  iVar4 = 0;
  do {
    FUN_0044e295(local_470,0x400,(byte *)s_btn_edu_num__d_00464920);
    local_44 = 0x407326;
    FUN_0044e295(local_1070,0x400,(byte *)s_e_btn__d1_jpg_00464910);
    local_44 = iVar4;
    FUN_0044e295(local_870,0x400,(byte *)s_e_btn__d2_jpg_00464900);
    uStackY_64 = 0x407354;
    FUN_0044e295(local_c70,0x400,(byte *)s_e_btn__d3_jpg_004648f0);
    FUN_00401cf0(&stack0xffffffdc,'\0');
    uVar3 = 0xffffffff;
    pcVar6 = "edu_frm_answer";
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(&stack0xffffffdc,(undefined4 *)"edu_frm_answer",~uVar3 - 1);
    local_8 = 0;
    pvVar5 = *(void **)(param_1 + 0x5e);
    while( true ) {
      if (pvVar5 == *(void **)(param_1 + 0x62)) {
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&stack0xffffffb9,&DAT_0045d678);
      }
      uVar3 = FUN_004045f0(pvVar5,(int)&stack0xffffffdc);
      if (uVar3 == 0) break;
      pvVar5 = (void *)((int)pvVar5 + 0x14);
    }
    uVar2 = FUN_004455c0(*(undefined4 *)((int)pvVar5 + 0x10),local_470,local_1070,local_870,
                         local_c70);
    local_8 = 0xffffffff;
    FUN_00401cf0(&stack0xffffffdc,'\x01');
    if ((char)uVar2 == '\0') {
      FUN_004262e6((byte *)s_RRM__Failed_to_create_Button__d_F_004648b4);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 10);
  FUN_00401cf0(&stack0xffffffdc,param_1._3_1_);
  uVar3 = 0xffffffff;
  pcVar6 = "edu_frm_answer";
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(&stack0xffffffdc,(undefined4 *)"edu_frm_answer",~uVar3 - 1);
  local_8 = 1;
  pvVar5 = *(void **)(param_1 + 0x5e);
  while( true ) {
    if (pvVar5 == *(void **)(param_1 + 0x62)) {
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&stack0xffffffc0,&DAT_0045d678);
    }
    uVar3 = FUN_004045f0(pvVar5,(int)&stack0xffffffdc);
    if (uVar3 == 0) break;
    pvVar5 = (void *)((int)pvVar5 + 0x14);
  }
  uVar2 = FUN_004455c0(*(undefined4 *)((int)pvVar5 + 0x10),s_btn_edu_erase_00463704,
                       s_ed_er_1_jpg_004636ec,s_ed_er_2_jpg_004648a8,s_ed_er_3_jpg_004636f8);
  local_8 = 0xffffffff;
  FUN_00401cf0(&stack0xffffffdc,'\x01');
  if ((char)uVar2 == '\0') {
    FUN_004262e6((byte *)s_RRM__Failed_to_create_Erase_Butt_00464868);
  }
  FUN_00401cf0(&stack0xffffffdc,param_1._3_1_);
  uVar3 = 0xffffffff;
  pcVar6 = "edu_frm_answer";
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(&stack0xffffffdc,(undefined4 *)"edu_frm_answer",~uVar3 - 1);
  local_8 = 2;
  pvVar5 = *(void **)(param_1 + 0x5e);
  while( true ) {
    if (pvVar5 == *(void **)(param_1 + 0x62)) {
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&stack0xffffffc2,&DAT_0045d678);
    }
    uVar3 = FUN_004045f0(pvVar5,(int)&stack0xffffffdc);
    if (uVar3 == 0) break;
    pvVar5 = (void *)((int)pvVar5 + 0x14);
  }
  uVar2 = FUN_004455c0(*(undefined4 *)((int)pvVar5 + 0x10),s_btn_edu_ok_004636e0,
                       s_ed_ok_1_jpg_004636c8,s_ed_ok_2_jpg_0046485c,s_ed_ok_3_jpg_004636d4);
  local_8 = 0xffffffff;
  FUN_00401cf0(&stack0xffffffdc,'\x01');
  if ((char)uVar2 == '\0') {
    FUN_004262e6((byte *)s_RRM__Failed_to_create_OK_Button_f_00464820);
  }
  local_8 = 3;
  FUN_00401cf0(&stack0xffffffc8,'\0');
  uVar3 = 0xffffffff;
  pcVar6 = s_btn_edu_num_0_00464810;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(&stack0xffffffc8,(undefined4 *)s_btn_edu_num_0_00464810,~uVar3 - 1);
  local_8._0_1_ = 4;
  FUN_00401cf0(&stack0xffffffdc,param_1._3_1_);
  uVar3 = 0xffffffff;
  pcVar6 = "edu_frm_answer";
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(&stack0xffffffdc,(undefined4 *)"edu_frm_answer",~uVar3 - 1);
  local_8 = CONCAT31(local_8._1_3_,5);
  pvVar5 = *(void **)(param_1 + 0x5e);
  while( true ) {
    if (pvVar5 == *(void **)(param_1 + 0x62)) {
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&stack0xffffffc4,&DAT_0045d678);
    }
    uVar3 = FUN_004045f0(pvVar5,(int)&stack0xffffffdc);
    if (uVar3 == 0) break;
    pvVar5 = (void *)((int)pvVar5 + 0x14);
  }
  iVar4 = *(int *)((int)pvVar5 + 0x10);
  pvVar5 = *(void **)(iVar4 + 0x76);
  while( true ) {
    if (pvVar5 == *(void **)(iVar4 + 0x7a)) {
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&stack0xffffffc6,&DAT_0045d678);
    }
    uVar3 = FUN_004045f0(pvVar5,(int)&stack0xffffffc8);
    if (uVar3 == 0) break;
    pvVar5 = (void *)((int)pvVar5 + 0x14);
  }
  local_8._0_1_ = 4;
  *(code **)(*(int *)((int)pvVar5 + 0x10) + 8) = FUN_00406870;
  FUN_00401cf0(&stack0xffffffdc,'\x01');
  local_8._0_1_ = 3;
  FUN_00401cf0(&stack0xffffffc8,'\x01');
  FUN_00401cf0(&stack0xffffffdc,param_1._3_1_);
  uVar3 = 0xffffffff;
  pcVar6 = s_btn_edu_num_1_00464800;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(&stack0xffffffdc,(undefined4 *)s_btn_edu_num_1_00464800,~uVar3 - 1);
  local_8._0_1_ = 6;
  FUN_00401cf0(&stack0xffffffc8,'\0');
  uVar3 = 0xffffffff;
  pcVar6 = "edu_frm_answer";
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(&stack0xffffffc8,(undefined4 *)"edu_frm_answer",~uVar3 - 1);
  local_8 = CONCAT31(local_8._1_3_,7);
  pvVar5 = *(void **)(param_1 + 0x5e);
  while( true ) {
    if (pvVar5 == *(void **)(param_1 + 0x62)) {
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&stack0xffffffb5,&DAT_0045d678);
    }
    uVar3 = FUN_004045f0(pvVar5,(int)&stack0xffffffc8);
    if (uVar3 == 0) break;
    pvVar5 = (void *)((int)pvVar5 + 0x14);
  }
  iVar4 = *(int *)((int)pvVar5 + 0x10);
  pvVar5 = *(void **)(iVar4 + 0x76);
  while( true ) {
    if (pvVar5 == *(void **)(iVar4 + 0x7a)) {
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&stack0xffffffc7,&DAT_0045d678);
    }
    uVar3 = FUN_004045f0(pvVar5,(int)&stack0xffffffdc);
    if (uVar3 == 0) break;
    pvVar5 = (void *)((int)pvVar5 + 0x14);
  }
  local_8._0_1_ = 6;
  *(code **)(*(int *)((int)pvVar5 + 0x10) + 8) = FUN_00406910;
  FUN_00401cf0(&stack0xffffffc8,'\x01');
  local_8._0_1_ = 3;
  FUN_00401cf0(&stack0xffffffdc,'\x01');
  FUN_00401cf0(&stack0xffffffdc,param_1._3_1_);
  uVar3 = 0xffffffff;
  pcVar6 = s_btn_edu_num_2_004647f0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(&stack0xffffffdc,(undefined4 *)s_btn_edu_num_2_004647f0,~uVar3 - 1);
  local_8._0_1_ = 8;
  FUN_00401cf0(&stack0xffffffc8,'\0');
  uVar3 = 0xffffffff;
  pcVar6 = "edu_frm_answer";
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(&stack0xffffffc8,(undefined4 *)"edu_frm_answer",~uVar3 - 1);
  local_8 = CONCAT31(local_8._1_3_,9);
  pvVar5 = *(void **)(param_1 + 0x5e);
  while( true ) {
    if (pvVar5 == *(void **)(param_1 + 0x62)) {
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&stack0xffffffb3,&DAT_0045d678);
    }
    uVar3 = FUN_004045f0(pvVar5,(int)&stack0xffffffc8);
    if (uVar3 == 0) break;
    pvVar5 = (void *)((int)pvVar5 + 0x14);
  }
  iVar4 = *(int *)((int)pvVar5 + 0x10);
  pvVar5 = *(void **)(iVar4 + 0x76);
  while( true ) {
    if (pvVar5 == *(void **)(iVar4 + 0x7a)) {
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&stack0xffffffb4,&DAT_0045d678);
    }
    uVar3 = FUN_004045f0(pvVar5,(int)&stack0xffffffdc);
    if (uVar3 == 0) break;
    pvVar5 = (void *)((int)pvVar5 + 0x14);
  }
  local_8._0_1_ = 8;
  *(code **)(*(int *)((int)pvVar5 + 0x10) + 8) = FUN_004069b0;
  FUN_00401cf0(&stack0xffffffc8,'\x01');
  local_8._0_1_ = 3;
  FUN_00401cf0(&stack0xffffffdc,'\x01');
  FUN_00401cf0(&stack0xffffffdc,param_1._3_1_);
  uVar3 = 0xffffffff;
  pcVar6 = s_btn_edu_num_3_004647e0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(&stack0xffffffdc,(undefined4 *)s_btn_edu_num_3_004647e0,~uVar3 - 1);
  local_8._0_1_ = 10;
  FUN_00401cf0(&stack0xffffffc8,'\0');
  uVar3 = 0xffffffff;
  pcVar6 = "edu_frm_answer";
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(&stack0xffffffc8,(undefined4 *)"edu_frm_answer",~uVar3 - 1);
  local_8 = CONCAT31(local_8._1_3_,0xb);
  pvVar5 = *(void **)(param_1 + 0x5e);
  while( true ) {
    if (pvVar5 == *(void **)(param_1 + 0x62)) {
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&stack0xffffffb6,&DAT_0045d678);
    }
    uVar3 = FUN_004045f0(pvVar5,(int)&stack0xffffffc8);
    if (uVar3 == 0) break;
    pvVar5 = (void *)((int)pvVar5 + 0x14);
  }
  iVar4 = *(int *)((int)pvVar5 + 0x10);
  pvVar5 = *(void **)(iVar4 + 0x76);
  while( true ) {
    if (pvVar5 == *(void **)(iVar4 + 0x7a)) {
      local_44._0_2_ = CONCAT11(param_1._3_1_,(undefined1)local_44);
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8((int)&local_44 + 1,&DAT_0045d678);
    }
    uVar3 = FUN_004045f0(pvVar5,(int)&stack0xffffffdc);
    if (uVar3 == 0) break;
    pvVar5 = (void *)((int)pvVar5 + 0x14);
  }
  local_8._0_1_ = 10;
  *(code **)(*(int *)((int)pvVar5 + 0x10) + 8) = FUN_00406a50;
  FUN_00401cf0(&stack0xffffffc8,'\x01');
  local_8._0_1_ = 3;
  FUN_00401cf0(&stack0xffffffdc,'\x01');
  FUN_00401cf0(&stack0xffffffdc,param_1._3_1_);
  uVar3 = 0xffffffff;
  pcVar6 = s_btn_edu_num_4_004647d0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(&stack0xffffffdc,(undefined4 *)s_btn_edu_num_4_004647d0,~uVar3 - 1);
  local_8._0_1_ = 0xc;
  FUN_00401cf0(&stack0xffffffc8,'\0');
  uVar3 = 0xffffffff;
  pcVar6 = "edu_frm_answer";
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(&stack0xffffffc8,(undefined4 *)"edu_frm_answer",~uVar3 - 1);
  local_8 = CONCAT31(local_8._1_3_,0xd);
  pvVar5 = *(void **)(param_1 + 0x5e);
  while( true ) {
    if (pvVar5 == *(void **)(param_1 + 0x62)) {
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&stack0xffffffb8,&DAT_0045d678);
    }
    uVar3 = FUN_004045f0(pvVar5,(int)&stack0xffffffc8);
    if (uVar3 == 0) break;
    pvVar5 = (void *)((int)pvVar5 + 0x14);
  }
  iVar4 = *(int *)((int)pvVar5 + 0x10);
  pvVar5 = *(void **)(iVar4 + 0x76);
  while( true ) {
    if (pvVar5 == *(void **)(iVar4 + 0x7a)) {
      local_44 = CONCAT13(param_1._3_1_,(undefined3)local_44);
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8((int)&local_44 + 3,&DAT_0045d678);
    }
    uVar3 = FUN_004045f0(pvVar5,(int)&stack0xffffffdc);
    if (uVar3 == 0) break;
    pvVar5 = (void *)((int)pvVar5 + 0x14);
  }
  local_8._0_1_ = 0xc;
  *(code **)(*(int *)((int)pvVar5 + 0x10) + 8) = FUN_00406af0;
  FUN_00401cf0(&stack0xffffffc8,'\x01');
  local_8._0_1_ = 3;
  FUN_00401cf0(&stack0xffffffdc,'\x01');
  FUN_00401cf0(&stack0xffffffdc,param_1._3_1_);
  uVar3 = 0xffffffff;
  pcVar6 = s_btn_edu_num_5_004647c0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(&stack0xffffffdc,(undefined4 *)s_btn_edu_num_5_004647c0,~uVar3 - 1);
  local_8._0_1_ = 0xe;
  FUN_00401cf0(&stack0xffffffc8,'\0');
  uVar3 = 0xffffffff;
  pcVar6 = "edu_frm_answer";
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(&stack0xffffffc8,(undefined4 *)"edu_frm_answer",~uVar3 - 1);
  local_8 = CONCAT31(local_8._1_3_,0xf);
  pvVar5 = *(void **)(param_1 + 0x5e);
  while( true ) {
    if (pvVar5 == *(void **)(param_1 + 0x62)) {
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&stack0xffffffba,&DAT_0045d678);
    }
    uVar3 = FUN_004045f0(pvVar5,(int)&stack0xffffffc8);
    if (uVar3 == 0) break;
    pvVar5 = (void *)((int)pvVar5 + 0x14);
  }
  iVar4 = *(int *)((int)pvVar5 + 0x10);
  pvVar5 = *(void **)(iVar4 + 0x76);
  while( true ) {
    if (pvVar5 == *(void **)(iVar4 + 0x7a)) {
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&stack0xffffffc1,&DAT_0045d678);
    }
    uVar3 = FUN_004045f0(pvVar5,(int)&stack0xffffffdc);
    if (uVar3 == 0) break;
    pvVar5 = (void *)((int)pvVar5 + 0x14);
  }
  local_8._0_1_ = 0xe;
  *(code **)(*(int *)((int)pvVar5 + 0x10) + 8) = FUN_00406b90;
  FUN_00401cf0(&stack0xffffffc8,'\x01');
  local_8._0_1_ = 3;
  FUN_00401cf0(&stack0xffffffdc,'\x01');
  FUN_00401cf0(&stack0xffffffdc,param_1._3_1_);
  uVar3 = 0xffffffff;
  pcVar6 = s_btn_edu_num_6_004647b0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(&stack0xffffffdc,(undefined4 *)s_btn_edu_num_6_004647b0,~uVar3 - 1);
  local_8._0_1_ = 0x10;
  FUN_00401cf0(&stack0xffffffc8,'\0');
  uVar3 = 0xffffffff;
  pcVar6 = "edu_frm_answer";
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(&stack0xffffffc8,(undefined4 *)"edu_frm_answer",~uVar3 - 1);
  local_8 = CONCAT31(local_8._1_3_,0x11);
  pvVar5 = *(void **)(param_1 + 0x5e);
  while( true ) {
    if (pvVar5 == *(void **)(param_1 + 0x62)) {
      local_44 = CONCAT31(local_44._1_3_,param_1._3_1_);
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&local_44,&DAT_0045d678);
    }
    uVar3 = FUN_004045f0(pvVar5,(int)&stack0xffffffc8);
    if (uVar3 == 0) break;
    pvVar5 = (void *)((int)pvVar5 + 0x14);
  }
  iVar4 = *(int *)((int)pvVar5 + 0x10);
  pvVar5 = *(void **)(iVar4 + 0x76);
  while( true ) {
    if (pvVar5 == *(void **)(iVar4 + 0x7a)) {
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&stack0xffffffc3,&DAT_0045d678);
    }
    uVar3 = FUN_004045f0(pvVar5,(int)&stack0xffffffdc);
    if (uVar3 == 0) break;
    pvVar5 = (void *)((int)pvVar5 + 0x14);
  }
  local_8._0_1_ = 0x10;
  *(code **)(*(int *)((int)pvVar5 + 0x10) + 8) = FUN_00406c30;
  FUN_00401cf0(&stack0xffffffc8,'\x01');
  local_8._0_1_ = 3;
  FUN_00401cf0(&stack0xffffffdc,'\x01');
  FUN_00401cf0(&stack0xffffffdc,param_1._3_1_);
  uVar3 = 0xffffffff;
  pcVar6 = s_btn_edu_num_7_004647a0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(&stack0xffffffdc,(undefined4 *)s_btn_edu_num_7_004647a0,~uVar3 - 1);
  local_8._0_1_ = 0x12;
  FUN_00401cf0(&stack0xffffffc8,'\0');
  uVar3 = 0xffffffff;
  pcVar6 = "edu_frm_answer";
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(&stack0xffffffc8,(undefined4 *)"edu_frm_answer",~uVar3 - 1);
  local_8 = CONCAT31(local_8._1_3_,0x13);
  pvVar5 = *(void **)(param_1 + 0x5e);
  while( true ) {
    if (pvVar5 == *(void **)(param_1 + 0x62)) {
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&stack0xffffffb7,&DAT_0045d678);
    }
    uVar3 = FUN_004045f0(pvVar5,(int)&stack0xffffffc8);
    if (uVar3 == 0) break;
    pvVar5 = (void *)((int)pvVar5 + 0x14);
  }
  iVar4 = *(int *)((int)pvVar5 + 0x10);
  pvVar5 = *(void **)(iVar4 + 0x76);
  while( true ) {
    if (pvVar5 == *(void **)(iVar4 + 0x7a)) {
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&stack0xffffffc5,&DAT_0045d678);
    }
    uVar3 = FUN_004045f0(pvVar5,(int)&stack0xffffffdc);
    if (uVar3 == 0) break;
    pvVar5 = (void *)((int)pvVar5 + 0x14);
  }
  local_8._0_1_ = 0x12;
  *(code **)(*(int *)((int)pvVar5 + 0x10) + 8) = FUN_00406cd0;
  FUN_00401cf0(&stack0xffffffc8,'\x01');
  local_8._0_1_ = 3;
  FUN_00401cf0(&stack0xffffffdc,'\x01');
  FUN_00401cf0(&stack0xffffffdc,param_1._3_1_);
  uVar3 = 0xffffffff;
  pcVar6 = s_btn_edu_num_8_00464790;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(&stack0xffffffdc,(undefined4 *)s_btn_edu_num_8_00464790,~uVar3 - 1);
  local_8._0_1_ = 0x14;
  FUN_00401cf0(&stack0xffffffc8,'\0');
  uVar3 = 0xffffffff;
  pcVar6 = "edu_frm_answer";
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(&stack0xffffffc8,(undefined4 *)"edu_frm_answer",~uVar3 - 1);
  local_8 = CONCAT31(local_8._1_3_,0x15);
  pvVar5 = *(void **)(param_1 + 0x5e);
  while( true ) {
    if (pvVar5 == *(void **)(param_1 + 0x62)) {
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&stack0xffffffbb,&DAT_0045d678);
    }
    uVar3 = FUN_004045f0(pvVar5,(int)&stack0xffffffc8);
    if (uVar3 == 0) break;
    pvVar5 = (void *)((int)pvVar5 + 0x14);
  }
  iVar4 = *(int *)((int)pvVar5 + 0x10);
  pvVar5 = *(void **)(iVar4 + 0x76);
  while( true ) {
    if (pvVar5 == *(void **)(iVar4 + 0x7a)) {
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&stack0xffffffb2,&DAT_0045d678);
    }
    uVar3 = FUN_004045f0(pvVar5,(int)&stack0xffffffdc);
    if (uVar3 == 0) break;
    pvVar5 = (void *)((int)pvVar5 + 0x14);
  }
  local_8._0_1_ = 0x14;
  *(code **)(*(int *)((int)pvVar5 + 0x10) + 8) = FUN_00406d70;
  FUN_00401cf0(&stack0xffffffc8,'\x01');
  local_8._0_1_ = 3;
  FUN_00401cf0(&stack0xffffffdc,'\x01');
  FUN_00401cf0(&stack0xffffffdc,param_1._3_1_);
  uVar3 = 0xffffffff;
  pcVar6 = s_btn_edu_num_9_00464780;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(&stack0xffffffdc,(undefined4 *)s_btn_edu_num_9_00464780,~uVar3 - 1);
  local_8._0_1_ = 0x16;
  FUN_00401cf0(&stack0xffffffc8,'\0');
  uVar3 = 0xffffffff;
  pcVar6 = "edu_frm_answer";
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(&stack0xffffffc8,(undefined4 *)"edu_frm_answer",~uVar3 - 1);
  pvVar5 = *(void **)(param_1 + 0x5e);
  local_8._0_1_ = 0x17;
  while( true ) {
    if (pvVar5 == *(void **)(param_1 + 0x62)) {
      local_44._0_3_ = CONCAT12(param_1._3_1_,(undefined2)local_44);
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8((int)&local_44 + 2,&DAT_0045d678);
    }
    uVar3 = FUN_004045f0(pvVar5,(int)&stack0xffffffc8);
    if (uVar3 == 0) break;
    pvVar5 = (void *)((int)pvVar5 + 0x14);
  }
  iVar4 = FUN_00409d50((void *)(*(int *)((int)pvVar5 + 0x10) + 0x72),&stack0xffffffdc);
  *(code **)(iVar4 + 8) = FUN_00406e10;
  local_8._0_1_ = 0x16;
  FUN_00401cf0(&stack0xffffffc8,'\x01');
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_00401cf0(&stack0xffffffdc,'\x01');
  FUN_00407f67();
  return;
}


