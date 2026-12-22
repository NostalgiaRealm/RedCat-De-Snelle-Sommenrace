
/* ==== FUN_00411470 @ 00411470 ==== 
 * signature: undefined __fastcall FUN_00411470(int * param_1)
 * body: 00411470-00412920
 */

void __fastcall FUN_00411470(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  uint uVar8;
  LPCSTR pCVar9;
  CHAR *pCVar10;
  char *pcVar11;
  char *pcVar12;
  CHAR *pCVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  undefined1 local_4a3;
  undefined1 uStack_4a2;
  bool local_4a1;
  undefined1 local_4a0 [4];
  char *pcStack_49c;
  undefined1 local_490 [4];
  byte *pbStack_48c;
  uint uStack_488;
  undefined1 local_480 [16];
  int *local_470;
  int local_46c;
  undefined1 *local_468;
  undefined4 uStack_464;
  int local_45c;
  CHAR *pCStack_458;
  int local_44c [3];
  undefined1 auStack_440 [4];
  undefined1 local_43c [4];
  CHAR *pCStack_438;
  undefined1 auStack_42c [4];
  CHAR *pCStack_428;
  undefined1 auStack_41c [4];
  CHAR *pCStack_418;
  CHAR local_40c [1020];
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459019;
  pvStack_c = ExceptionList;
  local_45c = CONCAT31(local_45c._1_3_,local_4a3);
  ExceptionList = &pvStack_c;
  local_470 = param_1;
  FUN_00401cf0(&local_45c,'\0');
  local_4 = 0;
  FUN_0044e3ac(local_43c,0x10,3,FUN_00404dc0);
  local_4._0_1_ = 1;
  local_46c = CONCAT31(local_46c._1_3_,local_4a3);
  FUN_00401cf0(&local_46c,'\0');
  local_4._0_1_ = 2;
  local_44c[0] = CONCAT31(local_44c[0]._1_3_,local_4a3);
  FUN_00401cf0(local_44c,'\0');
  local_4 = CONCAT31(local_4._1_3_,3);
  FUN_004262e6((byte *)s__s__d___Start_creating_a_new_que_00465ab8);
  FUN_004262e6((byte *)s__s__d___Attempt_to_retrieve_the_m_00465a70);
  FUN_00429520((uint *)(param_1 + 1));
  uVar2 = FUN_0042969a(&DAT_00465a64,s_count_00465a68);
  *(undefined4 *)((int)param_1 + 0x11f) = uVar2;
  FUN_004262e6((byte *)s_Succeeded__number___d__00465a48);
  FUN_004262e6((byte *)s_Determine_question_type_00465a2c);
  if (*(char *)((int)param_1 + 0x113) == '\0') {
    FUN_004262e6((byte *)s_Override__random_turned_off__Onl_004659d0);
    uVar3 = 1;
    local_4a1 = false;
  }
  else {
    FUN_004262e6((byte *)s_Picking_random_question_type_00465a0c);
    uVar3 = FUN_0044dcd4();
    uVar3 = uVar3 & 0x80000001;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
    }
    local_4a1 = *(uint *)((int)param_1 + 0x117) != uVar3;
  }
  iVar4 = FUN_00410e40();
  iVar4 = FUN_004107e0(iVar4);
  if (iVar4 == 0) {
    FUN_004262e6((byte *)s_First_question__load_new_interfa_004659ac);
    local_4a1 = true;
  }
  FUN_004262e6((byte *)s_Copy_current_screen_to_backscree_00465978);
  FUN_0042cb21(0,1,0,0,DAT_00468980,DAT_00468984,4);
  FUN_00426a33();
  *(uint *)((int)param_1 + 0x117) = uVar3;
  FUN_00429520((uint *)s_rrm_ini_00465970);
  if (*(int *)((int)param_1 + 0x117) == 0) {
    local_490[0] = local_4a3;
    FUN_00401cf0(local_490,'\0');
    local_4._0_1_ = 4;
    FUN_004262e6((byte *)s_Open_question_selected__00465954);
    if (local_4a1 != false) {
      FUN_004296d4(s_Interface_004633e4,s_EducationA_00465948,local_40c,0x400);
      local_4a0[0] = local_4a3;
      FUN_00401cf0(local_4a0,'\0');
      uVar3 = 0xffffffff;
      pcVar11 = local_40c;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      FUN_00401d40(local_4a0,(undefined4 *)local_40c,~uVar3 - 1);
      puVar6 = local_4a0;
      puVar15 = local_480;
      local_4._0_1_ = 5;
      pvVar5 = (void *)FUN_0041ccc0();
      puVar6 = FUN_0041cd50(pvVar5,puVar15,(int)puVar6);
      local_4._0_1_ = 6;
      FUN_00402500(&local_46c,puVar6,0,0xffffffff);
      local_4._0_1_ = 5;
      FUN_00401cf0(local_480,'\x01');
      local_4._0_1_ = 4;
      FUN_00401cf0(local_4a0,'\x01');
      FUN_004262e6((byte *)s_Load_new_interface_for_open_ques_00465920);
      FUN_004262e6((byte *)s_GAME_INTERFACE___s__00465904);
      FUN_004262e6((byte *)s__s__d___On_Load__004658f0);
      local_4a0[0] = local_4a3;
      FUN_00401cf0(local_4a0,'\0');
      uVar3 = 0xffffffff;
      pcVar11 = "edu_frm_answer";
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      FUN_00401d40(local_4a0,(undefined4 *)"edu_frm_answer",~uVar3 - 1);
      iVar4 = *param_1;
      local_4._0_1_ = 7;
      pvVar5 = *(void **)(iVar4 + 0x5e);
      if (pvVar5 != *(void **)(iVar4 + 0x62)) {
        do {
          uVar3 = FUN_004045f0(pvVar5,(int)local_4a0);
          if (uVar3 == 0) {
            local_4._0_1_ = 4;
            *(code **)(*(int *)((int)pvVar5 + 0x10) + 0x14) = FUN_00406610;
            FUN_00401cf0(local_4a0,'\x01');
            local_4a0[0] = local_4a3;
            FUN_00401cf0(local_4a0,'\0');
            uVar3 = 0xffffffff;
            pcVar11 = "edu_frm_answer";
            goto code_r0x00411801;
          }
          pvVar5 = (void *)((int)pvVar5 + 0x14);
        } while (pvVar5 != *(void **)(iVar4 + 0x62));
      }
      local_4a1 = (bool)local_4a3;
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&local_4a1,&DAT_0045d678);
    }
