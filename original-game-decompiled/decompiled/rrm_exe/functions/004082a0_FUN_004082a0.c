
/* ==== FUN_004082a0 @ 004082a0 ==== 
 * signature: undefined __stdcall FUN_004082a0(int param_1)
 * body: 004082a0-00409683
 */

void FUN_004082a0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  LPCSTR pCVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  char *pcVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  byte local_46e;
  byte local_46d;
  byte local_46c [16];
  byte local_45c [12];
  undefined1 auStack_450 [4];
  byte local_44c [4];
  LPCSTR local_448;
  undefined1 auStack_440 [4];
  undefined1 local_43c [4];
  LPCSTR local_438;
  undefined1 local_42c [4];
  LPCSTR local_428;
  undefined1 local_41c [4];
  LPCSTR local_418;
  char local_40c [1020];
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00458548;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004262e6((byte *)s_Frame_Edu_B_installed__00464b2c);
  local_44c[0] = local_46e;
  FUN_00401cf0(local_44c,'\0');
  local_4 = 0;
  FUN_0044e3ac(local_43c,0x10,3,FUN_00404dc0);
  local_4._0_1_ = 1;
  FUN_004262e6((byte *)s_Trying_to_install_buttons_for_Ed_00464b00);
  local_46c[0] = local_46e;
  FUN_00401cf0(local_46c,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = "edu_frm_answer";
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_46c,(undefined4 *)"edu_frm_answer",~uVar6 - 1);
  local_4._0_1_ = 2;
  pvVar7 = *(void **)(param_1 + 0x5e);
  pvVar5 = (void *)(param_1 + 0x5a);
  if (pvVar7 != *(void **)(param_1 + 0x62)) {
    do {
      uVar6 = FUN_004045f0(pvVar7,(int)local_46c);
      if (uVar6 == 0) {
        uVar2 = FUN_004455c0(*(undefined4 *)((int)pvVar7 + 0x10),&DAT_0046375c,s_a_0_jpg_0046374c,
                             s_a_1_jpg_00464af8,s_a_2_jpg_00463754);
        local_4 = CONCAT31(local_4._1_3_,1);
        FUN_00401cf0(local_46c,'\x01');
        if ((char)uVar2 == '\0') {
          FUN_004262e6((byte *)s_Failed_to_install_A_button_for_e_00464ac8);
        }
        local_46c[0] = local_46e;
        FUN_00401cf0(local_46c,'\0');
        uVar6 = 0xffffffff;
        pcVar8 = "edu_frm_answer";
        goto code_r0x004083fb;
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(param_1 + 0x62));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_46e,&DAT_0045d678);
LAB_00408613:
  uVar6 = FUN_004045f0(pvVar7,(int)local_45c);
  if (uVar6 == 0) {
    local_4._0_1_ = 5;
    *(code **)(*(int *)((int)pvVar7 + 0x10) + 0x24) = FUN_00406eb0;
    FUN_00401cf0(local_46c,'\x01');
    local_4._0_1_ = 1;
    FUN_00401cf0(local_45c,'\x01');
    local_46c[0] = local_46e;
    FUN_00401cf0(local_46c,'\0');
    uVar6 = 0xffffffff;
    pcVar8 = &DAT_00463740;
    goto code_r0x00408690;
  }
  pvVar7 = (void *)((int)pvVar7 + 0x14);
  if (pvVar7 == *(void **)(iVar3 + 0x7a)) {
LAB_0040862d:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_46e,&DAT_0045d678);
  }
  goto LAB_00408613;
LAB_0040872e:
  uVar6 = FUN_004045f0(pvVar7,(int)local_46c);
  if (uVar6 == 0) {
    local_4._0_1_ = 7;
    *(code **)(*(int *)((int)pvVar7 + 0x10) + 0x24) = FUN_00406eb0;
    FUN_00401cf0(local_45c,'\x01');
    local_4._0_1_ = 1;
    FUN_00401cf0(local_46c,'\x01');
    local_46c[0] = local_46e;
    FUN_00401cf0(local_46c,'\0');
    uVar6 = 0xffffffff;
    pcVar8 = &DAT_00463724;
    goto code_r0x004087ab;
  }
  pvVar7 = (void *)((int)pvVar7 + 0x14);
  if (pvVar7 == *(void **)(iVar3 + 0x7a)) {
LAB_00408748:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_46e,&DAT_0045d678);
  }
  goto LAB_0040872e;
