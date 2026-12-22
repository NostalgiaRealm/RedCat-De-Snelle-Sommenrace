
/* ==== FUN_00414990 @ 00414990 ==== 
 * signature: undefined __fastcall FUN_00414990(int * param_1)
 * body: 00414990-00414eb8
 */

void __fastcall FUN_00414990(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  byte *pbVar6;
  char *pcVar7;
  byte local_50;
  byte local_4f;
  undefined1 local_4e;
  byte local_4d;
  byte local_4c [16];
  byte local_3c [16];
  byte local_2c [16];
  byte local_1c [16];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004592c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004262e6((byte *)s_Trying_to_hide_third_button______00465fb4);
  FUN_004262e6((byte *)s_Trying_to_disable_third_button___00465f8c);
  local_4c[0] = local_4f;
  FUN_00401cf0(local_4c,'\0');
  uVar4 = 0xffffffff;
  pcVar7 = "edu_frm_answer";
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_4c,(undefined4 *)"edu_frm_answer",~uVar4 - 1);
  iVar3 = *param_1;
  local_4 = 0;
  pvVar5 = *(void **)(iVar3 + 0x5e);
  if (pvVar5 != *(void **)(iVar3 + 0x62)) {
    do {
      uVar4 = FUN_004045f0(pvVar5,(int)local_4c);
      if (uVar4 == 0) {
        uVar2 = FUN_004455c0(*(undefined4 *)((int)pvVar5 + 0x10),&DAT_00463724,s_Trans_gif_00465f04,
                             s_Trans_gif_00465f04,s_Trans_gif_00465f04);
        local_4 = 0xffffffff;
        FUN_00401cf0(local_4c,'\x01');
        if ((char)uVar2 == '\0') {
          FUN_004262e6((byte *)s_Failed_to_install_C_button_for_e_00464a58);
        }
        local_3c[0] = local_4f;
        FUN_00401cf0(local_3c,'\0');
        uVar4 = 0xffffffff;
        pcVar7 = &DAT_00463724;
        goto code_r0x00414aa5;
      }
      pvVar5 = (void *)((int)pvVar5 + 0x14);
    } while (pvVar5 != *(void **)(iVar3 + 0x62));
  }
  local_4f = local_4d;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_4f,&DAT_0045d678);
LAB_00414b45:
  uVar4 = FUN_004045f0(pvVar5,(int)local_3c);
  if (uVar4 == 0) {
    local_4 = CONCAT31(local_4._1_3_,1);
    *(undefined4 *)(*(int *)((int)pvVar5 + 0x10) + 8) = 0;
    FUN_00401cf0(local_4c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_3c,'\x01');
    local_4c[0] = local_4f;
    FUN_00401cf0(local_4c,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = &DAT_00463724;
    goto code_r0x00414bbe;
  }
  pvVar5 = (void *)((int)pvVar5 + 0x14);
  if (pvVar5 == *(void **)(iVar3 + 0x7a)) {
LAB_00414b5f:
    local_4f = local_4d;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_4f,&DAT_0045d678);
  }
  goto LAB_00414b45;
