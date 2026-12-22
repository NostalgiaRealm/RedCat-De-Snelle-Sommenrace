
/* ==== FUN_004192e0 @ 004192e0 ==== 
 * signature: undefined __stdcall FUN_004192e0(undefined4 param_1, int param_2)
 * body: 004192e0-0041a538
 */

void FUN_004192e0(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  byte *pbVar11;
  undefined1 local_25f;
  undefined1 local_25e;
  undefined1 local_25d;
  undefined1 local_25c;
  undefined1 local_25b;
  undefined1 local_25a;
  undefined1 local_259;
  undefined1 local_258;
  undefined1 local_257;
  undefined1 local_256;
  undefined1 local_255;
  undefined1 local_254;
  undefined1 local_253;
  undefined1 local_252;
  undefined1 local_251;
  undefined1 local_250;
  undefined1 local_24f;
  undefined1 local_24e;
  undefined1 local_24d;
  undefined1 local_24c [16];
  undefined1 local_23c [16];
  undefined1 local_22c [16];
  undefined1 local_21c [16];
  undefined1 local_20c [16];
  undefined1 local_1fc [16];
  undefined1 local_1ec [16];
  undefined1 local_1dc [16];
  undefined1 local_1cc [16];
  undefined1 local_1bc [16];
  undefined1 local_1ac [16];
  undefined1 local_19c [16];
  undefined1 local_18c [16];
  undefined1 local_17c [16];
  undefined1 local_16c [16];
  undefined1 local_15c [16];
  undefined1 local_14c [16];
  undefined1 local_13c [16];
  undefined1 local_12c [16];
  undefined1 local_11c [16];
  undefined1 local_10c [16];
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
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459897;
  local_c = ExceptionList;
  switch(param_1) {
  case 0:
    ExceptionList = &local_c;
    FUN_00401cf0(local_1bc,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = (char *)&DAT_00463e44;
    break;
  case 1:
    ExceptionList = &local_c;
    FUN_00401cf0(local_15c,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = (char *)&DAT_00463e44;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_15c,&DAT_00463e44,~uVar4 - 1);
    local_4 = 9;
    pvVar5 = *(void **)(param_2 + 0x5e);
    if (pvVar5 != *(void **)(param_2 + 0x62)) {
      do {
        uVar4 = FUN_004045f0(pvVar5,(int)local_15c);
        if (uVar4 == 0) {
          uVar2 = FUN_004455c0(*(undefined4 *)((int)pvVar5 + 0x10),"garage_pic_spray1","g_sp_11.jpg"
                               ,"g_sp_12.jpg","g_sp_13.jpg");
          local_4 = 0xffffffff;
          FUN_00401cf0(local_15c,'\x01');
          if ((char)uVar2 == '\0') {
            FUN_004262e6((byte *)s_RRM__Failed_to_create_Yellow_Spr_00466498);
          }
          local_11c[0] = local_25f;
          FUN_00401cf0(local_11c,'\0');
          uVar4 = 0xffffffff;
          pcVar7 = "garage_pic_spray1";
          goto code_r0x004199bc;
        }
        pvVar5 = (void *)((int)pvVar5 + 0x14);
      } while (pvVar5 != *(void **)(param_2 + 0x62));
    }
    local_25e = local_25f;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_25e,&DAT_0045d678);
  case 2:
    ExceptionList = &local_c;
    FUN_00401cf0(local_23c,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = (char *)&DAT_00463e44;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_23c,&DAT_00463e44,~uVar4 - 1);
    local_4 = 0x12;
    pvVar6 = *(void **)(param_2 + 0x5e);
    pvVar5 = (void *)(param_2 + 0x5a);
    if (pvVar6 != *(void **)(param_2 + 0x62)) {
      do {
        uVar4 = FUN_004045f0(pvVar6,(int)local_23c);
        if (uVar4 == 0) {
          uVar2 = FUN_004455c0(*(undefined4 *)((int)pvVar6 + 0x10),"garage_pic_spray2","g_sp_21.jpg"
                               ,"g_sp_22.jpg","g_sp_23.jpg");
          local_4 = 0xffffffff;
          FUN_00401cf0(local_23c,'\x01');
          if ((char)uVar2 == '\0') {
            FUN_004262e6((byte *)s_RRM__Failed_to_create_Blue_Spray_00466460);
          }
          local_1fc[0] = local_25f;
          FUN_00401cf0(local_1fc,'\0');
          uVar4 = 0xffffffff;
          pcVar7 = "garage_pic_spray2";
          goto code_r0x00419f84;
        }
        pvVar6 = (void *)((int)pvVar6 + 0x14);
      } while (pvVar6 != *(void **)(param_2 + 0x62));
    }
    local_25e = local_25c;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_25e,&DAT_0045d678);
  case 3:
    ExceptionList = &local_c;
    FUN_00404530(local_8c,(char *)&DAT_00463e44,&local_254);
    pcVar10 = "g_sp_33.jpg";
    pcVar9 = "g_sp_32.jpg";
    pcVar8 = "g_sp_31.jpg";
    pvVar5 = (void *)(param_2 + 0x5a);
    pcVar7 = "garage_pic_spray3";
    local_4 = 0x1b;
    uVar2 = FUN_00409d50(pvVar5,local_8c);
    uVar2 = FUN_004455c0(uVar2,pcVar7,pcVar8,pcVar9,pcVar10);
    local_4 = 0xffffffff;
    FUN_00401cf0(local_8c,'\x01');
    if ((char)uVar2 == '\0') {
      FUN_004262e6((byte *)s_RRM__Failed_to_create_Purple_Spr_00466428);
    }
    FUN_00404530(local_dc,"garage_pic_spray3",&local_25a);
    local_4 = 0x1c;
    FUN_00404530(local_ec,(char *)&DAT_00463e44,&local_259);
    pbVar11 = local_dc;
    local_4._0_1_ = 0x1d;
    iVar3 = FUN_00409d50(pvVar5,local_ec);
    iVar3 = FUN_00409d50((void *)(iVar3 + 0x72),pbVar11);
    *(code **)(iVar3 + 0x24) = FUN_0040b980;
    local_4 = CONCAT31(local_4._1_3_,0x1c);
    FUN_00401cf0(local_ec,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_dc,'\x01');
    FUN_00404530(local_9c,"garage_pic_spray3",&local_257);
    local_4 = 0x1e;
    FUN_00404530(local_bc,(char *)&DAT_00463e44,&local_255);
    pbVar11 = local_9c;
    local_4._0_1_ = 0x1f;
    iVar3 = FUN_00409d50(pvVar5,local_bc);
    iVar3 = FUN_00409d50((void *)(iVar3 + 0x72),pbVar11);
    *(code **)(iVar3 + 8) = FUN_0040b6f0;
    local_4 = CONCAT31(local_4._1_3_,0x1e);
    FUN_00401cf0(local_bc,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_9c,'\x01');
    FUN_00404530(local_5c,"garage_pic_spray3",&local_253);
    local_4 = 0x20;
    FUN_00404530(local_7c,(char *)&DAT_00463e44,&local_251);
    local_4._0_1_ = 0x21;
    pbVar11 = local_5c;
    iVar3 = FUN_00409d50(pvVar5,local_7c);
    iVar3 = FUN_00409d50((void *)(iVar3 + 0x72),pbVar11);
    *(code **)(iVar3 + 0x1c) = FUN_0040c890;
    local_4 = CONCAT31(local_4._1_3_,0x20);
    FUN_00401cf0(local_7c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_5c,'\x01');
    FUN_00404530(local_1c,"garage_pic_spray3",&local_24f);
    local_4 = 0x22;
    FUN_00404530(local_3c,(char *)&DAT_00463e44,&local_24d);
    pbVar11 = local_1c;
    local_4._0_1_ = 0x23;
    iVar3 = FUN_00409d50(pvVar5,local_3c);
    iVar3 = FUN_00409d50((void *)(iVar3 + 0x72),pbVar11);
    *(code **)(iVar3 + 0x20) = FUN_0040cbf0;
    local_4 = CONCAT31(local_4._1_3_,0x22);
    FUN_00401cf0(local_3c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_1c,'\x01');
    ExceptionList = local_c;
    return;
  default:
    ExceptionList = &local_c;
    FUN_004263ae((byte *)s_Invalid_Color_to_enable___0046640c);
    ExceptionList = local_c;
    return;
  }
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_1bc,&DAT_00463e44,~uVar4 - 1);
  local_4 = 0;
  pvVar5 = *(void **)(param_2 + 0x5e);
  if (pvVar5 != *(void **)(param_2 + 0x62)) {
    do {
      uVar4 = FUN_004045f0(pvVar5,(int)local_1bc);
      if (uVar4 == 0) {
        uVar2 = FUN_004455c0(*(undefined4 *)((int)pvVar5 + 0x10),"garage_pic_spray0","g_sp_01.jpg",
                             "g_sp_02.jpg","g_sp_03.jpg");
        local_4 = 0xffffffff;
        FUN_00401cf0(local_1bc,'\x01');
        if ((char)uVar2 == '\0') {
          FUN_004262e6((byte *)s_RRM__Failed_to_create_Red_Spray_B_004664d0);
        }
        local_14c[0] = local_25f;
        FUN_00401cf0(local_14c,'\0');
        uVar4 = 0xffffffff;
        pcVar7 = "garage_pic_spray0";
        goto code_r0x0041940f;
      }
      pvVar5 = (void *)((int)pvVar5 + 0x14);
    } while (pvVar5 != *(void **)(param_2 + 0x62));
  }
  local_25e = local_25f;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_25e,&DAT_0045d678);