LAB_004118a0:
    FUN_004262e6((byte *)s_Generate_and_build_new_process_004658b8);
    FUN_004104d0((int)param_1);
    puVar6 = FUN_004132a0();
    local_4._0_1_ = 9;
    FUN_00402500(local_490,puVar6,0,0xffffffff);
    local_4._0_1_ = 4;
    FUN_00401cf0(local_480,'\x01');
    FUN_0044e295(local_40c,0x400,(byte *)s_<font_face__Arial,_Helvetica,_sa_004649c4);
    uVar3 = 0xffffffff;
    pcVar11 = local_40c;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_490,(undefined4 *)local_40c,~uVar3 - 1);
    FUN_004262e6((byte *)s_Update_question_field_004658a0);
    local_480[0] = local_4a3;
    FUN_00401cf0(local_480,'\0');
    uVar3 = 0xffffffff;
    pcVar11 = s_par_edu_process_004649b4;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_480,(undefined4 *)s_par_edu_process_004649b4,~uVar3 - 1);
    local_4._0_1_ = 10;
    local_4a0[0] = local_4a3;
    FUN_00401cf0(local_4a0,'\0');
    uVar3 = 0xffffffff;
    pcVar11 = "edu_frm_question";
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_4a0,(undefined4 *)"edu_frm_question",~uVar3 - 1);
    local_4 = CONCAT31(local_4._1_3_,0xb);
    pbVar7 = &DAT_0045b3e4;
    if (pbStack_48c != (byte *)0x0) {
      pbVar7 = pbStack_48c;
    }
    iVar4 = *param_1;
    pvVar5 = *(void **)(iVar4 + 0x5e);
    if (pvVar5 != *(void **)(iVar4 + 0x62)) {
      do {
        uVar3 = FUN_004045f0(pvVar5,(int)local_4a0);
        if (uVar3 == 0) {
          iVar4 = *(int *)((int)pvVar5 + 0x10);
          pvVar5 = *(void **)(iVar4 + 0x96);
          if (pvVar5 != *(void **)(iVar4 + 0x9a)) goto LAB_00411a1b;
          goto LAB_00411a38;
        }
        pvVar5 = (void *)((int)pvVar5 + 0x14);
      } while (pvVar5 != *(void **)(iVar4 + 0x62));
    }
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_4a3,&DAT_0045d678);
  }
