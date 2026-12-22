
/* ==== FUN_00412930 @ 00412930 ==== 
 * signature: undefined __fastcall FUN_00412930(int * param_1)
 * body: 00412930-0041329e
 */

void __fastcall FUN_00412930(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  undefined4 unaff_EBX;
  LPCSTR pCVar10;
  char *pcVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  undefined1 uVar14;
  undefined1 auStack_4a8 [3];
  undefined1 local_4a5;
  undefined1 local_4a4 [4];
  byte *local_4a0;
  uint local_49c;
  undefined1 uStack_495;
  undefined1 auStack_494 [4];
  undefined1 local_490 [12];
  int iStack_484;
  undefined4 local_480;
  undefined1 *local_47c;
  int iStack_474;
  LPCSTR local_470;
  undefined4 uStack_46c;
  int *local_460;
  undefined4 local_45c;
  undefined4 local_458;
  int iStack_450;
  undefined1 local_44c [8];
  undefined1 auStack_444 [8];
  undefined1 local_43c [44];
  char acStack_410 [4];
  CHAR local_40c [1016];
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004590eb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_460 = param_1;
  FUN_00401cf0(local_44c,'\0');
  local_4 = 0;
  FUN_0044e3ac(local_43c,0x10,3,FUN_00404dc0);
  local_4._0_1_ = 1;
  local_480 = CONCAT31(local_480._1_3_,local_4a5);
  FUN_00401cf0(&local_480,'\0');
  local_4._0_1_ = 2;
  local_45c = CONCAT31(local_45c._1_3_,local_4a5);
  FUN_00401cf0(&local_45c,'\0');
  local_470 = (LPCSTR)CONCAT31(local_470._1_3_,local_4a5);
  local_4._0_1_ = 3;
  FUN_00401cf0(&local_470,'\0');
  local_4._0_1_ = 4;
  FUN_004262e6((byte *)s__s__d___Start_showing_current_qu_00465c6c);
  FUN_004262e6((byte *)s_Copy_current_screen_to_backscree_00465978);
  FUN_0042cb21(0,1,0,0,DAT_00468980,DAT_00468984,4);
  FUN_00426a33();
  if (*(int *)((int)param_1 + 0x117) != 0) {
    FUN_004262e6((byte *)s_Generate_URL_for_MC_UPDATE_____00465b80);
    FUN_004296d4(s_Interface_004633e4,s_EducationB_004657c4,local_40c,0x400);
    local_490[0] = local_4a5;
    FUN_00401cf0(local_490,'\0');
    uVar8 = 0xffffffff;
    pcVar11 = &DAT_00465b70;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_490,(undefined4 *)&DAT_00465b70,~uVar8 - 1);
    puVar5 = local_490;
    puVar13 = local_4a4;
    local_4._0_1_ = 0xc;
    pvVar4 = (void *)FUN_0041ccc0();
    puVar5 = FUN_0041cd50(pvVar4,puVar13,(int)puVar5);
    local_4._0_1_ = 0xd;
    FUN_00402500(&local_480,puVar5,0,0xffffffff);
    local_4._0_1_ = 0xc;
    FUN_00401cf0(local_4a4,'\x01');
    local_4 = CONCAT31(local_4._1_3_,4);
    FUN_00401cf0(local_490,'\x01');
    FUN_004262e6(&DAT_004657bc);
    FUN_004262e6((byte *)s_Load_new_interface_for_MC_questi_00465b3c);
    FUN_004262e6((byte *)s__s__d___Set_onload_event_00465b20);
    local_4a4[0] = local_4a5;
    FUN_00401cf0(local_4a4,'\0');
    uVar8 = 0xffffffff;
    pcVar11 = "edu_frm_answer";
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8 - 1;
    uVar6 = FUN_00401de0(local_4a4,uVar8,'\x01');
    if ((char)uVar6 != '\0') {
      pbVar7 = (byte *)"edu_frm_answer";
      pbVar12 = local_4a0;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pbVar12 = *(undefined4 *)pbVar7;
        pbVar7 = pbVar7 + 4;
        pbVar12 = pbVar12 + 4;
      }
      for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pbVar12 = *pbVar7;
        pbVar7 = pbVar7 + 1;
        pbVar12 = pbVar12 + 1;
      }
      FUN_00402700(local_4a4,uVar8);
    }
    piVar3 = local_460;
    local_4._0_1_ = 0xe;
    iVar2 = *local_460;
    pvVar4 = *(void **)(iVar2 + 0x5e);
    if (pvVar4 != *(void **)(iVar2 + 0x62)) {
      do {
        uVar8 = FUN_004045f0(pvVar4,(int)local_4a4);
        if (uVar8 == 0) {
          local_4 = CONCAT31(local_4._1_3_,4);
          *(code **)(*(int *)((int)pvVar4 + 0x10) + 0x14) = FUN_00406630;
          FUN_00401cf0(local_4a4,'\x01');
          FUN_004262e6((byte *)s__s__d___Navigate_to_page_00465b04);
          local_4a4[0] = local_4a5;
          FUN_00401cf0(local_4a4,'\0');
          uVar8 = 0xffffffff;
          pcVar11 = "edu_frm_answer";
          goto code_r0x004130a4;
        }
        pvVar4 = (void *)((int)pvVar4 + 0x14);
      } while (pvVar4 != *(void **)(iVar2 + 0x62));
    }
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_4a5,&DAT_0045d678);
  }
  FUN_004296d4(s_Interface_004633e4,s_EducationA_00465948,local_40c,0x400);
  local_4a4[0] = local_4a5;
  FUN_00401cf0(local_4a4,'\0');
  uVar8 = 0xffffffff;
  pcVar11 = &DAT_00465c5c;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_4a4,(undefined4 *)&DAT_00465c5c,~uVar8 - 1);
  puVar5 = local_4a4;
  puVar13 = local_490;
  local_4._0_1_ = 5;
  pvVar4 = (void *)FUN_0041ccc0();
  puVar5 = FUN_0041cd50(pvVar4,puVar13,(int)puVar5);
  local_4._0_1_ = 6;
  FUN_00402500(&local_480,puVar5,0,0xffffffff);
  local_4._0_1_ = 5;
  FUN_00401cf0(local_490,'\x01');
  local_4._0_1_ = 4;
  FUN_00401cf0(local_4a4,'\x01');
  FUN_004262e6((byte *)s_Load_new_interface_for_open_ques_00465c2c);
  FUN_004262e6((byte *)s_GAME_INTERFACE___s__00465904);
  FUN_004262e6((byte *)s__s__d__OnEduAComplete_00465c14);
  local_4a4[0] = local_4a5;
  FUN_00401cf0(local_4a4,'\0');
  uVar8 = 0xffffffff;
  pcVar11 = "edu_frm_answer";
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_4a4,(undefined4 *)"edu_frm_answer",~uVar8 - 1);
  iVar2 = *param_1;
  local_4._0_1_ = 7;
  pvVar4 = *(void **)(iVar2 + 0x5e);
  if (pvVar4 != *(void **)(iVar2 + 0x62)) {
    do {
      uVar8 = FUN_004045f0(pvVar4,(int)local_4a4);
      if (uVar8 == 0) {
        local_4._0_1_ = 4;
        *(code **)(*(int *)((int)pvVar4 + 0x10) + 0x14) = FUN_00406610;
        FUN_00401cf0(local_4a4,'\x01');
        FUN_004262e6((byte *)s__s__d__OnEduAComplete_done_00465bf8);
        local_4a4[0] = local_4a5;
        FUN_00401cf0(local_4a4,'\0');
        uVar8 = 0xffffffff;
        pcVar11 = "edu_frm_answer";
        goto code_r0x00412bed;
      }
      pvVar4 = (void *)((int)pvVar4 + 0x14);
    } while (pvVar4 != *(void **)(iVar2 + 0x62));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_4a5,&DAT_0045d678);
  while( true ) {
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    if (cVar1 == '\0') break;
code_r0x004130a4:
    if (uVar8 == 0) break;
  }
  uVar8 = ~uVar8 - 1;
  uVar6 = FUN_00401de0(local_4a4,uVar8,'\x01');
  if ((char)uVar6 != '\0') {
    pbVar7 = (byte *)"edu_frm_answer";
    pbVar12 = local_4a0;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pbVar12 = *(undefined4 *)pbVar7;
      pbVar7 = pbVar7 + 4;
      pbVar12 = pbVar12 + 4;
    }
    for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pbVar12 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      pbVar12 = pbVar12 + 1;
    }
    FUN_00402700(local_4a4,uVar8);
  }
  local_4 = CONCAT31(local_4._1_3_,0xf);
  puVar5 = &DAT_0045b3e4;
  if (local_47c != (undefined1 *)0x0) {
    puVar5 = local_47c;
  }
  iVar2 = *piVar3;
  pvVar4 = *(void **)(iVar2 + 0x5e);
  if (pvVar4 != *(void **)(iVar2 + 0x62)) {
    do {
      pbVar7 = local_4a0;
      if (local_4a0 == (byte *)0x0) {
        pbVar7 = &DAT_0045b3e4;
      }
      uVar8 = FUN_0040ef40(pvVar4,0,*(uint *)((int)pvVar4 + 8),pbVar7,local_49c);
      if (uVar8 == 0) {
        (**(code **)(**(int **)((int)pvVar4 + 0x10) + 0x20))(puVar5);
        pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,4);
        FUN_00401cf0(auStack_4a8,'\x01');
        FUN_004262e6((byte *)s__s__d___Navigate_to_page_done_00465ae4);
        goto LAB_0041317a;
      }
      pvVar4 = (void *)((int)pvVar4 + 0x14);
    } while (pvVar4 != *(void **)(iVar2 + 0x62));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_4a5,&DAT_0045d678);
  while( true ) {
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    if (cVar1 == '\0') break;
code_r0x00412bed:
    if (uVar8 == 0) break;
  }
  FUN_00401d40(local_4a4,(undefined4 *)"edu_frm_answer",~uVar8 - 1);
  local_4 = CONCAT31(local_4._1_3_,8);
  puVar5 = &DAT_0045b3e4;
  if (local_47c != (undefined1 *)0x0) {
    puVar5 = local_47c;
  }
  iVar2 = *param_1;
  pvVar4 = *(void **)(iVar2 + 0x5e);
  if (pvVar4 != *(void **)(iVar2 + 0x62)) {
    do {
      uVar8 = FUN_004045f0(pvVar4,(int)local_4a4);
      if (uVar8 == 0) {
        (**(code **)(**(int **)((int)pvVar4 + 0x10) + 0x20))(puVar5);
        pcStack_8._0_1_ = 4;
        FUN_00401cf0(auStack_4a8,'\x01');
        FUN_004262e6((byte *)s__s__d__Navigate_done_00465be0);
        puVar5 = FUN_004132a0();
        pcStack_8._0_1_ = 9;
        FUN_00402500(&iStack_474,puVar5,0,0xffffffff);
        pcStack_8._0_1_ = 4;
        FUN_00401cf0(auStack_494,'\x01');
        FUN_0044e295(acStack_410,0x400,(byte *)s_<font_face__Arial,_Helvetica,_sa_004649c4);
        uVar8 = 0xffffffff;
        pcVar11 = acStack_410;
        goto code_r0x00412cfa;
      }
      pvVar4 = (void *)((int)pvVar4 + 0x14);
    } while (pvVar4 != *(void **)(iVar2 + 0x62));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_4a5,&DAT_0045d678);
  while( true ) {
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    if (cVar1 == '\0') break;
code_r0x00412cfa:
    if (uVar8 == 0) break;
  }
  FUN_00401d40(&iStack_474,(undefined4 *)acStack_410,~uVar8 - 1);
  FUN_004262e6((byte *)s_Update_question_field_004658a0);
  uVar14 = (undefined1)((uint)unaff_EBX >> 0x18);
  auStack_494[0] = uVar14;
  FUN_00401cf0(auStack_494,'\0');
  uVar8 = 0xffffffff;
  pcVar11 = s_par_edu_process_004649b4;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(auStack_494,(undefined4 *)s_par_edu_process_004649b4,~uVar8 - 1);
  pcStack_8._0_1_ = 10;
  auStack_4a8[0] = uVar14;
  FUN_00401cf0(auStack_4a8,'\0');
  uVar8 = 0xffffffff;
  pcVar11 = "edu_frm_question";
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(auStack_4a8,(undefined4 *)"edu_frm_question",~uVar8 - 1);
  pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,0xb);
  pCVar10 = "";
  if (local_470 != (LPCSTR)0x0) {
    pCVar10 = local_470;
  }
  iVar2 = *param_1;
  pvVar4 = *(void **)(iVar2 + 0x5e);
  if (pvVar4 != *(void **)(iVar2 + 0x62)) {
    do {
      uVar8 = FUN_004045f0(pvVar4,(int)auStack_4a8);
      if (uVar8 == 0) {
        iVar2 = *(int *)((int)pvVar4 + 0x10);
        pvVar4 = *(void **)(iVar2 + 0x96);
        if (pvVar4 != *(void **)(iVar2 + 0x9a)) {
          do {
            uVar8 = FUN_004045f0(pvVar4,(int)auStack_494);
            if (uVar8 == 0) {
              FUN_00446290(*(void **)((int)pvVar4 + 0x10),pCVar10);
              pcStack_8._0_1_ = 10;
              FUN_00401cf0(auStack_4a8,'\x01');
              pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,4);
              FUN_00401cf0(auStack_494,'\x01');
              FUN_004262e6((byte *)s__s__d__Update_question_field_don_00465bbc);
              FUN_00414530(param_1,PTR_DAT_00464fc8);
              FUN_004262e6((byte *)s__s__d__Set_Image_Filename_00465ba0);
              FUN_004262e6((byte *)s_After_Update___s__d__004641f0);
LAB_0041317a:
              FUN_004262e6((byte *)s_Flip_page_back__and_handle_conte_00465744);
              FUN_004262e6((byte *)s_After_Update___s__d__004641f0);
              (**(code **)(*DAT_0047788c + 0x28))(DAT_0047788c);
              SetFocus(DAT_0047789c);
              if (iStack_474 != 0) {
                cVar1 = *(char *)(iStack_474 + -1);
                if ((cVar1 == '\0') || (cVar1 == -1)) {
                  FUN_0044d596((char *)(iStack_474 + -1));
                }
                else {
                  *(char *)(iStack_474 + -1) = cVar1 + -1;
                }
              }
              iStack_474 = 0;
              local_470 = (LPCSTR)0x0;
              uStack_46c = 0;
              if (local_460 != (int *)0x0) {
                cVar1 = *(char *)((int)local_460 + -1);
                if ((cVar1 == '\0') || (cVar1 == -1)) {
                  FUN_0044d596((char *)((int)local_460 + -1));
                }
                else {
                  *(char *)((int)local_460 + -1) = cVar1 + -1;
                }
              }
              local_460 = (int *)0x0;
              local_45c = 0;
              local_458 = 0;
              if (iStack_484 != 0) {
                cVar1 = *(char *)(iStack_484 + -1);
                if ((cVar1 == '\0') || (cVar1 == -1)) {
                  FUN_0044d596((char *)(iStack_484 + -1));
                }
                else {
                  *(char *)(iStack_484 + -1) = cVar1 + -1;
                }
              }
              iStack_484 = 0;
              local_480 = 0;
              local_47c = (undefined1 *)0x0;
              pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
              FUN_0044de7b(auStack_444,0x10,3,FUN_00401a40);
              if (iStack_450 != 0) {
                cVar1 = *(char *)(iStack_450 + -1);
                if ((cVar1 == '\0') || (cVar1 == -1)) {
                  FUN_0044d596((LPVOID)(iStack_450 + -1));
                }
                else {
                  *(char *)(iStack_450 + -1) = cVar1 + -1;
                }
              }
              ExceptionList = pvStack_14;
              return;
            }
            pvVar4 = (void *)((int)pvVar4 + 0x14);
          } while (pvVar4 != *(void **)(iVar2 + 0x9a));
        }
        uStack_495 = uVar14;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&uStack_495,&DAT_0045d678);
      }
      pvVar4 = (void *)((int)pvVar4 + 0x14);
    } while (pvVar4 != *(void **)(iVar2 + 0x62));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&stack0xfffffb57,&DAT_0045d678);
}