LAB_00419a6c:
  uVar4 = FUN_004045f0(pvVar5,(int)local_11c);
  if (uVar4 == 0) {
    local_4 = CONCAT31(local_4._1_3_,10);
    *(code **)(*(int *)((int)pvVar5 + 0x10) + 0x24) = FUN_0040b3b0;
    FUN_00401cf0(local_19c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_11c,'\x01');
    local_1dc[0] = local_25f;
    FUN_00401cf0(local_1dc,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = "garage_pic_spray1";
    goto code_r0x00419afb;
  }
  pvVar5 = (void *)((int)pvVar5 + 0x14);
  if (pvVar5 == *(void **)(iVar3 + 0x7a)) {
LAB_00419a89:
    local_25e = local_25f;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_25e,&DAT_0045d678);
  }
  goto LAB_00419a6c;
LAB_00419bab:
  uVar4 = FUN_004045f0(pvVar5,(int)local_1dc);
  if (uVar4 == 0) {
    local_4 = CONCAT31(local_4._1_3_,0xc);
    *(code **)(*(int *)((int)pvVar5 + 0x10) + 8) = FUN_0040b130;
    FUN_00401cf0(local_17c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_1dc,'\x01');
    local_1ac[0] = local_25f;
    FUN_00401cf0(local_1ac,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = "garage_pic_spray1";
    goto code_r0x00419c3a;
  }
  pvVar5 = (void *)((int)pvVar5 + 0x14);
  if (pvVar5 == *(void **)(iVar3 + 0x7a)) {
LAB_00419bc8:
    local_25e = local_25f;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_25e,&DAT_0045d678);
  }
  goto LAB_00419bab;