LAB_00411ad2:
  if (*(int *)((int)param_1 + 0x117) == 1) {
    FUN_004262e6((byte *)s_MC_question_selected__0046584c);
    if (*(char *)((int)param_1 + 0x113) == '\0') {
      FUN_004262e6((byte *)s_Not_randomized_004657fc);
      FUN_004262e6((byte *)s_Process_Code___d__004657e8);
    }
    else {
      FUN_004262e6((byte *)s_Random_value_generation_00465830);
      FUN_004262e6((byte *)s_Max_Process__d_00465820);
      uVar3 = FUN_0044dcd4();
      *(int *)((int)param_1 + 0x11b) = (int)uVar3 % *(int *)((int)param_1 + 0x11f) + 1;
      FUN_004262e6((byte *)s_Value_generated___d_0046580c);
    }
    if (local_4a1 != false) {
      FUN_004262e6((byte *)s_Generate_URL_for_MC_____004657d0);
      FUN_004296d4(s_Interface_004633e4,s_EducationB_004657c4,local_40c,0x400);
      local_480[0] = local_4a3;
      FUN_00401cf0(local_480,'\0');
      uVar3 = 0xffffffff;
      pcVar11 = local_40c;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      FUN_00401d40(local_480,(undefined4 *)local_40c,~uVar3 - 1);
      puVar6 = local_480;
      puVar15 = local_4a0;
      local_4._0_1_ = 0xc;
      pvVar5 = (void *)FUN_0041ccc0();
      puVar6 = FUN_0041cd50(pvVar5,puVar15,(int)puVar6);
      local_4._0_1_ = 0xd;
      FUN_00402500(&local_46c,puVar6,0,0xffffffff);
      local_4._0_1_ = 0xc;
      FUN_00401cf0(local_4a0,'\x01');
      local_4._0_1_ = 3;
      FUN_00401cf0(local_480,'\x01');
      FUN_004262e6(&DAT_004657bc);
      FUN_004262e6((byte *)s_Load_new_interface_for_MC_questi_00465790);
      FUN_004262e6((byte *)s_Set_onload_event_0046577c);
      iVar4 = FUN_00406650();
      *(undefined1 *)(iVar4 + 1) = 0;
      local_480[0] = local_4a3;
      FUN_00401cf0(local_480,'\0');
      uVar3 = 0xffffffff;
      pcVar11 = "edu_frm_answer";
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      FUN_00401d40(local_480,(undefined4 *)"edu_frm_answer",~uVar3 - 1);
      iVar4 = *param_1;
      local_4._0_1_ = 0xe;
      pvVar5 = *(void **)(iVar4 + 0x5e);
      if (pvVar5 != *(void **)(iVar4 + 0x62)) {
        do {
          uVar3 = FUN_004045f0(pvVar5,(int)local_480);
          if (uVar3 == 0) {
            local_4._0_1_ = 3;
            *(code **)(*(int *)((int)pvVar5 + 0x10) + 0x14) = FUN_00406630;
            FUN_00401cf0(local_480,'\x01');
            FUN_004262e6((byte *)s_Navigate_to_page_00465768);
            local_480[0] = local_4a3;
            FUN_00401cf0(local_480,'\0');
            uVar3 = 0xffffffff;
            pcVar11 = "edu_frm_answer";
            goto code_r0x00411d28;
          }
          pvVar5 = (void *)((int)pvVar5 + 0x14);
        } while (pvVar5 != *(void **)(iVar4 + 0x62));
      }
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&local_4a3,&DAT_0045d678);
    }
    FUN_004262e6((byte *)s_Retrieve_current_question___d__00465724);
    FUN_00413590(param_1,&local_45c,(int)local_43c);
    FUN_004262e6((byte *)s_Get_current_Process_00464a40);
    FUN_004262e6((byte *)s_Fill_paragraphs_for_question_and_004656f8);
    FUN_0044e295(local_40c,0x400,(byte *)s_<font_face__Arial,_Helvetica,_sa_004649c4);
    uVar3 = 0xffffffff;
    pcVar11 = local_40c;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    uVar2 = FUN_00401de0(&local_45c,uVar3,'\x01');
    if ((char)uVar2 != '\0') {
      pCVar10 = local_40c;
      pCVar13 = pCStack_458;
      for (uVar8 = uVar3 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pCVar13 = *(undefined4 *)pCVar10;
        pCVar10 = pCVar10 + 4;
        pCVar13 = pCVar13 + 4;
      }
      for (uVar8 = uVar3 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pCVar13 = *pCVar10;
        pCVar10 = pCVar10 + 1;
        pCVar13 = pCVar13 + 1;
      }
      FUN_00402700(&local_45c,uVar3);
    }
    FUN_004262e6((byte *)s__s__d__par_edu_process_004656e0);
    local_4a0[0] = local_4a3;
    FUN_00401cf0(local_4a0,'\0');
    uVar3 = 0xffffffff;
    pcVar11 = s_par_edu_process_004649b4;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_4a0,(undefined4 *)s_par_edu_process_004649b4,~uVar3 - 1);
    local_480[0] = local_4a3;
    local_4._0_1_ = 0x10;
    FUN_00401cf0(local_480,'\0');
    uVar3 = 0xffffffff;
    pcVar11 = "edu_frm_question";
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_480,(undefined4 *)"edu_frm_question",~uVar3 - 1);
    local_4 = CONCAT31(local_4._1_3_,0x11);
    pCVar9 = "";
    if (pCStack_458 != (CHAR *)0x0) {
      pCVar9 = pCStack_458;
    }
    iVar4 = *local_470;
    pvVar5 = *(void **)(iVar4 + 0x5e);
    if (pvVar5 != *(void **)(iVar4 + 0x62)) {
      do {
        uVar3 = FUN_004045f0(pvVar5,(int)local_480);
        if (uVar3 == 0) {
          iVar4 = *(int *)((int)pvVar5 + 0x10);
          pvVar5 = *(void **)(iVar4 + 0x96);
          if (pvVar5 != *(void **)(iVar4 + 0x9a)) goto LAB_00411fbb;
          goto LAB_00411fd8;
        }
        pvVar5 = (void *)((int)pvVar5 + 0x14);
      } while (pvVar5 != *(void **)(iVar4 + 0x62));
    }
    uStack_4a2 = local_4a3;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&uStack_4a2,&DAT_0045d678);
  }
