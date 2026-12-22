
/* ==== FUN_0040f730 @ 0040f730 ==== 
 * signature: undefined __fastcall FUN_0040f730(int * param_1)
 * body: 0040f730-00410269
 */

void __fastcall FUN_0040f730(int *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  LPCSTR pCVar4;
  uint uVar5;
  void *pvVar6;
  char *pcVar7;
  byte *pbVar8;
  undefined1 local_853;
  undefined1 local_852;
  undefined1 local_851;
  undefined1 local_850 [16];
  undefined1 local_840 [19];
  undefined1 local_82d;
  byte local_82c [16];
  byte local_81c [16];
  CHAR local_80c [1024];
  CHAR local_40c [1024];
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00458dc0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)param_1 + 299) = 0;
  FUN_004262e6((byte *)s________________________________00465448);
  FUN_004262e6((byte *)s_Update_Correct_answers_display_00465428);
  FUN_004262e6((byte *)s________________________________00465448);
  FUN_0044e295(local_80c,0x400,(byte *)s_<b><font_face__Arial,_Helvetica,_004653d0);
  local_840[0] = local_853;
  FUN_00401cf0(local_840,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = s_par_edu_coranswer_004653bc;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_840,(undefined4 *)s_par_edu_coranswer_004653bc,~uVar5 - 1);
  local_4 = 0;
  local_850[0] = local_853;
  FUN_00401cf0(local_850,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = "edu_frm_stats";
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_850,(undefined4 *)"edu_frm_stats",~uVar5 - 1);
  iVar3 = *param_1;
  local_4 = CONCAT31(local_4._1_3_,1);
  pvVar6 = *(void **)(iVar3 + 0x5e);
  if (pvVar6 != *(void **)(iVar3 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar6,(int)local_850);
      if (uVar5 == 0) {
        iVar3 = *(int *)((int)pvVar6 + 0x10);
        pvVar6 = *(void **)(iVar3 + 0x96);
        if (pvVar6 != *(void **)(iVar3 + 0x9a)) goto LAB_0040f857;
        goto LAB_0040f874;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar3 + 0x62));
  }
  local_852 = local_851;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_852,&DAT_0045d678);
LAB_0040f857:
  uVar5 = FUN_004045f0(pvVar6,(int)local_840);
  if (uVar5 == 0) {
    FUN_00446290(*(void **)((int)pvVar6 + 0x10),local_80c);
    local_4 = local_4 & 0xffffff00;
    FUN_00401cf0(local_850,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_840,'\x01');
    FUN_004262e6((byte *)s_Update_Euro_display_004653a4);
    puVar2 = (undefined4 *)FUN_0041b110();
    FUN_00410f00(puVar2);
    FUN_0044e295(local_80c,0x400,(byte *)s_<b><font_face__Arial,_Helvetica,_004653d0);
    local_850[0] = local_853;
    FUN_00401cf0(local_850,'\0');
    uVar5 = 0xffffffff;
    pcVar7 = s_par_edu_euro_00465394;
    goto code_r0x0040f90f;
  }
  pvVar6 = (void *)((int)pvVar6 + 0x14);
  if (pvVar6 == *(void **)(iVar3 + 0x9a)) {
LAB_0040f874:
    local_853 = local_851;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_853,&DAT_0045d678);
  }
  goto LAB_0040f857;
LAB_0040f9bb:
  uVar5 = FUN_004045f0(pvVar6,(int)local_850);
  if (uVar5 == 0) {
    FUN_00446290(*(void **)((int)pvVar6 + 0x10),local_80c);
    local_4 = CONCAT31(local_4._1_3_,2);
    FUN_00401cf0(local_840,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_850,'\x01');
    FUN_00429520((uint *)"settings.ini");
    FUN_004262e6((byte *)s_Update_Group_display_0046537c);
    FUN_0042969a(s_GAME_SETTINGS_004650f4,s_GROEP_00465104);
    FUN_0044e295(local_80c,0x400,(byte *)s_<b><font_face__Arial,_Helvetica,_004653d0);
    local_850[0] = local_853;
    FUN_00401cf0(local_850,'\0');
    uVar5 = 0xffffffff;
    pcVar7 = s_par_edu_group_0046536c;
    goto code_r0x0040fa7c;
  }
  pvVar6 = (void *)((int)pvVar6 + 0x14);
  if (pvVar6 == *(void **)(iVar3 + 0x9a)) {
LAB_0040f9d8:
    local_853 = local_851;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_853,&DAT_0045d678);
  }
  goto LAB_0040f9bb;
