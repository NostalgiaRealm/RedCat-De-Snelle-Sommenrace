
/* ==== FUN_00413bc0 @ 00413bc0 ==== 
 * signature: undefined __thiscall FUN_00413bc0(void * this, int param_1, char param_2)
 * body: 00413bc0-0041452c
 */

void __thiscall FUN_00413bc0(void *this,int param_1,char param_2)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  byte *pbVar5;
  char *pcVar6;
  byte local_135;
  byte local_134;
  byte local_133;
  byte local_132;
  byte local_131;
  undefined1 local_130;
  undefined1 local_12f;
  undefined1 local_12e;
  undefined1 local_12d;
  byte local_12c [16];
  byte local_11c [16];
  byte local_10c [16];
  byte local_fc [16];
  byte local_ec [16];
  byte local_dc [16];
  byte local_cc [16];
  byte local_bc [16];
  byte local_ac [16];
  byte local_9c [16];
  byte local_8c [16];
  byte local_7c [16];
  byte local_6c [16];
  byte local_5c [16];
  byte local_4c [16];
  byte local_3c [16];
  byte local_2c [16];
  byte local_1c [16];
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459231;
  local_c = ExceptionList;
  if (param_1 == 0) {
    if (param_2 == '\0') {
      ExceptionList = &local_c;
      FUN_00401cf0(local_bc,'\0');
      uVar4 = 0xffffffff;
      pcVar6 = &DAT_00465ed8;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_00401d40(local_bc,(undefined4 *)&DAT_00465ed8,~uVar4 - 1);
      local_dc[0] = local_135;
      local_4 = 2;
      FUN_00401cf0(local_dc,'\0');
      uVar4 = 0xffffffff;
      pcVar6 = "edu_frm_answer";
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_00401d40(local_dc,(undefined4 *)"edu_frm_answer",~uVar4 - 1);
      iVar2 = *(int *)this;
      local_4 = CONCAT31(local_4._1_3_,3);
      pvVar3 = *(void **)(iVar2 + 0x5e);
      if (pvVar3 != *(void **)(iVar2 + 0x62)) {
        do {
          uVar4 = FUN_004045f0(pvVar3,(int)local_dc);
          if (uVar4 == 0) {
            iVar2 = *(int *)((int)pvVar3 + 0x10);
            pvVar3 = *(void **)(iVar2 + 0x76);
            if (pvVar3 != *(void **)(iVar2 + 0x7a)) goto LAB_004144bf;
            goto LAB_004144dc;
          }
          pvVar3 = (void *)((int)pvVar3 + 0x14);
        } while (pvVar3 != *(void **)(iVar2 + 0x62));
      }
      local_133 = local_135;
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&local_133,&DAT_0045d678);
    }
    ExceptionList = &local_c;
    FUN_00401cf0(local_fc,'\0');
    uVar4 = 0xffffffff;
    pcVar6 = &DAT_00465ed8;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_fc,(undefined4 *)&DAT_00465ed8,~uVar4 - 1);
    local_4 = 0;
    local_11c[0] = local_135;
    FUN_00401cf0(local_11c,'\0');
    uVar4 = 0xffffffff;
    pcVar6 = "edu_frm_answer";
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_11c,(undefined4 *)"edu_frm_answer",~uVar4 - 1);
    iVar2 = *(int *)this;
    local_4 = CONCAT31(local_4._1_3_,1);
    pvVar3 = *(void **)(iVar2 + 0x5e);
    if (pvVar3 != *(void **)(iVar2 + 0x62)) {
      do {
        uVar4 = FUN_004045f0(pvVar3,(int)local_11c);
        if (uVar4 == 0) {
          iVar2 = *(int *)((int)pvVar3 + 0x10);
          pvVar3 = *(void **)(iVar2 + 0x76);
          if (pvVar3 != *(void **)(iVar2 + 0x7a)) goto LAB_0041438a;
          goto LAB_004143a4;
        }
        pvVar3 = (void *)((int)pvVar3 + 0x14);
      } while (pvVar3 != *(void **)(iVar2 + 0x62));
    }
    local_133 = local_135;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_133,&DAT_0045d678);
  }
  if (param_1 == 1) {
    if (param_2 == '\0') {
      ExceptionList = &local_c;
      FUN_00401cf0(local_6c,'\0');
      uVar4 = 0xffffffff;
      pcVar6 = &DAT_00465ebc;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_00401d40(local_6c,(undefined4 *)&DAT_00465ebc,~uVar4 - 1);
      local_4 = 6;
      local_ac[0] = local_135;
      FUN_00401cf0(local_ac,'\0');
      uVar4 = 0xffffffff;
      pcVar6 = "edu_frm_answer";
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_00401d40(local_ac,(undefined4 *)"edu_frm_answer",~uVar4 - 1);
      iVar2 = *(int *)this;
      local_4 = CONCAT31(local_4._1_3_,7);
      pvVar3 = *(void **)(iVar2 + 0x5e);
      if (pvVar3 != *(void **)(iVar2 + 0x62)) {
        do {
          uVar4 = FUN_004045f0(pvVar3,(int)local_ac);
          if (uVar4 == 0) {
            iVar2 = *(int *)((int)pvVar3 + 0x10);
            pvVar3 = *(void **)(iVar2 + 0x76);
            if (pvVar3 != *(void **)(iVar2 + 0x7a)) goto LAB_00414248;
            goto LAB_00414265;
          }
          pvVar3 = (void *)((int)pvVar3 + 0x14);
        } while (pvVar3 != *(void **)(iVar2 + 0x62));
      }
      local_133 = local_135;
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&local_133,&DAT_0045d678);
    }
    ExceptionList = &local_c;
    FUN_00401cf0(local_8c,'\0');
    uVar4 = 0xffffffff;
    pcVar6 = &DAT_00465ebc;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_8c,(undefined4 *)&DAT_00465ebc,~uVar4 - 1);
    local_cc[0] = local_135;
    local_4 = 4;
    FUN_00401cf0(local_cc,'\0');
    uVar4 = 0xffffffff;
    pcVar6 = "edu_frm_answer";
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_cc,(undefined4 *)"edu_frm_answer",~uVar4 - 1);
    iVar2 = *(int *)this;
    local_4 = CONCAT31(local_4._1_3_,5);
    pvVar3 = *(void **)(iVar2 + 0x5e);
    if (pvVar3 != *(void **)(iVar2 + 0x62)) {
      do {
        uVar4 = FUN_004045f0(pvVar3,(int)local_cc);
        if (uVar4 == 0) {
          iVar2 = *(int *)((int)pvVar3 + 0x10);
          pvVar3 = *(void **)(iVar2 + 0x76);
          if (pvVar3 != *(void **)(iVar2 + 0x7a)) goto LAB_00414102;
          goto LAB_0041411f;
        }
        pvVar3 = (void *)((int)pvVar3 + 0x14);
      } while (pvVar3 != *(void **)(iVar2 + 0x62));
    }
    local_134 = local_135;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_134,&DAT_0045d678);
  }
  if (param_1 == 2) {
    if (param_2 != '\0') {
      ExceptionList = &local_c;
      FUN_00401cf0(local_7c,'\0');
      uVar4 = 0xffffffff;
      pcVar6 = &DAT_00465ea0;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_00401d40(local_7c,(undefined4 *)&DAT_00465ea0,~uVar4 - 1);
      local_10c[0] = local_135;
      local_4 = 8;
      FUN_00401cf0(local_10c,'\0');
      uVar4 = 0xffffffff;
      pcVar6 = "edu_frm_answer";
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_00401d40(local_10c,(undefined4 *)"edu_frm_answer",~uVar4 - 1);
      iVar2 = *(int *)this;
      local_4 = CONCAT31(local_4._1_3_,9);
      pvVar3 = *(void **)(iVar2 + 0x5e);
      if (pvVar3 != *(void **)(iVar2 + 0x62)) {
        do {
          uVar4 = FUN_004045f0(pvVar3,(int)local_10c);
          if (uVar4 == 0) {
            iVar2 = *(int *)((int)pvVar3 + 0x10);
            pvVar3 = *(void **)(iVar2 + 0x76);
            if (pvVar3 != *(void **)(iVar2 + 0x7a)) goto LAB_00413eee;
            goto LAB_00413f0b;
          }
          pvVar3 = (void *)((int)pvVar3 + 0x14);
        } while (pvVar3 != *(void **)(iVar2 + 0x62));
      }
      local_132 = local_135;
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&local_132,&DAT_0045d678);
    }
    ExceptionList = &local_c;
    FUN_00401cf0(local_12c,'\0');
    uVar4 = 0xffffffff;
    pcVar6 = &DAT_00465ea0;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_12c,(undefined4 *)&DAT_00465ea0,~uVar4 - 1);
    local_4 = 10;
    local_ec[0] = local_135;
    FUN_00401cf0(local_ec,'\0');
    uVar4 = 0xffffffff;
    pcVar6 = "edu_frm_answer";
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_ec,(undefined4 *)"edu_frm_answer",~uVar4 - 1);
    pbVar5 = local_12c;
    pcVar6 = s_c_antw_0_jpg_00465e90;
    local_4._0_1_ = 0xb;
    iVar2 = FUN_00409d50((void *)(*(int *)this + 0x5a),local_ec);
    pvVar3 = (void *)FUN_00409d50((void *)(iVar2 + 0x72),pbVar5);
    FUN_00444ea0(pvVar3,pcVar6);
    local_4 = CONCAT31(local_4._1_3_,10);
    FUN_00401cf0(local_ec,'\x01');
    pbVar5 = local_12c;
  }
  else {
    ExceptionList = &local_c;
    FUN_00401cf0(local_9c,'\0');
    uVar4 = 0xffffffff;
    pcVar6 = &DAT_00465ed8;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_9c,(undefined4 *)&DAT_00465ed8,~uVar4 - 1);
    local_4 = 0xc;
    FUN_00404530(local_5c,"edu_frm_answer",&local_130);
    pbVar5 = local_9c;
    pcVar6 = s_a_antw_0_jpg_00465ec8;
    local_4._0_1_ = 0xd;
    iVar2 = FUN_00409d50((void *)(*(int *)this + 0x5a),local_5c);
    pvVar3 = (void *)FUN_00409d50((void *)(iVar2 + 0x72),pbVar5);
    FUN_00444ea0(pvVar3,pcVar6);
    local_4 = CONCAT31(local_4._1_3_,0xc);
    FUN_00401cf0(local_5c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_9c,'\x01');
    FUN_00404530(local_4c,&DAT_00465ebc,&local_12d);
    local_4 = 0xe;
    FUN_00404530(local_2c,"edu_frm_answer",&local_12e);
    pbVar5 = local_4c;
    pcVar6 = s_b_antw_0_jpg_00465eac;
    local_4._0_1_ = 0xf;
    iVar2 = FUN_00409d50((void *)(*(int *)this + 0x5a),local_2c);
    pvVar3 = (void *)FUN_00409d50((void *)(iVar2 + 0x72),pbVar5);
    FUN_00444ea0(pvVar3,pcVar6);
    local_4 = CONCAT31(local_4._1_3_,0xe);
    FUN_00401cf0(local_2c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_4c,'\x01');
    FUN_00404530(local_1c,&DAT_00465ea0,&local_12f);
    local_4 = 0x10;
    FUN_00404530(local_3c,"edu_frm_answer",&local_135);
    pbVar5 = local_1c;
    pcVar6 = s_c_antw_0_jpg_00465e90;
    local_4._0_1_ = 0x11;
    iVar2 = FUN_00409d50((void *)(*(int *)this + 0x5a),local_3c);
    pvVar3 = (void *)FUN_00409d50((void *)(iVar2 + 0x72),pbVar5);
    FUN_00444ea0(pvVar3,pcVar6);
    local_4 = CONCAT31(local_4._1_3_,0x10);
    FUN_00401cf0(local_3c,'\x01');
    pbVar5 = local_1c;
  }