LAB_00419cea:
  uVar4 = FUN_004045f0(pvVar5,(int)local_1ac);
  if (uVar4 == 0) {
    local_4 = CONCAT31(local_4._1_3_,0xe);
    *(code **)(*(int *)((int)pvVar5 + 0x10) + 0x1c) = FUN_0040c1d0;
    FUN_00401cf0(local_1cc,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_1ac,'\x01');
    local_16c[0] = local_25f;
    FUN_00401cf0(local_16c,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = "garage_pic_spray1";
    goto code_r0x00419d79;
  }
  pvVar5 = (void *)((int)pvVar5 + 0x14);
  if (pvVar5 == *(void **)(iVar3 + 0x7a)) {
LAB_00419d07:
    local_25e = local_25f;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_25e,&DAT_0045d678);
  }
  goto LAB_00419cea;
LAB_004194b2:
  uVar4 = FUN_004045f0(pvVar5,(int)local_14c);
  if (uVar4 == 0) {
    local_4 = CONCAT31(local_4._1_3_,1);
    *(code **)(*(int *)((int)pvVar5 + 0x10) + 0x24) = FUN_0040b0d0;
    FUN_00401cf0(local_22c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_14c,'\x01');
    local_12c[0] = local_25f;
    FUN_00401cf0(local_12c,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = "garage_pic_spray0";
    goto code_r0x0041953f;
  }
  pvVar5 = (void *)((int)pvVar5 + 0x14);
  if (pvVar5 == *(void **)(iVar3 + 0x7a)) {
LAB_004194cf:
    local_25e = local_25f;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_25e,&DAT_0045d678);
  }
  goto LAB_004194b2;