LAB_00408849:
  uVar6 = FUN_004045f0(pvVar7,(int)local_46c);
  if (uVar6 == 0) {
    local_4._0_1_ = 9;
    *(code **)(*(int *)((int)pvVar7 + 0x10) + 0x24) = FUN_00406eb0;
    FUN_00401cf0(local_45c,'\x01');
    local_4._0_1_ = 1;
    FUN_00401cf0(local_46c,'\x01');
    local_46c[0] = local_46e;
    FUN_00401cf0(local_46c,'\0');
    uVar6 = 0xffffffff;
    pcVar8 = &DAT_0046375c;
    goto code_r0x004088c6;
  }
  pvVar7 = (void *)((int)pvVar7 + 0x14);
  if (pvVar7 == *(void **)(iVar3 + 0x7a)) {
LAB_00408863:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_46e,&DAT_0045d678);
  }
  goto LAB_00408849;
LAB_00408964:
  uVar6 = FUN_004045f0(pvVar7,(int)local_46c);
  if (uVar6 == 0) {
    local_4._0_1_ = 0xb;
    *(code **)(*(int *)((int)pvVar7 + 0x10) + 0x1c) = FUN_00409690;
    FUN_00401cf0(local_45c,'\x01');
    local_4._0_1_ = 1;
    FUN_00401cf0(local_46c,'\x01');
    local_46c[0] = local_46e;
    FUN_00401cf0(local_46c,'\0');
    uVar6 = 0xffffffff;
    pcVar8 = &DAT_00463740;
    goto code_r0x004089e1;
  }
  pvVar7 = (void *)((int)pvVar7 + 0x14);
  if (pvVar7 == *(void **)(iVar3 + 0x7a)) {
LAB_0040897e:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_46e,&DAT_0045d678);
  }
  goto LAB_00408964;
LAB_00408a7f:
  uVar6 = FUN_004045f0(pvVar7,(int)local_46c);
  if (uVar6 == 0) {
    local_4._0_1_ = 0xd;
    *(code **)(*(int *)((int)pvVar7 + 0x10) + 0x1c) = FUN_004096e0;
    FUN_00401cf0(local_45c,'\x01');
    local_4._0_1_ = 1;
    FUN_00401cf0(local_46c,'\x01');
    local_46c[0] = local_46e;
    FUN_00401cf0(local_46c,'\0');
    uVar6 = 0xffffffff;
    pcVar8 = &DAT_00463724;
    goto code_r0x00408afc;
  }
  pvVar7 = (void *)((int)pvVar7 + 0x14);
  if (pvVar7 == *(void **)(iVar3 + 0x7a)) {
LAB_00408a99:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_46e,&DAT_0045d678);
  }
  goto LAB_00408a7f;
LAB_00408b9a:
  uVar6 = FUN_004045f0(pvVar7,(int)local_46c);
  if (uVar6 == 0) {
    local_4._0_1_ = 0xf;
    *(code **)(*(int *)((int)pvVar7 + 0x10) + 0x1c) = FUN_00409730;
    FUN_00401cf0(local_45c,'\x01');
    local_4._0_1_ = 1;
    FUN_00401cf0(local_46c,'\x01');
    local_46c[0] = local_46e;
    FUN_00401cf0(local_46c,'\0');
    uVar6 = 0xffffffff;
    pcVar8 = &DAT_0046375c;
    goto code_r0x00408c17;
  }
  pvVar7 = (void *)((int)pvVar7 + 0x14);
  if (pvVar7 == *(void **)(iVar3 + 0x7a)) {
LAB_00408bb4:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_46e,&DAT_0045d678);
  }
  goto LAB_00408b9a;