LAB_00413df4:
  local_4 = 0xffffffff;
  FUN_00401cf0(pbVar5,'\x01');
  ExceptionList = local_c;
  return;
LAB_004144bf:
  uVar4 = FUN_004045f0(pvVar3,(int)local_bc);
  if (uVar4 == 0) {
    FUN_00444ea0(*(void **)((int)pvVar3 + 0x10),s_a_antw_0_jpg_00465ec8);
    local_4 = CONCAT31(local_4._1_3_,2);
    FUN_00401cf0(local_dc,'\x01');
    pbVar5 = local_bc;
    goto LAB_00413df4;
  }
  pvVar3 = (void *)((int)pvVar3 + 0x14);
  if (pvVar3 == *(void **)(iVar2 + 0x7a)) {
LAB_004144dc:
    local_134 = local_135;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_134,&DAT_0045d678);
  }
  goto LAB_004144bf;
LAB_0041438a:
  uVar4 = FUN_004045f0(pvVar3,(int)local_fc);
  if (uVar4 == 0) {
    FUN_00444ea0(*(void **)((int)pvVar3 + 0x10),s_a_antw_1_jpg_00465e60);
    local_4 = local_4 & 0xffffff00;
    FUN_00401cf0(local_11c,'\x01');
    pbVar5 = local_fc;
    goto LAB_00413df4;
  }
  pvVar3 = (void *)((int)pvVar3 + 0x14);
  if (pvVar3 == *(void **)(iVar2 + 0x7a)) {
LAB_004143a4:
    local_134 = local_135;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_134,&DAT_0045d678);
  }
  goto LAB_0041438a;