LAB_004195e2:
  uVar4 = FUN_004045f0(pvVar5,(int)local_12c);
  if (uVar4 == 0) {
    local_4 = CONCAT31(local_4._1_3_,3);
    *(code **)(*(int *)((int)pvVar5 + 0x10) + 8) = FUN_0040ae50;
    FUN_00401cf0(local_20c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_12c,'\x01');
    local_10c[0] = local_25f;
    FUN_00401cf0(local_10c,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = "garage_pic_spray0";
    goto code_r0x0041966f;
  }
  pvVar5 = (void *)((int)pvVar5 + 0x14);
  if (pvVar5 == *(void **)(iVar3 + 0x7a)) {
LAB_004195ff:
    local_25e = local_25f;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_25e,&DAT_0045d678);
  }
  goto LAB_004195e2;
LAB_0041971f:
  uVar4 = FUN_004045f0(pvVar5,(int)local_10c);
  if (uVar4 == 0) {
    local_4 = CONCAT31(local_4._1_3_,5);
    *(code **)(*(int *)((int)pvVar5 + 0x10) + 0x1c) = FUN_0040be70;
    FUN_00401cf0(local_1ec,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_10c,'\x01');
    local_24c[0] = local_25f;
    FUN_00401cf0(local_24c,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = "garage_pic_spray0";
    goto code_r0x004197a8;
  }
  pvVar5 = (void *)((int)pvVar5 + 0x14);
  if (pvVar5 == *(void **)(iVar3 + 0x7a)) {
LAB_0041973c:
    local_25e = local_25f;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_25e,&DAT_0045d678);
  }
  goto LAB_0041971f;
  while( true ) {
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x00419f84:
    if (uVar4 == 0) break;
  }
  FUN_00401d40(local_1fc,(undefined4 *)"garage_pic_spray2",~uVar4 - 1);
  local_21c[0] = local_25f;
  local_4 = 0x13;
  FUN_00401cf0(local_21c,'\0');
  uVar4 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_21c,&DAT_00463e44,~uVar4 - 1);
  pvVar6 = *(void **)(param_2 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,0x14);
  if (pvVar6 != *(void **)(param_2 + 0x62)) {
    do {
      uVar4 = FUN_004045f0(pvVar6,(int)local_21c);
      if (uVar4 == 0) {
        iVar3 = *(int *)((int)pvVar6 + 0x10);
        pvVar6 = *(void **)(iVar3 + 0x76);
        if (pvVar6 != *(void **)(iVar3 + 0x7a)) {
          do {
            uVar4 = FUN_004045f0(pvVar6,(int)local_1fc);
            if (uVar4 == 0) {
              local_4 = CONCAT31(local_4._1_3_,0x13);
              *(code **)(*(int *)((int)pvVar6 + 0x10) + 0x24) = FUN_0040b690;
              FUN_00401cf0(local_21c,'\x01');
              local_4 = 0xffffffff;
              FUN_00401cf0(local_1fc,'\x01');
              FUN_00404530(local_4c,"garage_pic_spray2",&local_250);
              local_4 = 0x15;
              FUN_00404530(local_fc,(char *)&DAT_00463e44,&local_24e);
              pbVar11 = local_4c;
              local_4._0_1_ = 0x16;
              iVar3 = FUN_00409d50(pvVar5,local_fc);
              iVar3 = FUN_00409d50((void *)(iVar3 + 0x72),pbVar11);
              *(code **)(iVar3 + 8) = FUN_0040b410;
              local_4 = CONCAT31(local_4._1_3_,0x15);
              FUN_00401cf0(local_fc,'\x01');
              local_4 = 0xffffffff;
              FUN_00401cf0(local_4c,'\x01');
              FUN_00404530(local_6c,"garage_pic_spray2",&local_258);
              local_4 = 0x17;
              FUN_00404530(local_cc,(char *)&DAT_00463e44,&local_252);
              pbVar11 = local_6c;
              local_4._0_1_ = 0x18;
              iVar3 = FUN_00409d50(pvVar5,local_cc);
              iVar3 = FUN_00409d50((void *)(iVar3 + 0x72),pbVar11);
              *(code **)(iVar3 + 0x1c) = FUN_0040c530;
              local_4 = CONCAT31(local_4._1_3_,0x17);
              FUN_00401cf0(local_cc,'\x01');
              local_4 = 0xffffffff;
              FUN_00401cf0(local_6c,'\x01');
              FUN_00404530(local_2c,"garage_pic_spray2",&local_256);
              local_4 = 0x19;
              FUN_00404530(local_ac,(char *)&DAT_00463e44,&local_25c);
              pbVar11 = local_2c;
              local_4._0_1_ = 0x1a;
              iVar3 = FUN_00409d50(pvVar5,local_ac);
              iVar3 = FUN_00409d50((void *)(iVar3 + 0x72),pbVar11);
              *(code **)(iVar3 + 0x20) = FUN_0040cbf0;
              local_4 = CONCAT31(local_4._1_3_,0x19);
              FUN_00401cf0(local_ac,'\x01');
              local_4 = 0xffffffff;
              FUN_00401cf0(local_2c,'\x01');
              ExceptionList = local_c;
              return;
            }
            pvVar6 = (void *)((int)pvVar6 + 0x14);
          } while (pvVar6 != *(void **)(iVar3 + 0x7a));
        }
        local_25b = local_25c;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_25b,&DAT_0045d678);
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(param_2 + 0x62));
  }
  local_25f = local_25c;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_25f,&DAT_0045d678);
  while( true ) {
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x004199bc:
    if (uVar4 == 0) break;
  }
  FUN_00401d40(local_11c,(undefined4 *)"garage_pic_spray1",~uVar4 - 1);
  local_4 = 10;
  local_19c[0] = local_25f;
  FUN_00401cf0(local_19c,'\0');
  uVar4 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_19c,&DAT_00463e44,~uVar4 - 1);
  pvVar5 = *(void **)(param_2 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,0xb);
  if (pvVar5 != *(void **)(param_2 + 0x62)) {
    do {
      uVar4 = FUN_004045f0(pvVar5,(int)local_19c);
      if (uVar4 == 0) {
        iVar3 = *(int *)((int)pvVar5 + 0x10);
        pvVar5 = *(void **)(iVar3 + 0x76);
        if (pvVar5 != *(void **)(iVar3 + 0x7a)) goto LAB_00419a6c;
        goto LAB_00419a89;
      }
      pvVar5 = (void *)((int)pvVar5 + 0x14);
    } while (pvVar5 != *(void **)(param_2 + 0x62));
  }
  local_25d = local_25f;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_25d,&DAT_0045d678);
  while( true ) {
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x00419afb:
    if (uVar4 == 0) break;
  }
  FUN_00401d40(local_1dc,(undefined4 *)"garage_pic_spray1",~uVar4 - 1);
  local_17c[0] = local_25f;
  local_4 = 0xc;
  FUN_00401cf0(local_17c,'\0');
  uVar4 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_17c,&DAT_00463e44,~uVar4 - 1);
  pvVar5 = *(void **)(param_2 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,0xd);
  if (pvVar5 != *(void **)(param_2 + 0x62)) {
    do {
      uVar4 = FUN_004045f0(pvVar5,(int)local_17c);
      if (uVar4 == 0) {
        iVar3 = *(int *)((int)pvVar5 + 0x10);
        pvVar5 = *(void **)(iVar3 + 0x76);
        if (pvVar5 != *(void **)(iVar3 + 0x7a)) goto LAB_00419bab;
        goto LAB_00419bc8;
      }
      pvVar5 = (void *)((int)pvVar5 + 0x14);
    } while (pvVar5 != *(void **)(param_2 + 0x62));
  }
  local_25d = local_25f;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_25d,&DAT_0045d678);
  while( true ) {
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x00419c3a:
    if (uVar4 == 0) break;
  }
  FUN_00401d40(local_1ac,(undefined4 *)"garage_pic_spray1",~uVar4 - 1);
  local_4 = 0xe;
  local_1cc[0] = local_25f;
  FUN_00401cf0(local_1cc,'\0');
  uVar4 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_1cc,&DAT_00463e44,~uVar4 - 1);
  pvVar5 = *(void **)(param_2 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,0xf);
  if (pvVar5 != *(void **)(param_2 + 0x62)) {
    do {
      uVar4 = FUN_004045f0(pvVar5,(int)local_1cc);
      if (uVar4 == 0) {
        iVar3 = *(int *)((int)pvVar5 + 0x10);
        pvVar5 = *(void **)(iVar3 + 0x76);
        if (pvVar5 != *(void **)(iVar3 + 0x7a)) goto LAB_00419cea;
        goto LAB_00419d07;
      }
      pvVar5 = (void *)((int)pvVar5 + 0x14);
    } while (pvVar5 != *(void **)(param_2 + 0x62));
  }
  local_25d = local_25f;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_25d,&DAT_0045d678);
  while( true ) {
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x00419d79:
    if (uVar4 == 0) break;
  }
  FUN_00401d40(local_16c,(undefined4 *)"garage_pic_spray1",~uVar4 - 1);
  local_4 = 0x10;
  local_18c[0] = local_25f;
  FUN_00401cf0(local_18c,'\0');
  uVar4 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_18c,&DAT_00463e44,~uVar4 - 1);
  pvVar5 = *(void **)(param_2 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,0x11);
  if (pvVar5 != *(void **)(param_2 + 0x62)) {
    do {
      uVar4 = FUN_004045f0(pvVar5,(int)local_18c);
      if (uVar4 == 0) {
        iVar3 = *(int *)((int)pvVar5 + 0x10);
        pvVar5 = *(void **)(iVar3 + 0x76);
        if (pvVar5 != *(void **)(iVar3 + 0x7a)) {
          do {
            uVar4 = FUN_004045f0(pvVar5,(int)local_16c);
            if (uVar4 == 0) {
              local_4 = CONCAT31(local_4._1_3_,0x10);
              *(code **)(*(int *)((int)pvVar5 + 0x10) + 0x20) = FUN_0040cbf0;
              FUN_00401cf0(local_18c,'\x01');
              local_4 = 0xffffffff;
              FUN_00401cf0(local_16c,'\x01');
              ExceptionList = local_c;
              return;
            }
            pvVar5 = (void *)((int)pvVar5 + 0x14);
          } while (pvVar5 != *(void **)(iVar3 + 0x7a));
        }
        local_25e = local_25f;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_25e,&DAT_0045d678);
      }
      pvVar5 = (void *)((int)pvVar5 + 0x14);
    } while (pvVar5 != *(void **)(param_2 + 0x62));
  }
  local_25d = local_25f;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_25d,&DAT_0045d678);
  while( true ) {
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0041940f:
    if (uVar4 == 0) break;
  }
  FUN_00401d40(local_14c,(undefined4 *)"garage_pic_spray0",~uVar4 - 1);
  local_4 = 1;
  local_22c[0] = local_25f;
  FUN_00401cf0(local_22c,'\0');
  uVar4 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_22c,&DAT_00463e44,~uVar4 - 1);
  pvVar5 = *(void **)(param_2 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,2);
  if (pvVar5 != *(void **)(param_2 + 0x62)) {
    do {
      uVar4 = FUN_004045f0(pvVar5,(int)local_22c);
      if (uVar4 == 0) {
        iVar3 = *(int *)((int)pvVar5 + 0x10);
        pvVar5 = *(void **)(iVar3 + 0x76);
        if (pvVar5 != *(void **)(iVar3 + 0x7a)) goto LAB_004194b2;
        goto LAB_004194cf;
      }
      pvVar5 = (void *)((int)pvVar5 + 0x14);
    } while (pvVar5 != *(void **)(param_2 + 0x62));
  }
  local_25d = local_25f;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_25d,&DAT_0045d678);
  while( true ) {
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0041953f:
    if (uVar4 == 0) break;
  }
  FUN_00401d40(local_12c,(undefined4 *)"garage_pic_spray0",~uVar4 - 1);
  local_20c[0] = local_25f;
  local_4 = 3;
  FUN_00401cf0(local_20c,'\0');
  uVar4 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_20c,&DAT_00463e44,~uVar4 - 1);
  pvVar5 = *(void **)(param_2 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,4);
  if (pvVar5 != *(void **)(param_2 + 0x62)) {
    do {
      uVar4 = FUN_004045f0(pvVar5,(int)local_20c);
      if (uVar4 == 0) {
        iVar3 = *(int *)((int)pvVar5 + 0x10);
        pvVar5 = *(void **)(iVar3 + 0x76);
        if (pvVar5 != *(void **)(iVar3 + 0x7a)) goto LAB_004195e2;
        goto LAB_004195ff;
      }
      pvVar5 = (void *)((int)pvVar5 + 0x14);
    } while (pvVar5 != *(void **)(param_2 + 0x62));
  }
  local_25d = local_25f;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_25d,&DAT_0045d678);
  while( true ) {
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0041966f:
    if (uVar4 == 0) break;
  }
  FUN_00401d40(local_10c,(undefined4 *)"garage_pic_spray0",~uVar4 - 1);
  local_4 = 5;
  local_1ec[0] = local_25f;
  FUN_00401cf0(local_1ec,'\0');
  uVar4 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_1ec,&DAT_00463e44,~uVar4 - 1);
  pvVar5 = *(void **)(param_2 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,6);
  if (pvVar5 != *(void **)(param_2 + 0x62)) {
    do {
      uVar4 = FUN_004045f0(pvVar5,(int)local_1ec);
      if (uVar4 == 0) {
        iVar3 = *(int *)((int)pvVar5 + 0x10);
        pvVar5 = *(void **)(iVar3 + 0x76);
        if (pvVar5 != *(void **)(iVar3 + 0x7a)) goto LAB_0041971f;
        goto LAB_0041973c;
      }
      pvVar5 = (void *)((int)pvVar5 + 0x14);
    } while (pvVar5 != *(void **)(param_2 + 0x62));
  }
  local_25d = local_25f;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_25d,&DAT_0045d678);
  while( true ) {
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x004197a8:
    if (uVar4 == 0) break;
  }
  FUN_00401d40(local_24c,(undefined4 *)"garage_pic_spray0",~uVar4 - 1);
  local_4 = 7;
  local_13c[0] = local_25f;
  FUN_00401cf0(local_13c,'\0');
  uVar4 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_13c,&DAT_00463e44,~uVar4 - 1);
  pvVar5 = *(void **)(param_2 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,8);
  if (pvVar5 != *(void **)(param_2 + 0x62)) {
    do {
      uVar4 = FUN_004045f0(pvVar5,(int)local_13c);
      if (uVar4 == 0) {
        iVar3 = *(int *)((int)pvVar5 + 0x10);
        pvVar5 = *(void **)(iVar3 + 0x76);
        if (pvVar5 != *(void **)(iVar3 + 0x7a)) {
          do {
            uVar4 = FUN_004045f0(pvVar5,(int)local_24c);
            if (uVar4 == 0) {
              local_4 = CONCAT31(local_4._1_3_,7);
              *(code **)(*(int *)((int)pvVar5 + 0x10) + 0x20) = FUN_0040cbf0;
              FUN_00401cf0(local_13c,'\x01');
              local_4 = 0xffffffff;
              FUN_00401cf0(local_24c,'\x01');
              ExceptionList = local_c;
              return;
            }
            pvVar5 = (void *)((int)pvVar5 + 0x14);
          } while (pvVar5 != *(void **)(iVar3 + 0x7a));
        }
        local_25d = local_25f;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_25d,&DAT_0045d678);
      }
      pvVar5 = (void *)((int)pvVar5 + 0x14);
    } while (pvVar5 != *(void **)(param_2 + 0x62));
  }
  local_25e = local_25f;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_25e,&DAT_0045d678);
}