LAB_00411db0:
  FUN_004262e6((byte *)s_Flip_page_back__and_handle_conte_00465744);
  (**(code **)(*DAT_0047788c + 0x28))(DAT_0047788c);
  SetFocus(DAT_0047789c);
  FUN_0040f730(param_1);
  FUN_004262e6((byte *)s_After_Update___s__d__004641f0);
  if (local_44c[0] != 0) {
    cVar1 = *(char *)(local_44c[0] + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((char *)(local_44c[0] + -1));
    }
    else {
      *(char *)(local_44c[0] + -1) = cVar1 + -1;
    }
  }
  local_44c[0] = 0;
  local_44c[1] = 0;
  local_44c[2] = 0;
  if (local_46c != 0) {
    cVar1 = *(char *)(local_46c + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((char *)(local_46c + -1));
    }
    else {
      *(char *)(local_46c + -1) = cVar1 + -1;
    }
  }
  local_46c = 0;
  local_468 = (undefined1 *)0x0;
  uStack_464 = 0;
  pcStack_8 = (code *)((uint)pcStack_8 & 0xffffff00);
  FUN_0044de7b(auStack_440,0x10,3,FUN_00401a40);
  if (local_45c != 0) {
    cVar1 = *(char *)(local_45c + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(local_45c + -1));
    }
    else {
      *(char *)(local_45c + -1) = cVar1 + -1;
    }
  }
  ExceptionList = pvStack_10;
  return;
LAB_00411a1b:
  uVar3 = FUN_004045f0(pvVar5,(int)local_480);
  if (uVar3 == 0) {
    FUN_00446290(*(void **)((int)pvVar5 + 0x10),(LPCSTR)pbVar7);
    local_4._0_1_ = 10;
    FUN_00401cf0(local_4a0,'\x01');
    local_4._0_1_ = 4;
    FUN_00401cf0(local_480,'\x01');
    FUN_004262e6((byte *)s__s__d___par_edu_process_done__00465880);
    pbVar7 = PTR_DAT_00464fc8;
    pvVar5 = (void *)FUN_00410e40();
    FUN_00414530(pvVar5,pbVar7);
    FUN_004262e6((byte *)s__s__d___Trans_Gif_Done__00465864);
    local_4 = CONCAT31(local_4._1_3_,3);
    FUN_00401cf0(local_490,'\x01');
    goto LAB_00411ad2;
  }
  pvVar5 = (void *)((int)pvVar5 + 0x14);
  if (pvVar5 == *(void **)(iVar4 + 0x9a)) {
LAB_00411a38:
    uStack_4a2 = local_4a3;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&uStack_4a2,&DAT_0045d678);
  }
  goto LAB_00411a1b;
LAB_00411fbb:
  uVar3 = FUN_004045f0(pvVar5,(int)local_4a0);
  if (uVar3 == 0) {
    FUN_00446290(*(void **)((int)pvVar5 + 0x10),pCVar9);
    local_4._0_1_ = 0x10;
    FUN_00401cf0(local_480,'\x01');
    local_4 = CONCAT31(local_4._1_3_,3);
    FUN_00401cf0(local_4a0,'\x01');
    FUN_004262e6((byte *)s__s__d__par_edu_process_done_004656c0);
    local_4a0[0] = local_4a3;
    FUN_00401cf0(local_4a0,'\0');
    uVar3 = 0xffffffff;
    pcVar11 = s_edu_img_line_004649a4;
    goto code_r0x00412054;
  }
  pvVar5 = (void *)((int)pvVar5 + 0x14);
  if (pvVar5 == *(void **)(iVar4 + 0x9a)) {
LAB_00411fd8:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_4a3,&DAT_0045d678);
  }
  goto LAB_00411fbb;