LAB_0040fb28:
  uVar5 = FUN_004045f0(pvVar6,(int)local_850);
  if (uVar5 == 0) {
    FUN_00446290(*(void **)((int)pvVar6 + 0x10),local_80c);
    local_4 = CONCAT31(local_4._1_3_,4);
    FUN_00401cf0(local_840,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_850,'\x01');
    if (*(char *)((int)param_1 + 0x113) == '\0') {
      FUN_004262e6((byte *)s_Update_Question_Index_display_no_0046528c);
      FUN_0044e295(local_80c,0x400,(byte *)s_<font_face__Arial__size___1__col_00465218);
      local_850[0] = local_853;
      FUN_00401cf0(local_850,'\0');
      uVar5 = 0xffffffff;
      pcVar7 = s_par_edu_current_004652f0;
      goto code_r0x0040fef2;
    }
    FUN_004262e6((byte *)s_Update_Question_Index_display_op_00465340);
    if (*(int *)((int)param_1 + 0x117) != 0) {
      FUN_004262e6((byte *)s_Update_Question_Index_display_op_004652c0);
      FUN_0044e295(local_80c,0x400,(byte *)s_<B><font_face__Arial__size___0__c_00465300);
      local_850[0] = local_853;
      FUN_00401cf0(local_850,'\0');
      uVar5 = 0xffffffff;
      pcVar7 = s_par_edu_current_004652f0;
      goto code_r0x0040fd7a;
    }
    FUN_0044e295(local_80c,0x400,(byte *)s_<B><font_face__Arial__size___0__c_00465300);
    local_850[0] = local_853;
    FUN_00401cf0(local_850,'\0');
    uVar5 = 0xffffffff;
    pcVar7 = s_par_edu_current_004652f0;
    goto code_r0x0040fc09;
  }
  pvVar6 = (void *)((int)pvVar6 + 0x14);
  if (pvVar6 == *(void **)(iVar3 + 0x9a)) {
LAB_0040fb45:
    local_853 = local_851;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_853,&DAT_0045d678);
  }
  goto LAB_0040fb28;
LAB_0040ff9e:
  uVar5 = FUN_004045f0(pvVar6,(int)local_850);
  if (uVar5 == 0) {
    FUN_00446290(*(void **)((int)pvVar6 + 0x10),local_80c);
    local_4 = CONCAT31(local_4._1_3_,10);
    FUN_00401cf0(local_840,'\x01');
    goto LAB_00410002;
  }
  pvVar6 = (void *)((int)pvVar6 + 0x14);
  if (pvVar6 == *(void **)(iVar3 + 0x9a)) {
LAB_0040ffbb:
    local_853 = local_851;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_853,&DAT_0045d678);
  }
  goto LAB_0040ff9e;