LAB_00408cb5:
  uVar6 = FUN_004045f0(pvVar7,(int)local_46c);
  if (uVar6 == 0) {
    local_4._0_1_ = 0x11;
    *(code **)(*(int *)((int)pvVar7 + 0x10) + 0x20) = FUN_00409780;
    FUN_00401cf0(local_45c,'\x01');
    local_4._0_1_ = 1;
    FUN_00401cf0(local_46c,'\x01');
    local_46c[0] = local_46e;
    FUN_00401cf0(local_46c,'\0');
    uVar6 = 0xffffffff;
    pcVar8 = &DAT_00463740;
    goto code_r0x00408d32;
  }
  pvVar7 = (void *)((int)pvVar7 + 0x14);
  if (pvVar7 == *(void **)(iVar3 + 0x7a)) {
LAB_00408ccf:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_46e,&DAT_0045d678);
  }
  goto LAB_00408cb5;
LAB_00408dd0:
  uVar6 = FUN_004045f0(pvVar7,(int)local_46c);
  if (uVar6 == 0) {
    local_4._0_1_ = 0x13;
    *(code **)(*(int *)((int)pvVar7 + 0x10) + 0x20) = FUN_004097d0;
    FUN_00401cf0(local_45c,'\x01');
    local_4._0_1_ = 1;
    FUN_00401cf0(local_46c,'\x01');
    local_46c[0] = local_46e;
    FUN_00401cf0(local_46c,'\0');
    uVar6 = 0xffffffff;
    pcVar8 = &DAT_00463724;
    goto code_r0x00408e4d;
  }
  pvVar7 = (void *)((int)pvVar7 + 0x14);
  if (pvVar7 == *(void **)(iVar3 + 0x7a)) {
LAB_00408dea:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_46e,&DAT_0045d678);
  }
  goto LAB_00408dd0;
LAB_00408eeb:
  uVar6 = FUN_004045f0(pvVar7,(int)local_46c);
  if (uVar6 == 0) {
    local_4._0_1_ = 0x15;
    *(code **)(*(int *)((int)pvVar7 + 0x10) + 0x20) = FUN_00409820;
    FUN_00401cf0(local_45c,'\x01');
    local_4._0_1_ = 1;
    FUN_00401cf0(local_46c,'\x01');
    local_46c[0] = local_46e;
    FUN_00401cf0(local_46c,'\0');
    uVar6 = 0xffffffff;
    pcVar8 = &DAT_0046375c;
    goto code_r0x00408f68;
  }
  pvVar7 = (void *)((int)pvVar7 + 0x14);
  if (pvVar7 == *(void **)(iVar3 + 0x7a)) {
LAB_00408f05:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_46e,&DAT_0045d678);
  }
  goto LAB_00408eeb;
LAB_00409006:
  uVar6 = FUN_004045f0(pvVar7,(int)local_46c);
  if (uVar6 == 0) {
    local_4._0_1_ = 0x17;
    *(code **)(*(int *)((int)pvVar7 + 0x10) + 8) = FUN_00409870;
    FUN_00401cf0(local_45c,'\x01');
    local_4._0_1_ = 1;
    FUN_00401cf0(local_46c,'\x01');
    local_46c[0] = local_46e;
    FUN_00401cf0(local_46c,'\0');
    uVar6 = 0xffffffff;
    pcVar8 = &DAT_00463740;
    goto code_r0x00409083;
  }
  pvVar7 = (void *)((int)pvVar7 + 0x14);
  if (pvVar7 == *(void **)(iVar3 + 0x7a)) {
LAB_00409020:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_46e,&DAT_0045d678);
  }
  goto LAB_00409006;