LAB_0041215f:
  uVar3 = FUN_004045f0(pvVar5,(int)local_4a0);
  if (uVar3 == 0) {
    FUN_00444ea0(*(void **)((int)pvVar5 + 0x10),pCVar9);
    local_4._0_1_ = 0x12;
    FUN_00401cf0(local_490,'\x01');
    local_4 = CONCAT31(local_4._1_3_,3);
    FUN_00401cf0(local_4a0,'\x01');
    FUN_004262e6((byte *)s__s__d__edu_img_line_done_004656a4);
    FUN_0044e295(local_40c,0x400,(byte *)s_<font_face__Arial,_Helvetica,_sa_004649c4);
    uVar3 = 0xffffffff;
    pcVar11 = local_40c;
    goto code_r0x0041220c;
  }
  pvVar5 = (void *)((int)pvVar5 + 0x14);
  if (pvVar5 == *(void **)(iVar4 + 0x7a)) {
LAB_00412179:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_4a3,&DAT_0045d678);
  }
  goto LAB_0041215f;
LAB_00412383:
  uVar3 = FUN_004045f0(pvVar5,(int)local_490);
  if (uVar3 == 0) {
    FUN_00446290(*(void **)((int)pvVar5 + 0x10),pCVar9);
    local_4._0_1_ = 0x14;
    FUN_00401cf0(local_4a0,'\x01');
    local_4 = CONCAT31(local_4._1_3_,3);
    FUN_00401cf0(local_490,'\x01');
    FUN_004262e6((byte *)s__s__d__edu_par_a_done_00465678);
    FUN_0044e295(local_40c,0x400,(byte *)s_<font_face__Arial,_Helvetica,_sa_004649c4);
    uVar3 = 0xffffffff;
    pcVar11 = local_40c;
    goto code_r0x00412434;
  }
  pvVar5 = (void *)((int)pvVar5 + 0x14);
  if (pvVar5 == *(void **)(iVar4 + 0x9a)) {
LAB_004123a0:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_4a3,&DAT_0045d678);
  }
  goto LAB_00412383;
LAB_004125b8:
  uVar3 = FUN_004045f0(pvVar5,(int)local_490);
  if (uVar3 == 0) {
    FUN_00446290(*(void **)((int)pvVar5 + 0x10),pCVar9);
    local_4._0_1_ = 0x16;
    FUN_00401cf0(local_4a0,'\x01');
    local_4 = CONCAT31(local_4._1_3_,3);
    FUN_00401cf0(local_490,'\x01');
    FUN_004262e6((byte *)s__s__d__edu_par_b_done_0046564c);
    FUN_0044e295(local_40c,0x400,(byte *)s_<font_face__Arial,_Helvetica,_sa_004649c4);
    uVar3 = 0xffffffff;
    pcVar11 = local_40c;
    goto code_r0x00412668;
  }
  pvVar5 = (void *)((int)pvVar5 + 0x14);
  if (pvVar5 == *(void **)(iVar4 + 0x9a)) {
LAB_004125d5:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_4a3,&DAT_0045d678);
  }
  goto LAB_004125b8;