LAB_0040fcb5:
  uVar5 = FUN_004045f0(pvVar6,(int)local_850);
  if (uVar5 == 0) {
    FUN_00446290(*(void **)((int)pvVar6 + 0x10),local_80c);
    local_4 = CONCAT31(local_4._1_3_,6);
    FUN_00401cf0(local_840,'\x01');
    goto LAB_00410002;
  }
  pvVar6 = (void *)((int)pvVar6 + 0x14);
  if (pvVar6 == *(void **)(iVar3 + 0x9a)) {
LAB_0040fcd2:
    local_852 = local_853;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_852,&DAT_0045d678);
  }
  goto LAB_0040fcb5;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0040f90f:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_850,(undefined4 *)s_par_edu_euro_00465394,~uVar5 - 1);
  local_4 = 2;
  local_840[0] = local_853;
  FUN_00401cf0(local_840,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = "edu_frm_stats";
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_840,(undefined4 *)"edu_frm_stats",~uVar5 - 1);
  iVar3 = *param_1;
  local_4 = CONCAT31(local_4._1_3_,3);
  pvVar6 = *(void **)(iVar3 + 0x5e);
  if (pvVar6 != *(void **)(iVar3 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar6,(int)local_840);
      if (uVar5 == 0) {
        iVar3 = *(int *)((int)pvVar6 + 0x10);
        pvVar6 = *(void **)(iVar3 + 0x96);
        if (pvVar6 != *(void **)(iVar3 + 0x9a)) goto LAB_0040f9bb;
        goto LAB_0040f9d8;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar3 + 0x62));
  }
  local_852 = local_851;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_852,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0040fa7c:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_850,(undefined4 *)s_par_edu_group_0046536c,~uVar5 - 1);
  local_4 = 4;
  local_840[0] = local_853;
  FUN_00401cf0(local_840,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = "edu_frm_question";
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_840,(undefined4 *)"edu_frm_question",~uVar5 - 1);
  iVar3 = *param_1;
  local_4 = CONCAT31(local_4._1_3_,5);
  pvVar6 = *(void **)(iVar3 + 0x5e);
  if (pvVar6 != *(void **)(iVar3 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar6,(int)local_840);
      if (uVar5 == 0) {
        iVar3 = *(int *)((int)pvVar6 + 0x10);
        pvVar6 = *(void **)(iVar3 + 0x96);
        if (pvVar6 != *(void **)(iVar3 + 0x9a)) goto LAB_0040fb28;
        goto LAB_0040fb45;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar3 + 0x62));
  }
  local_852 = local_851;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_852,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0040fef2:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_850,(undefined4 *)s_par_edu_current_004652f0,~uVar5 - 1);
  local_4 = 10;
  local_840[0] = local_853;
  FUN_00401cf0(local_840,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = "edu_frm_question";
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_840,(undefined4 *)"edu_frm_question",~uVar5 - 1);
  iVar3 = *param_1;
  local_4 = CONCAT31(local_4._1_3_,0xb);
  pvVar6 = *(void **)(iVar3 + 0x5e);
  if (pvVar6 != *(void **)(iVar3 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar6,(int)local_840);
      if (uVar5 == 0) {
        iVar3 = *(int *)((int)pvVar6 + 0x10);
        pvVar6 = *(void **)(iVar3 + 0x96);
        if (pvVar6 != *(void **)(iVar3 + 0x9a)) goto LAB_0040ff9e;
        goto LAB_0040ffbb;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar3 + 0x62));
  }
  local_852 = local_851;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_852,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0040fc09:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_850,(undefined4 *)s_par_edu_current_004652f0,~uVar5 - 1);
  local_4 = 6;
  local_840[0] = local_853;
  FUN_00401cf0(local_840,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = "edu_frm_question";
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_840,(undefined4 *)"edu_frm_question",~uVar5 - 1);
  iVar3 = *param_1;
  local_4 = CONCAT31(local_4._1_3_,7);
  pvVar6 = *(void **)(iVar3 + 0x5e);
  if (pvVar6 != *(void **)(iVar3 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar6,(int)local_840);
      if (uVar5 == 0) {
        iVar3 = *(int *)((int)pvVar6 + 0x10);
        pvVar6 = *(void **)(iVar3 + 0x96);
        if (pvVar6 != *(void **)(iVar3 + 0x9a)) goto LAB_0040fcb5;
        goto LAB_0040fcd2;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar3 + 0x62));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_853,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0040fd7a:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_850,(undefined4 *)s_par_edu_current_004652f0,~uVar5 - 1);
  local_840[0] = local_853;
  local_4 = 8;
  FUN_00401cf0(local_840,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = "edu_frm_question";
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_840,(undefined4 *)"edu_frm_question",~uVar5 - 1);
  iVar3 = *param_1;
  local_4 = CONCAT31(local_4._1_3_,9);
  pvVar6 = *(void **)(iVar3 + 0x5e);
  if (pvVar6 != *(void **)(iVar3 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar6,(int)local_840);
      if (uVar5 == 0) {
        iVar3 = *(int *)((int)pvVar6 + 0x10);
        pvVar6 = *(void **)(iVar3 + 0x96);
        if (pvVar6 != *(void **)(iVar3 + 0x9a)) goto LAB_0040fe26;
        goto LAB_0040fe43;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar3 + 0x62));
  }
  local_852 = local_853;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_852,&DAT_0045d678);