LAB_00409121:
  uVar6 = FUN_004045f0(pvVar7,(int)local_46c);
  if (uVar6 == 0) {
    local_4._0_1_ = 0x19;
    *(code **)(*(int *)((int)pvVar7 + 0x10) + 8) = FUN_004098c0;
    FUN_00401cf0(local_45c,'\x01');
    local_4._0_1_ = 1;
    FUN_00401cf0(local_46c,'\x01');
    FUN_00404530(local_46c,&DAT_00463724,&local_46e);
    local_4._0_1_ = 0x1b;
    FUN_00404530(local_45c,"edu_frm_answer",&local_46d);
    pbVar9 = local_46c;
    local_4._0_1_ = 0x1c;
    iVar3 = FUN_00409d50(pvVar5,local_45c);
    iVar3 = FUN_00409d50((void *)(iVar3 + 0x72),pbVar9);
    *(code **)(iVar3 + 8) = FUN_00409910;
    local_4._0_1_ = 0x1b;
    FUN_00401cf0(local_45c,'\x01');
    local_4._0_1_ = 1;
    FUN_00401cf0(local_46c,'\x01');
    puVar10 = local_43c;
    pbVar9 = local_44c;
    pvVar7 = (void *)FUN_00410e40();
    FUN_00413590(pvVar7,pbVar9,(int)puVar10);
    FUN_004262e6((byte *)s_Get_current_Process_00464a40);
    FUN_004262e6((byte *)s_Fill_paragraphs_for_question_and_00464a14);
    FUN_0044e295(local_40c,0x400,(byte *)s_<font_face__Arial,_Helvetica,_sa_004649c4);
    uVar6 = 0xffffffff;
    pcVar8 = local_40c;
    goto code_r0x0040925d;
  }
  pvVar7 = (void *)((int)pvVar7 + 0x14);
  if (pvVar7 == *(void **)(iVar3 + 0x7a)) {
LAB_0040913b:
    local_46d = local_46e;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_46d,&DAT_0045d678);
  }
  goto LAB_00409121;
  while( true ) {
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x00408f68:
    if (uVar6 == 0) break;
  }
  FUN_00401d40(local_46c,(undefined4 *)&DAT_0046375c,~uVar6 - 1);
  local_45c[0] = local_46e;
  local_4._0_1_ = 0x17;
  FUN_00401cf0(local_45c,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = "edu_frm_answer";
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_45c,(undefined4 *)"edu_frm_answer",~uVar6 - 1);
  pvVar7 = *(void **)(param_1 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,0x18);
  if (pvVar7 != *(void **)(param_1 + 0x62)) {
    do {
      uVar6 = FUN_004045f0(pvVar7,(int)local_45c);
      if (uVar6 == 0) {
        iVar3 = *(int *)((int)pvVar7 + 0x10);
        pvVar7 = *(void **)(iVar3 + 0x76);
        if (pvVar7 != *(void **)(iVar3 + 0x7a)) goto LAB_00409006;
        goto LAB_00409020;
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(param_1 + 0x62));
  }
  local_46d = local_46e;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_46d,&DAT_0045d678);
  while( true ) {
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x00408e4d:
    if (uVar6 == 0) break;
  }
  FUN_00401d40(local_46c,(undefined4 *)&DAT_00463724,~uVar6 - 1);
  local_4._0_1_ = 0x15;
  local_45c[0] = local_46e;
  FUN_00401cf0(local_45c,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = "edu_frm_answer";
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_45c,(undefined4 *)"edu_frm_answer",~uVar6 - 1);
  pvVar7 = *(void **)(param_1 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,0x16);
  if (pvVar7 != *(void **)(param_1 + 0x62)) {
    do {
      uVar6 = FUN_004045f0(pvVar7,(int)local_45c);
      if (uVar6 == 0) {
        iVar3 = *(int *)((int)pvVar7 + 0x10);
        pvVar7 = *(void **)(iVar3 + 0x76);
        if (pvVar7 != *(void **)(iVar3 + 0x7a)) goto LAB_00408eeb;
        goto LAB_00408f05;
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(param_1 + 0x62));
  }
  local_46d = local_46e;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_46d,&DAT_0045d678);
  while( true ) {
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x00409083:
    if (uVar6 == 0) break;
  }
  FUN_00401d40(local_46c,(undefined4 *)&DAT_00463740,~uVar6 - 1);
  local_4._0_1_ = 0x19;
  local_45c[0] = local_46e;
  FUN_00401cf0(local_45c,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = "edu_frm_answer";
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_45c,(undefined4 *)"edu_frm_answer",~uVar6 - 1);
  pvVar7 = *(void **)(param_1 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,0x1a);
  if (pvVar7 != *(void **)(param_1 + 0x62)) {
    do {
      uVar6 = FUN_004045f0(pvVar7,(int)local_45c);
      if (uVar6 == 0) {
        iVar3 = *(int *)((int)pvVar7 + 0x10);
        pvVar7 = *(void **)(iVar3 + 0x76);
        if (pvVar7 != *(void **)(iVar3 + 0x7a)) goto LAB_00409121;
        goto LAB_0040913b;
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(param_1 + 0x62));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_46e,&DAT_0045d678);
  while( true ) {
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x0040925d:
    if (uVar6 == 0) break;
  }
  FUN_00401d40(local_44c,(undefined4 *)local_40c,~uVar6 - 1);
  FUN_00404530(local_46c,s_par_edu_process_004649b4,&local_46e);
  local_4._0_1_ = 0x1d;
  FUN_00404530(local_45c,"edu_frm_question",&local_46d);
  local_4._0_1_ = 0x1e;
  if (local_448 == (LPCSTR)0x0) {
    local_448 = "";
  }
  pbVar9 = local_46c;
  iVar3 = FUN_00409d50(pvVar5,local_45c);
  pvVar7 = (void *)FUN_00409d50((void *)(iVar3 + 0x92),pbVar9);
  FUN_00446290(pvVar7,local_448);
  local_4._0_1_ = 0x1d;
  FUN_00401cf0(local_45c,'\x01');
  local_4._0_1_ = 1;
  FUN_00401cf0(local_46c,'\x01');
  FUN_00404530(local_46c,s_edu_img_line_004649a4,&local_46e);
  local_4._0_1_ = 0x1f;
  FUN_00404530(local_45c,"edu_frm_question",&local_46d);
  local_4._0_1_ = 0x20;
  iVar3 = FUN_00410e40();
  iVar3 = FUN_00414670(iVar3);
  pCVar4 = *(LPCSTR *)(iVar3 + 4);
  if (pCVar4 == (LPCSTR)0x0) {
    pCVar4 = "";
  }
  pbVar9 = local_46c;
  iVar3 = FUN_00409d50(pvVar5,local_45c);
  pvVar7 = (void *)FUN_00409d50((void *)(iVar3 + 0x72),pbVar9);
  FUN_00444ea0(pvVar7,pCVar4);
  local_4._0_1_ = 0x1f;
  FUN_00401cf0(local_45c,'\x01');
  local_4._0_1_ = 1;
  FUN_00401cf0(local_46c,'\x01');
  FUN_0044e295(local_40c,0x400,(byte *)s_<font_face__Arial,_Helvetica,_sa_004649c4);
  uVar6 = 0xffffffff;
  pcVar8 = local_40c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_43c,(undefined4 *)local_40c,~uVar6 - 1);
  FUN_00404530(local_46c,s_edu_par_a_00464998,&local_46e);
  local_4._0_1_ = 0x21;
  FUN_00404530(local_45c,"edu_frm_answer",&local_46d);
  local_4._0_1_ = 0x22;
  if (local_438 == (LPCSTR)0x0) {
    local_438 = "";
  }
  pbVar9 = local_46c;
  iVar3 = FUN_00409d50(pvVar5,local_45c);
  pvVar7 = (void *)FUN_00409d50((void *)(iVar3 + 0x92),pbVar9);
  FUN_00446290(pvVar7,local_438);
  local_4._0_1_ = 0x21;
  FUN_00401cf0(local_45c,'\x01');
  local_4._0_1_ = 1;
  FUN_00401cf0(local_46c,'\x01');
  FUN_0044e295(local_40c,0x400,(byte *)s_<font_face__Arial,_Helvetica,_sa_004649c4);
  uVar6 = 0xffffffff;
  pcVar8 = local_40c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_42c,(undefined4 *)local_40c,~uVar6 - 1);
  FUN_00404530(local_46c,s_edu_par_b_0046498c,&local_46e);
  local_4._0_1_ = 0x23;
  FUN_00404530(local_45c,"edu_frm_answer",&local_46d);
  local_4._0_1_ = 0x24;
  if (local_428 == (LPCSTR)0x0) {
    local_428 = "";
  }
  pbVar9 = local_46c;
  iVar3 = FUN_00409d50(pvVar5,local_45c);
  pvVar7 = (void *)FUN_00409d50((void *)(iVar3 + 0x92),pbVar9);
  FUN_00446290(pvVar7,local_428);
  local_4._0_1_ = 0x23;
  FUN_00401cf0(local_45c,'\x01');
  local_4._0_1_ = 1;
  FUN_00401cf0(local_46c,'\x01');
  FUN_0044e295(local_40c,0x400,(byte *)s_<font_face__Arial,_Helvetica,_sa_004649c4);
  uVar6 = 0xffffffff;
  pcVar8 = local_40c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_41c,(undefined4 *)local_40c,~uVar6 - 1);
  FUN_00404530(local_46c,s_edu_par_c_00464980,&local_46e);
  local_4._0_1_ = 0x25;
  FUN_00404530(local_45c,"edu_frm_answer",&local_46d);
  local_4._0_1_ = 0x26;
  if (local_418 == (LPCSTR)0x0) {
    local_418 = "";
  }
  pbVar9 = local_46c;
  iVar3 = FUN_00409d50(pvVar5,local_45c);
  pvVar5 = (void *)FUN_00409d50((void *)(iVar3 + 0x92),pbVar9);
  FUN_00446290(pvVar5,local_418);
  local_4._0_1_ = 0x25;
  FUN_00401cf0(local_45c,'\x01');
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00401cf0(local_46c,'\x01');
  FUN_004262e6((byte *)s_Fill_paragraphs_for_question_and_00464948);
  (**(code **)(*DAT_0047788c + 0x28))(DAT_0047788c);
  SetFocus(DAT_0047789c);
  pcStack_8 = (code *)((uint)pcStack_8 & 0xffffff00);
  FUN_0044de7b(auStack_440,0x10,3,FUN_00401a40);
  pcStack_8 = (code *)0xffffffff;
  FUN_00401cf0(auStack_450,'\x01');
  ExceptionList = pvStack_10;
  return;
  while( true ) {
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x00408afc:
    if (uVar6 == 0) break;
  }
  FUN_00401d40(local_46c,(undefined4 *)&DAT_00463724,~uVar6 - 1);
  local_4._0_1_ = 0xf;
  local_45c[0] = local_46e;
  FUN_00401cf0(local_45c,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = "edu_frm_answer";
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_45c,(undefined4 *)"edu_frm_answer",~uVar6 - 1);
  pvVar7 = *(void **)(param_1 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,0x10);
  if (pvVar7 != *(void **)(param_1 + 0x62)) {
    do {
      uVar6 = FUN_004045f0(pvVar7,(int)local_45c);
      if (uVar6 == 0) {
        iVar3 = *(int *)((int)pvVar7 + 0x10);
        pvVar7 = *(void **)(iVar3 + 0x76);
        if (pvVar7 != *(void **)(iVar3 + 0x7a)) goto LAB_00408b9a;
        goto LAB_00408bb4;
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(param_1 + 0x62));
  }
  local_46d = local_46e;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_46d,&DAT_0045d678);
  while( true ) {
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x00408d32:
    if (uVar6 == 0) break;
  }
  FUN_00401d40(local_46c,(undefined4 *)&DAT_00463740,~uVar6 - 1);
  local_4._0_1_ = 0x13;
  local_45c[0] = local_46e;
  FUN_00401cf0(local_45c,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = "edu_frm_answer";
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_45c,(undefined4 *)"edu_frm_answer",~uVar6 - 1);
  pvVar7 = *(void **)(param_1 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,0x14);
  if (pvVar7 != *(void **)(param_1 + 0x62)) {
    do {
      uVar6 = FUN_004045f0(pvVar7,(int)local_45c);
      if (uVar6 == 0) {
        iVar3 = *(int *)((int)pvVar7 + 0x10);
        pvVar7 = *(void **)(iVar3 + 0x76);
        if (pvVar7 != *(void **)(iVar3 + 0x7a)) goto LAB_00408dd0;
        goto LAB_00408dea;
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(param_1 + 0x62));
  }
  local_46d = local_46e;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_46d,&DAT_0045d678);
  while( true ) {
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x00408c17:
    if (uVar6 == 0) break;
  }
  FUN_00401d40(local_46c,(undefined4 *)&DAT_0046375c,~uVar6 - 1);
  local_45c[0] = local_46e;
  local_4._0_1_ = 0x11;
  FUN_00401cf0(local_45c,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = "edu_frm_answer";
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_45c,(undefined4 *)"edu_frm_answer",~uVar6 - 1);
  pvVar7 = *(void **)(param_1 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,0x12);
  if (pvVar7 != *(void **)(param_1 + 0x62)) {
    do {
      uVar6 = FUN_004045f0(pvVar7,(int)local_45c);
      if (uVar6 == 0) {
        iVar3 = *(int *)((int)pvVar7 + 0x10);
        pvVar7 = *(void **)(iVar3 + 0x76);
        if (pvVar7 != *(void **)(iVar3 + 0x7a)) goto LAB_00408cb5;
        goto LAB_00408ccf;
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(param_1 + 0x62));
  }
  local_46d = local_46e;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_46d,&DAT_0045d678);
  while( true ) {
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x004089e1:
    if (uVar6 == 0) break;
  }
  FUN_00401d40(local_46c,(undefined4 *)&DAT_00463740,~uVar6 - 1);
  local_4._0_1_ = 0xd;
  local_45c[0] = local_46e;
  FUN_00401cf0(local_45c,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = "edu_frm_answer";
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_45c,(undefined4 *)"edu_frm_answer",~uVar6 - 1);
  pvVar7 = *(void **)(param_1 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,0xe);
  if (pvVar7 != *(void **)(param_1 + 0x62)) {
    do {
      uVar6 = FUN_004045f0(pvVar7,(int)local_45c);
      if (uVar6 == 0) {
        iVar3 = *(int *)((int)pvVar7 + 0x10);
        pvVar7 = *(void **)(iVar3 + 0x76);
        if (pvVar7 != *(void **)(iVar3 + 0x7a)) goto LAB_00408a7f;
        goto LAB_00408a99;
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(param_1 + 0x62));
  }
  local_46d = local_46e;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_46d,&DAT_0045d678);
  while( true ) {
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x004088c6:
    if (uVar6 == 0) break;
  }
  FUN_00401d40(local_46c,(undefined4 *)&DAT_0046375c,~uVar6 - 1);
  local_45c[0] = local_46e;
  local_4._0_1_ = 0xb;
  FUN_00401cf0(local_45c,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = "edu_frm_answer";
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_45c,(undefined4 *)"edu_frm_answer",~uVar6 - 1);
  pvVar7 = *(void **)(param_1 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,0xc);
  if (pvVar7 != *(void **)(param_1 + 0x62)) {
    do {
      uVar6 = FUN_004045f0(pvVar7,(int)local_45c);
      if (uVar6 == 0) {
        iVar3 = *(int *)((int)pvVar7 + 0x10);
        pvVar7 = *(void **)(iVar3 + 0x76);
        if (pvVar7 != *(void **)(iVar3 + 0x7a)) goto LAB_00408964;
        goto LAB_0040897e;
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(param_1 + 0x62));
  }
  local_46d = local_46e;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_46d,&DAT_0045d678);
  while( true ) {
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x004087ab:
    if (uVar6 == 0) break;
  }
  FUN_00401d40(local_46c,(undefined4 *)&DAT_00463724,~uVar6 - 1);
  local_4._0_1_ = 9;
  local_45c[0] = local_46e;
  FUN_00401cf0(local_45c,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = "edu_frm_answer";
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_45c,(undefined4 *)"edu_frm_answer",~uVar6 - 1);
  pvVar7 = *(void **)(param_1 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,10);
  if (pvVar7 != *(void **)(param_1 + 0x62)) {
    do {
      uVar6 = FUN_004045f0(pvVar7,(int)local_45c);
      if (uVar6 == 0) {
        iVar3 = *(int *)((int)pvVar7 + 0x10);
        pvVar7 = *(void **)(iVar3 + 0x76);
        if (pvVar7 != *(void **)(iVar3 + 0x7a)) goto LAB_00408849;
        goto LAB_00408863;
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(param_1 + 0x62));
  }
  local_46d = local_46e;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_46d,&DAT_0045d678);
  while( true ) {
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x00408690:
    if (uVar6 == 0) break;
  }
  FUN_00401d40(local_46c,(undefined4 *)&DAT_00463740,~uVar6 - 1);
  local_4._0_1_ = 7;
  local_45c[0] = local_46e;
  FUN_00401cf0(local_45c,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = "edu_frm_answer";
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_45c,(undefined4 *)"edu_frm_answer",~uVar6 - 1);
  pvVar7 = *(void **)(param_1 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,8);
  if (pvVar7 != *(void **)(param_1 + 0x62)) {
    do {
      uVar6 = FUN_004045f0(pvVar7,(int)local_45c);
      if (uVar6 == 0) {
        iVar3 = *(int *)((int)pvVar7 + 0x10);
        pvVar7 = *(void **)(iVar3 + 0x76);
        if (pvVar7 != *(void **)(iVar3 + 0x7a)) goto LAB_0040872e;
        goto LAB_00408748;
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(param_1 + 0x62));
  }
  local_46d = local_46e;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_46d,&DAT_0045d678);
  while( true ) {
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x00408575:
    if (uVar6 == 0) break;
  }
  FUN_00401d40(local_45c,(undefined4 *)&DAT_0046375c,~uVar6 - 1);
  local_46c[0] = local_46e;
  local_4._0_1_ = 5;
  FUN_00401cf0(local_46c,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = "edu_frm_answer";
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_46c,(undefined4 *)"edu_frm_answer",~uVar6 - 1);
  pvVar7 = *(void **)(param_1 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,6);
  if (pvVar7 != *(void **)(param_1 + 0x62)) {
    do {
      uVar6 = FUN_004045f0(pvVar7,(int)local_46c);
      if (uVar6 == 0) {
        iVar3 = *(int *)((int)pvVar7 + 0x10);
        pvVar7 = *(void **)(iVar3 + 0x76);
        if (pvVar7 != *(void **)(iVar3 + 0x7a)) goto LAB_00408613;
        goto LAB_0040862d;
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(param_1 + 0x62));
  }
  local_46d = local_46e;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_46d,&DAT_0045d678);
  while( true ) {
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x004084b8:
    if (uVar6 == 0) break;
  }
  FUN_00401d40(local_46c,(undefined4 *)"edu_frm_answer",~uVar6 - 1);
  pvVar7 = *(void **)(param_1 + 0x5e);
  local_4._0_1_ = 4;
  if (pvVar7 != *(void **)(param_1 + 0x62)) {
    do {
      uVar6 = FUN_004045f0(pvVar7,(int)local_46c);
      if (uVar6 == 0) {
        uVar2 = FUN_004455c0(*(undefined4 *)((int)pvVar7 + 0x10),&DAT_00463724,s_c_0_jpg_00463714,
                             s_c_1_jpg_00464a88,s_c_2_jpg_0046371c);
        local_4 = CONCAT31(local_4._1_3_,1);
        FUN_00401cf0(local_46c,'\x01');
        if ((char)uVar2 == '\0') {
          FUN_004262e6((byte *)s_Failed_to_install_C_button_for_e_00464a58);
        }
        local_45c[0] = local_46e;
        FUN_00401cf0(local_45c,'\0');
        uVar6 = 0xffffffff;
        pcVar8 = &DAT_0046375c;
        goto code_r0x00408575;
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(param_1 + 0x62));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_46e,&DAT_0045d678);
  while( true ) {
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x004083fb:
    if (uVar6 == 0) break;
  }
  FUN_00401d40(local_46c,(undefined4 *)"edu_frm_answer",~uVar6 - 1);
  pvVar7 = *(void **)(param_1 + 0x5e);
  local_4._0_1_ = 3;
  if (pvVar7 != *(void **)(param_1 + 0x62)) {
    do {
      uVar6 = FUN_004045f0(pvVar7,(int)local_46c);
      if (uVar6 == 0) {
        uVar2 = FUN_004455c0(*(undefined4 *)((int)pvVar7 + 0x10),&DAT_00463740,s_b_0_jpg_00463730,
                             s_b_1_jpg_00464ac0,s_b_2_jpg_00463738);
        local_4 = CONCAT31(local_4._1_3_,1);
        FUN_00401cf0(local_46c,'\x01');
        if ((char)uVar2 == '\0') {
          FUN_004262e6((byte *)s_Failed_to_install_B_button_for_e_00464a90);
        }
        local_46c[0] = local_46e;
        FUN_00401cf0(local_46c,'\0');
        uVar6 = 0xffffffff;
        pcVar8 = "edu_frm_answer";
        goto code_r0x004084b8;
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(param_1 + 0x62));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_46e,&DAT_0045d678);
}