LAB_00412800:
  uVar3 = FUN_004045f0(pvVar5,(int)local_4a0);
  if (uVar3 == 0) {
    FUN_00446290(*(void **)((int)pvVar5 + 0x10),pCVar9);
    local_4._0_1_ = 0x18;
    FUN_00401cf0(local_490,'\x01');
    local_4 = CONCAT31(local_4._1_3_,3);
    FUN_00401cf0(local_4a0,'\x01');
    FUN_004262e6((byte *)s__s__d__edu_par_C_done_00465620);
    param_1 = local_470;
    goto LAB_00411db0;
  }
  pvVar5 = (void *)((int)pvVar5 + 0x14);
  if (pvVar5 == *(void **)(iVar4 + 0x9a)) {
LAB_0041281d:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_4a3,&DAT_0045d678);
  }
  goto LAB_00412800;
  while( true ) {
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    if (cVar1 == '\0') break;
code_r0x00411801:
    if (uVar3 == 0) break;
  }
  FUN_00401d40(local_4a0,(undefined4 *)"edu_frm_answer",~uVar3 - 1);
  local_4._0_1_ = 8;
  puVar6 = &DAT_0045b3e4;
  if (local_468 != (undefined1 *)0x0) {
    puVar6 = local_468;
  }
  iVar4 = *param_1;
  pvVar5 = *(void **)(iVar4 + 0x5e);
  if (pvVar5 != *(void **)(iVar4 + 0x62)) {
    do {
      uVar3 = FUN_004045f0(pvVar5,(int)local_4a0);
      if (uVar3 == 0) {
        (**(code **)(**(int **)((int)pvVar5 + 0x10) + 0x20))(puVar6);
        local_4._0_1_ = 4;
        FUN_00401cf0(local_4a0,'\x01');
        FUN_004262e6((byte *)s__s__d___Navigated_oke__004658d8);
        goto LAB_004118a0;
      }
      pvVar5 = (void *)((int)pvVar5 + 0x14);
    } while (pvVar5 != *(void **)(iVar4 + 0x62));
  }
  local_4a1 = (bool)local_4a3;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_4a1,&DAT_0045d678);
  while( true ) {
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    if (cVar1 == '\0') break;
code_r0x00411d28:
    if (uVar3 == 0) break;
  }
  FUN_00401d40(local_480,(undefined4 *)"edu_frm_answer",~uVar3 - 1);
  local_4._0_1_ = 0xf;
  puVar6 = &DAT_0045b3e4;
  if (local_468 != (undefined1 *)0x0) {
    puVar6 = local_468;
  }
  iVar4 = *param_1;
  pvVar5 = *(void **)(iVar4 + 0x5e);
  if (pvVar5 != *(void **)(iVar4 + 0x62)) {
    do {
      uVar3 = FUN_004045f0(pvVar5,(int)local_480);
      if (uVar3 == 0) {
        (**(code **)(**(int **)((int)pvVar5 + 0x10) + 0x20))(puVar6);
        local_4 = CONCAT31(local_4._1_3_,3);
        FUN_00401cf0(local_480,'\x01');
        goto LAB_00411db0;
      }
      pvVar5 = (void *)((int)pvVar5 + 0x14);
    } while (pvVar5 != *(void **)(iVar4 + 0x62));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_4a3,&DAT_0045d678);
  while( true ) {
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    if (cVar1 == '\0') break;
code_r0x00412054:
    if (uVar3 == 0) break;
  }
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00401de0(local_4a0,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar11 = s_edu_img_line_004649a4;
    pcVar12 = pcStack_49c;
    for (uVar8 = uVar3 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar8 = uVar3 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar12 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar12 = pcVar12 + 1;
    }
    FUN_00402700(local_4a0,uVar3);
  }
  local_490[0] = local_4a3;
  local_4 = CONCAT31(local_4._1_3_,0x12);
  FUN_00401cf0(local_490,'\0');
  uVar3 = 0xffffffff;
  pcVar11 = "edu_frm_question";
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00401de0(local_490,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pbVar7 = (byte *)"edu_frm_question";
    pbVar14 = pbStack_48c;
    for (uVar8 = uVar3 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pbVar14 = *(undefined4 *)pbVar7;
      pbVar7 = pbVar7 + 4;
      pbVar14 = pbVar14 + 4;
    }
    for (uVar8 = uVar3 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pbVar14 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      pbVar14 = pbVar14 + 1;
    }
    FUN_00402700(local_490,uVar3);
  }
  local_4 = CONCAT31(local_4._1_3_,0x13);
  iVar4 = FUN_00410e40();
  iVar4 = FUN_00414670(iVar4);
  pCVar9 = "";
  if (*(LPCSTR *)(iVar4 + 4) != (LPCSTR)0x0) {
    pCVar9 = *(LPCSTR *)(iVar4 + 4);
  }
  iVar4 = *local_470;
  pvVar5 = *(void **)(iVar4 + 0x5e);
  if (pvVar5 != *(void **)(iVar4 + 0x62)) {
    do {
      uVar3 = FUN_004045f0(pvVar5,(int)local_490);
      if (uVar3 == 0) {
        iVar4 = *(int *)((int)pvVar5 + 0x10);
        pvVar5 = *(void **)(iVar4 + 0x76);
        if (pvVar5 != *(void **)(iVar4 + 0x7a)) goto LAB_0041215f;
        goto LAB_00412179;
      }
      pvVar5 = (void *)((int)pvVar5 + 0x14);
    } while (pvVar5 != *(void **)(iVar4 + 0x62));
  }
  uStack_4a2 = local_4a3;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&uStack_4a2,&DAT_0045d678);
  while( true ) {
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    if (cVar1 == '\0') break;
code_r0x0041220c:
    if (uVar3 == 0) break;
  }
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00401de0(local_43c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pCVar10 = local_40c;
    pCVar13 = pCStack_438;
    for (uVar8 = uVar3 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pCVar13 = *(undefined4 *)pCVar10;
      pCVar10 = pCVar10 + 4;
      pCVar13 = pCVar13 + 4;
    }
    for (uVar8 = uVar3 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pCVar13 = *pCVar10;
      pCVar10 = pCVar10 + 1;
      pCVar13 = pCVar13 + 1;
    }
    FUN_00402700(local_43c,uVar3);
  }
  FUN_004262e6((byte *)s__s__d__edu_par_a_00465690);
  local_490[0] = local_4a3;
  FUN_00401cf0(local_490,'\0');
  uVar3 = 0xffffffff;
  pcVar11 = s_edu_par_a_00464998;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00401de0(local_490,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pbVar7 = (byte *)s_edu_par_a_00464998;
    pbVar14 = pbStack_48c;
    for (uVar8 = uVar3 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pbVar14 = *(undefined4 *)pbVar7;
      pbVar7 = pbVar7 + 4;
      pbVar14 = pbVar14 + 4;
    }
    for (uVar8 = uVar3 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pbVar14 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      pbVar14 = pbVar14 + 1;
    }
    FUN_00402700(local_490,uVar3);
  }
  local_4 = CONCAT31(local_4._1_3_,0x14);
  local_4a0[0] = local_4a3;
  FUN_00401cf0(local_4a0,'\0');
  uVar3 = 0xffffffff;
  pcVar11 = "edu_frm_answer";
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00401de0(local_4a0,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar11 = "edu_frm_answer";
    pcVar12 = pcStack_49c;
    for (uVar8 = uVar3 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar8 = uVar3 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar12 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar12 = pcVar12 + 1;
    }
    FUN_00402700(local_4a0,uVar3);
  }
  local_4 = CONCAT31(local_4._1_3_,0x15);
  pCVar9 = "";
  if (pCStack_438 != (CHAR *)0x0) {
    pCVar9 = pCStack_438;
  }
  iVar4 = *local_470;
  pvVar5 = *(void **)(iVar4 + 0x5e);
  if (pvVar5 != *(void **)(iVar4 + 0x62)) {
    do {
      uVar3 = FUN_004045f0(pvVar5,(int)local_4a0);
      if (uVar3 == 0) {
        iVar4 = *(int *)((int)pvVar5 + 0x10);
        pvVar5 = *(void **)(iVar4 + 0x96);
        if (pvVar5 != *(void **)(iVar4 + 0x9a)) goto LAB_00412383;
        goto LAB_004123a0;
      }
      pvVar5 = (void *)((int)pvVar5 + 0x14);
    } while (pvVar5 != *(void **)(iVar4 + 0x62));
  }
  uStack_4a2 = local_4a3;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&uStack_4a2,&DAT_0045d678);
  while( true ) {
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    if (cVar1 == '\0') break;
code_r0x00412434:
    if (uVar3 == 0) break;
  }
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00401de0(auStack_42c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pCVar10 = local_40c;
    pCVar13 = pCStack_428;
    for (uVar8 = uVar3 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pCVar13 = *(undefined4 *)pCVar10;
      pCVar10 = pCVar10 + 4;
      pCVar13 = pCVar13 + 4;
    }
    for (uVar8 = uVar3 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pCVar13 = *pCVar10;
      pCVar10 = pCVar10 + 1;
      pCVar13 = pCVar13 + 1;
    }
    FUN_00402700(auStack_42c,uVar3);
  }
  FUN_004262e6((byte *)s__s__d__edu_par_b_00465664);
  local_490[0] = local_4a3;
  FUN_00401cf0(local_490,'\0');
  uVar3 = 0xffffffff;
  pcVar11 = s_edu_par_b_0046498c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00401de0(local_490,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pbVar7 = (byte *)s_edu_par_b_0046498c;
    pbVar14 = pbStack_48c;
    for (uVar8 = uVar3 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pbVar14 = *(undefined4 *)pbVar7;
      pbVar7 = pbVar7 + 4;
      pbVar14 = pbVar14 + 4;
    }
    for (uVar8 = uVar3 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pbVar14 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      pbVar14 = pbVar14 + 1;
    }
    FUN_00402700(local_490,uVar3);
  }
  local_4 = CONCAT31(local_4._1_3_,0x16);
  local_4a0[0] = local_4a3;
  FUN_00401cf0(local_4a0,'\0');
  uVar3 = 0xffffffff;
  pcVar11 = "edu_frm_answer";
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00401de0(local_4a0,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar11 = "edu_frm_answer";
    pcVar12 = pcStack_49c;
    for (uVar8 = uVar3 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar8 = uVar3 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar12 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar12 = pcVar12 + 1;
    }
    FUN_00402700(local_4a0,uVar3);
  }
  local_4 = CONCAT31(local_4._1_3_,0x17);
  pCVar9 = "";
  if (pCStack_428 != (CHAR *)0x0) {
    pCVar9 = pCStack_428;
  }
  iVar4 = *local_470;
  pvVar5 = *(void **)(iVar4 + 0x5e);
  if (pvVar5 != *(void **)(iVar4 + 0x62)) {
    do {
      uVar3 = FUN_004045f0(pvVar5,(int)local_4a0);
      if (uVar3 == 0) {
        iVar4 = *(int *)((int)pvVar5 + 0x10);
        pvVar5 = *(void **)(iVar4 + 0x96);
        if (pvVar5 != *(void **)(iVar4 + 0x9a)) goto LAB_004125b8;
        goto LAB_004125d5;
      }
      pvVar5 = (void *)((int)pvVar5 + 0x14);
    } while (pvVar5 != *(void **)(iVar4 + 0x62));
  }
  uStack_4a2 = local_4a3;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&uStack_4a2,&DAT_0045d678);
  while( true ) {
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    if (cVar1 == '\0') break;
code_r0x00412668:
    if (uVar3 == 0) break;
  }
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00401de0(auStack_41c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pCVar10 = local_40c;
    pCVar13 = pCStack_418;
    for (uVar8 = uVar3 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pCVar13 = *(undefined4 *)pCVar10;
      pCVar10 = pCVar10 + 4;
      pCVar13 = pCVar13 + 4;
    }
    for (uVar8 = uVar3 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pCVar13 = *pCVar10;
      pCVar10 = pCVar10 + 1;
      pCVar13 = pCVar13 + 1;
    }
    FUN_00402700(auStack_41c,uVar3);
  }
  FUN_004262e6((byte *)s__s__d__edu_par_C_00465638);
  local_4a0[0] = local_4a3;
  FUN_00401cf0(local_4a0,'\0');
  uVar3 = 0xffffffff;
  pcVar11 = s_edu_par_c_00464980;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00401de0(local_4a0,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar11 = s_edu_par_c_00464980;
    for (uVar8 = uVar3 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcStack_49c = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcStack_49c = pcStack_49c + 4;
    }
    for (uVar8 = uVar3 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcStack_49c = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcStack_49c = pcStack_49c + 1;
    }
    FUN_00402700(local_4a0,uVar3);
  }
  local_4 = CONCAT31(local_4._1_3_,0x18);
  local_490[0] = local_4a3;
  FUN_00401cf0(local_490,'\0');
  uVar3 = 0xffffffff;
  pcVar11 = "edu_frm_answer";
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00401de0(local_490,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pbVar7 = (byte *)"edu_frm_answer";
    pbVar14 = pbStack_48c;
    for (uVar8 = uVar3 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pbVar14 = *(undefined4 *)pbVar7;
      pbVar7 = pbVar7 + 4;
      pbVar14 = pbVar14 + 4;
    }
    for (uVar8 = uVar3 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pbVar14 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      pbVar14 = pbVar14 + 1;
    }
    FUN_00402700(local_490,uVar3);
  }
  local_4 = CONCAT31(local_4._1_3_,0x19);
  pCVar9 = "";
  if (pCStack_418 != (CHAR *)0x0) {
    pCVar9 = pCStack_418;
  }
  iVar4 = *local_470;
  pvVar5 = *(void **)(iVar4 + 0x5e);
  if (pvVar5 != *(void **)(iVar4 + 0x62)) {
    do {
      pbVar7 = pbStack_48c;
      if (pbStack_48c == (byte *)0x0) {
        pbVar7 = &DAT_0045b3e4;
      }
      uVar3 = FUN_0040ef40(pvVar5,0,*(uint *)((int)pvVar5 + 8),pbVar7,uStack_488);
      if (uVar3 == 0) {
        iVar4 = *(int *)((int)pvVar5 + 0x10);
        pvVar5 = *(void **)(iVar4 + 0x96);
        if (pvVar5 != *(void **)(iVar4 + 0x9a)) goto LAB_00412800;
        goto LAB_0041281d;
      }
      pvVar5 = (void *)((int)pvVar5 + 0x14);
    } while (pvVar5 != *(void **)(iVar4 + 0x62));
  }
  uStack_4a2 = local_4a3;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&uStack_4a2,&DAT_0045d678);
}