LAB_0040fe26:
  uVar5 = FUN_004045f0(pvVar6,(int)local_850);
  if (uVar5 != 0) {
    pvVar6 = (void *)((int)pvVar6 + 0x14);
    if (pvVar6 == *(void **)(iVar3 + 0x9a)) {
LAB_0040fe43:
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&local_853,&DAT_0045d678);
    }
    goto LAB_0040fe26;
  }
  FUN_00446290(*(void **)((int)pvVar6 + 0x10),local_80c);
  local_4 = CONCAT31(local_4._1_3_,8);
  FUN_00401cf0(local_840,'\x01');
LAB_00410002:
  local_4 = 0xffffffff;
  FUN_00401cf0(local_850,'\x01');
  FUN_00429520((uint *)s_Settings_ini_0046510c);
  FUN_004296d4(s_GAME_SETTINGS_004650f4,s_PLAYER_NAME_0046520c,local_40c,0x400);
  FUN_0044e295(local_80c,0x400,(byte *)s_<font_face__Arial__size___1__col_004651d4);
  FUN_004262e6((byte *)s_Set_Par_edu_name_004651c0);
  local_850[0] = local_853;
  FUN_00401cf0(local_850,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = s_par_edu_name_004651b0;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_850,(undefined4 *)s_par_edu_name_004651b0,~uVar5 - 1);
  local_4 = 0xc;
  local_840[0] = local_853;
  FUN_00401cf0(local_840,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = "edu_frm_question";
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_840,(undefined4 *)"edu_frm_question",~uVar5 - 1);
  iVar3 = *param_1;
  local_4 = CONCAT31(local_4._1_3_,0xd);
  pvVar6 = *(void **)(iVar3 + 0x5e);
  if (pvVar6 != *(void **)(iVar3 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar6,(int)local_840);
      if (uVar5 == 0) {
        iVar3 = *(int *)((int)pvVar6 + 0x10);
        pvVar6 = *(void **)(iVar3 + 0x96);
        if (pvVar6 != *(void **)(iVar3 + 0x9a)) {
          do {
            uVar5 = FUN_004045f0(pvVar6,(int)local_850);
            if (uVar5 == 0) {
              FUN_00446290(*(void **)((int)pvVar6 + 0x10),local_80c);
              local_4 = CONCAT31(local_4._1_3_,0xc);
              FUN_00401cf0(local_840,'\x01');
              local_4 = 0xffffffff;
              FUN_00401cf0(local_850,'\x01');
              FUN_004262e6((byte *)s__s__d___Set_filename_for_image__00465160);
              FUN_00404530(local_81c,s_edu_img_line_004649a4,&local_82d);
              local_4 = 0xe;
              FUN_00404530(local_82c,"edu_frm_question",&local_851);
              local_4._0_1_ = 0xf;
              iVar3 = FUN_00410e40();
              iVar3 = FUN_00414670(iVar3);
              pCVar4 = *(LPCSTR *)(iVar3 + 4);
              if (pCVar4 == (LPCSTR)0x0) {
                pCVar4 = "";
              }
              pbVar8 = local_81c;
              iVar3 = FUN_00409d50((void *)(*param_1 + 0x5a),local_82c);
              pvVar6 = (void *)FUN_00409d50((void *)(iVar3 + 0x72),pbVar8);
              FUN_00444ea0(pvVar6,pCVar4);
              local_4 = CONCAT31(local_4._1_3_,0xe);
              FUN_00401cf0(local_82c,'\x01');
              local_4 = 0xffffffff;
              FUN_00401cf0(local_81c,'\x01');
              FUN_004262e6((byte *)s_Finished_setting_picture___s__d__0046513c);
              ExceptionList = local_c;
              return;
            }
            pvVar6 = (void *)((int)pvVar6 + 0x14);
          } while (pvVar6 != *(void **)(iVar3 + 0x9a));
        }
        local_853 = local_851;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_853,&DAT_0045d678);
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar3 + 0x62));
  }
  local_852 = local_851;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_852,&DAT_0045d678);
}