LAB_00414c5d:
  uVar4 = FUN_004045f0(pvVar5,(int)local_4c);
  if (uVar4 == 0) {
    local_4 = CONCAT31(local_4._1_3_,3);
    *(undefined4 *)(*(int *)((int)pvVar5 + 0x10) + 0x1c) = 0;
    FUN_00401cf0(local_3c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_4c,'\x01');
    local_4c[0] = local_4f;
    FUN_00401cf0(local_4c,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = &DAT_00463724;
    goto code_r0x00414cd3;
  }
  pvVar5 = (void *)((int)pvVar5 + 0x14);
  if (pvVar5 == *(void **)(iVar3 + 0x7a)) {
LAB_00414c77:
    local_50 = local_4d;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_50,&DAT_0045d678);
  }
  goto LAB_00414c5d;
  while( true ) {
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x00414aa5:
    if (uVar4 == 0) break;
  }
  FUN_00401d40(local_3c,(undefined4 *)&DAT_00463724,~uVar4 - 1);
  local_4 = 1;
  local_4c[0] = local_4f;
  FUN_00401cf0(local_4c,'\0');
  uVar4 = 0xffffffff;
  pcVar7 = "edu_frm_answer";
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_4c,(undefined4 *)"edu_frm_answer",~uVar4 - 1);
  iVar3 = *param_1;
  local_4 = CONCAT31(local_4._1_3_,2);
  pvVar5 = *(void **)(iVar3 + 0x5e);
  if (pvVar5 != *(void **)(iVar3 + 0x62)) {
    do {
      uVar4 = FUN_004045f0(pvVar5,(int)local_4c);
      if (uVar4 == 0) {
        iVar3 = *(int *)((int)pvVar5 + 0x10);
        pvVar5 = *(void **)(iVar3 + 0x76);
        if (pvVar5 != *(void **)(iVar3 + 0x7a)) goto LAB_00414b45;
        goto LAB_00414b5f;
      }
      pvVar5 = (void *)((int)pvVar5 + 0x14);
    } while (pvVar5 != *(void **)(iVar3 + 0x62));
  }
  local_50 = local_4d;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_50,&DAT_0045d678);
  while( true ) {
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x00414bbe:
    if (uVar4 == 0) break;
  }
  FUN_00401d40(local_4c,(undefined4 *)&DAT_00463724,~uVar4 - 1);
  local_3c[0] = local_4f;
  local_4 = 3;
  FUN_00401cf0(local_3c,'\0');
  uVar4 = 0xffffffff;
  pcVar7 = "edu_frm_answer";
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_3c,(undefined4 *)"edu_frm_answer",~uVar4 - 1);
  iVar3 = *param_1;
  local_4 = CONCAT31(local_4._1_3_,4);
  pvVar5 = *(void **)(iVar3 + 0x5e);
  if (pvVar5 != *(void **)(iVar3 + 0x62)) {
    do {
      uVar4 = FUN_004045f0(pvVar5,(int)local_3c);
      if (uVar4 == 0) {
        iVar3 = *(int *)((int)pvVar5 + 0x10);
        pvVar5 = *(void **)(iVar3 + 0x76);
        if (pvVar5 != *(void **)(iVar3 + 0x7a)) goto LAB_00414c5d;
        goto LAB_00414c77;
      }
      pvVar5 = (void *)((int)pvVar5 + 0x14);
    } while (pvVar5 != *(void **)(iVar3 + 0x62));
  }
  local_4f = local_4d;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_4f,&DAT_0045d678);
  while( true ) {
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x00414cd3:
    if (uVar4 == 0) break;
  }
  FUN_00401d40(local_4c,(undefined4 *)&DAT_00463724,~uVar4 - 1);
  local_4 = 5;
  local_3c[0] = local_4f;
  FUN_00401cf0(local_3c,'\0');
  uVar4 = 0xffffffff;
  pcVar7 = "edu_frm_answer";
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_3c,(undefined4 *)"edu_frm_answer",~uVar4 - 1);
  iVar3 = *param_1;
  local_4._0_1_ = 6;
  pvVar5 = *(void **)(iVar3 + 0x5e);
  if (pvVar5 != *(void **)(iVar3 + 0x62)) {
    do {
      uVar4 = FUN_004045f0(pvVar5,(int)local_3c);
      if (uVar4 == 0) {
        iVar3 = FUN_00409d50((void *)(*(int *)((int)pvVar5 + 0x10) + 0x72),local_4c);
        *(undefined4 *)(iVar3 + 0x20) = 0;
        local_4 = CONCAT31(local_4._1_3_,5);
        FUN_00401cf0(local_3c,'\x01');
        local_4 = 0xffffffff;
        FUN_00401cf0(local_4c,'\x01');
        local_3c[0] = local_4f;
        FUN_00401cf0(local_3c,'\0');
        uVar4 = 0xffffffff;
        pcVar7 = &DAT_00463724;
        goto code_r0x00414db4;
      }
      pvVar5 = (void *)((int)pvVar5 + 0x14);
    } while (pvVar5 != *(void **)(iVar3 + 0x62));
  }
  local_50 = local_4d;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_50,&DAT_0045d678);
  while( true ) {
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x00414db4:
    if (uVar4 == 0) break;
  }
  FUN_00401d40(local_3c,(undefined4 *)&DAT_00463724,~uVar4 - 1);
  local_4 = 7;
  FUN_00404530(local_4c,"edu_frm_answer",&local_4f);
  pbVar6 = local_3c;
  local_4._0_1_ = 8;
  iVar3 = FUN_00409d50((void *)(*param_1 + 0x5a),local_4c);
  iVar3 = FUN_00409d50((void *)(iVar3 + 0x72),pbVar6);
  *(undefined4 *)(iVar3 + 0x24) = 0;
  local_4 = CONCAT31(local_4._1_3_,7);
  FUN_00401cf0(local_4c,'\x01');
  local_4 = 0xffffffff;
  FUN_00401cf0(local_3c,'\x01');
  FUN_00404530(local_1c,&DAT_00465ea0,&local_4e);
  local_4 = 9;
  FUN_00404530(local_2c,"edu_frm_answer",&local_4d);
  pbVar6 = local_1c;
  pcVar7 = s_Trans_gif_00465f04;
  local_4._0_1_ = 10;
  iVar3 = FUN_00409d50((void *)(*param_1 + 0x5a),local_2c);
  pvVar5 = (void *)FUN_00409d50((void *)(iVar3 + 0x72),pbVar6);
  FUN_00444ea0(pvVar5,pcVar7);
  local_4 = CONCAT31(local_4._1_3_,9);
  FUN_00401cf0(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00401cf0(local_1c,'\x01');
  ExceptionList = local_c;
  return;
}