LAB_00414248:
  uVar4 = FUN_004045f0(pvVar3,(int)local_6c);
  if (uVar4 == 0) {
    FUN_00444ea0(*(void **)((int)pvVar3 + 0x10),s_b_antw_0_jpg_00465eac);
    local_4 = CONCAT31(local_4._1_3_,6);
    FUN_00401cf0(local_ac,'\x01');
    pbVar5 = local_6c;
    goto LAB_00413df4;
  }
  pvVar3 = (void *)((int)pvVar3 + 0x14);
  if (pvVar3 == *(void **)(iVar2 + 0x7a)) {
LAB_00414265:
    local_134 = local_135;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_134,&DAT_0045d678);
  }
  goto LAB_00414248;
LAB_00414102:
  uVar4 = FUN_004045f0(pvVar3,(int)local_8c);
  if (uVar4 == 0) {
    FUN_00444ea0(*(void **)((int)pvVar3 + 0x10),s_b_antw_1_jpg_00465e70);
    local_4 = CONCAT31(local_4._1_3_,4);
    FUN_00401cf0(local_cc,'\x01');
    pbVar5 = local_8c;
    goto LAB_00413df4;
  }
  pvVar3 = (void *)((int)pvVar3 + 0x14);
  if (pvVar3 == *(void **)(iVar2 + 0x7a)) {
LAB_0041411f:
    local_133 = local_135;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_133,&DAT_0045d678);
  }
  goto LAB_00414102;
LAB_00413eee:
  uVar4 = FUN_004045f0(pvVar3,(int)local_7c);
  if (uVar4 == 0) {
    FUN_00444ea0(*(void **)((int)pvVar3 + 0x10),s_c_antw_1_jpg_00465e80);
    local_4 = CONCAT31(local_4._1_3_,8);
    FUN_00401cf0(local_10c,'\x01');
    pbVar5 = local_7c;
    goto LAB_00413df4;
  }
  pvVar3 = (void *)((int)pvVar3 + 0x14);
  if (pvVar3 == *(void **)(iVar2 + 0x7a)) {
LAB_00413f0b:
    local_131 = local_135;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_131,&DAT_0045d678);
  }
  goto LAB_00413eee;
}


