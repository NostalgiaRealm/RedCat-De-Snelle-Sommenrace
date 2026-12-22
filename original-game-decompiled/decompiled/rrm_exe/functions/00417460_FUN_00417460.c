
/* ==== FUN_00417460 @ 00417460 ==== 
 * signature: undefined __stdcall FUN_00417460(int param_1)
 * body: 00417460-00417cc2
 */

void FUN_00417460(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  undefined1 *this;
  byte *pbVar6;
  void *pvVar7;
  char *pcVar8;
  undefined1 local_1f4;
  undefined1 local_1f3;
  undefined1 local_1f2;
  undefined1 local_1f1;
  undefined1 local_1f0;
  undefined1 local_1ef;
  undefined1 local_1ee;
  undefined1 local_1ed;
  undefined1 local_1ec [16];
  undefined1 local_1dc [16];
  undefined1 local_1cc [16];
  undefined1 local_1bc [16];
  undefined1 local_1ac [16];
  undefined1 local_19c [16];
  undefined1 local_18c [16];
  undefined1 local_17c [16];
  byte local_16c [16];
  byte local_15c [16];
  byte local_14c [16];
  byte local_13c [16];
  byte local_12c [16];
  byte local_11c [16];
  CHAR local_10c [256];
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004595d0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar2 = (undefined4 *)FUN_0041b110();
  FUN_00410f00(puVar2);
  FUN_0044e295(local_10c,0x100,(byte *)s_<FONT_face__Arial__size_5_color__00466144);
  local_1dc[0] = local_1f4;
  FUN_00401cf0(local_1dc,'\0');
  uVar5 = 0xffffffff;
  pcVar8 = "garage_par_euro";
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_1dc,(undefined4 *)"garage_par_euro",~uVar5 - 1);
  local_4 = 0;
  local_1ec[0] = local_1f4;
  FUN_00401cf0(local_1ec,'\0');
  uVar5 = 0xffffffff;
  pcVar8 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_1ec,&DAT_00463e44,~uVar5 - 1);
  local_4 = CONCAT31(local_4._1_3_,1);
  pvVar7 = *(void **)(param_1 + 0x5e);
  pvVar4 = (void *)(param_1 + 0x5a);
  if (pvVar7 != *(void **)(param_1 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar7,(int)local_1ec);
      if (uVar5 == 0) {
        iVar3 = *(int *)((int)pvVar7 + 0x10);
        pvVar7 = *(void **)(iVar3 + 0x96);
        if (pvVar7 != *(void **)(iVar3 + 0x9a)) goto LAB_00417573;
        goto LAB_00417590;
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(param_1 + 0x62));
  }
  local_1f3 = local_1f2;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_1f3,&DAT_0045d678);
LAB_00417573:
  uVar5 = FUN_004045f0(pvVar7,(int)local_1dc);
  if (uVar5 == 0) {
    FUN_00446290(*(void **)((int)pvVar7 + 0x10),local_10c);
    local_4 = local_4 & 0xffffff00;
    FUN_00401cf0(local_1ec,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_1dc,'\x01');
    iVar3 = FUN_0041b110();
    FUN_0041c060(iVar3);
    FUN_004262e6((byte *)s_Cart_Color___d__00466134);
    iVar3 = FUN_0041b110();
    iVar3 = FUN_0041c060(iVar3);
    if (iVar3 == 1) {
      local_17c[0] = local_1f4;
      FUN_00401cf0(local_17c,'\0');
      uVar5 = 0xffffffff;
      pcVar8 = "garage_pic_car_prev";
      goto code_r0x004179ad;
    }
    if (iVar3 == 2) {
      local_1bc[0] = local_1f4;
      FUN_00401cf0(local_1bc,'\0');
      uVar5 = 0xffffffff;
      pcVar8 = "garage_pic_car_prev";
      goto code_r0x00417880;
    }
    if (iVar3 != 3) {
      local_1ec[0] = local_1f4;
      FUN_00401cf0(local_1ec,'\0');
      uVar5 = 0xffffffff;
      pcVar8 = "garage_pic_car_prev";
      goto code_r0x00417638;
    }
    local_1cc[0] = local_1f4;
    FUN_00401cf0(local_1cc,'\0');
    uVar5 = 0xffffffff;
    pcVar8 = "garage_pic_car_prev";
    goto code_r0x0041775c;
  }
  pvVar7 = (void *)((int)pvVar7 + 0x14);
  if (pvVar7 == *(void **)(iVar3 + 0x9a)) {
LAB_00417590:
    local_1f4 = local_1f2;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_1f4,&DAT_0045d678);
  }
  goto LAB_00417573;
LAB_00417a51:
  uVar5 = FUN_004045f0(pvVar7,(int)local_17c);
  if (uVar5 == 0) {
    FUN_00444ea0(*(void **)((int)pvVar7 + 0x10),"g_car_1.jpg");
    local_4 = CONCAT31(local_4._1_3_,4);
    FUN_00401cf0(local_19c,'\x01');
    this = local_17c;
    goto LAB_00417ab8;
  }
  pvVar7 = (void *)((int)pvVar7 + 0x14);
  if (pvVar7 == *(void **)(iVar3 + 0x7a)) {
LAB_00417a6e:
    local_1f4 = local_1f2;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_1f4,&DAT_0045d678);
  }
  goto LAB_00417a51;
LAB_00417924:
  uVar5 = FUN_004045f0(pvVar7,(int)local_1bc);
  if (uVar5 == 0) {
    FUN_00444ea0(*(void **)((int)pvVar7 + 0x10),"g_car_2.jpg");
    local_4 = CONCAT31(local_4._1_3_,6);
    FUN_00401cf0(local_18c,'\x01');
    this = local_1bc;
    goto LAB_00417ab8;
  }
  pvVar7 = (void *)((int)pvVar7 + 0x14);
  if (pvVar7 == *(void **)(iVar3 + 0x7a)) {
LAB_0041793e:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_1f4,&DAT_0045d678);
  }
  goto LAB_00417924;
LAB_004177fd:
  uVar5 = FUN_004045f0(pvVar7,(int)local_1cc);
  if (uVar5 == 0) {
    FUN_00444ea0(*(void **)((int)pvVar7 + 0x10),"g_car_3.jpg");
    local_4 = CONCAT31(local_4._1_3_,8);
    FUN_00401cf0(local_1ac,'\x01');
    this = local_1cc;
    goto LAB_00417ab8;
  }
  pvVar7 = (void *)((int)pvVar7 + 0x14);
  if (pvVar7 == *(void **)(iVar3 + 0x7a)) {
LAB_00417817:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_1f4,&DAT_0045d678);
  }
  goto LAB_004177fd;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x004179ad:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_17c,(undefined4 *)"garage_pic_car_prev",~uVar5 - 1);
  local_4 = 4;
  local_19c[0] = local_1f4;
  FUN_00401cf0(local_19c,'\0');
  uVar5 = 0xffffffff;
  pcVar8 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_19c,&DAT_00463e44,~uVar5 - 1);
  pvVar7 = *(void **)(param_1 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,5);
  if (pvVar7 != *(void **)(param_1 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar7,(int)local_19c);
      if (uVar5 == 0) {
        iVar3 = *(int *)((int)pvVar7 + 0x10);
        pvVar7 = *(void **)(iVar3 + 0x76);
        if (pvVar7 != *(void **)(iVar3 + 0x7a)) goto LAB_00417a51;
        goto LAB_00417a6e;
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(param_1 + 0x62));
  }
  local_1f3 = local_1f2;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_1f3,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x00417880:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_1bc,(undefined4 *)"garage_pic_car_prev",~uVar5 - 1);
  local_4 = 6;
  local_18c[0] = local_1f4;
  FUN_00401cf0(local_18c,'\0');
  uVar5 = 0xffffffff;
  pcVar8 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_18c,&DAT_00463e44,~uVar5 - 1);
  pvVar7 = *(void **)(param_1 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,7);
  if (pvVar7 != *(void **)(param_1 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar7,(int)local_18c);
      if (uVar5 == 0) {
        iVar3 = *(int *)((int)pvVar7 + 0x10);
        pvVar7 = *(void **)(iVar3 + 0x76);
        if (pvVar7 != *(void **)(iVar3 + 0x7a)) goto LAB_00417924;
        goto LAB_0041793e;
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(param_1 + 0x62));
  }
  local_1f3 = local_1f4;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_1f3,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x0041775c:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_1cc,(undefined4 *)"garage_pic_car_prev",~uVar5 - 1);
  local_1ac[0] = local_1f4;
  local_4 = 8;
  FUN_00401cf0(local_1ac,'\0');
  uVar5 = 0xffffffff;
  pcVar8 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_1ac,&DAT_00463e44,~uVar5 - 1);
  pvVar7 = *(void **)(param_1 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,9);
  if (pvVar7 != *(void **)(param_1 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar7,(int)local_1ac);
      if (uVar5 == 0) {
        iVar3 = *(int *)((int)pvVar7 + 0x10);
        pvVar7 = *(void **)(iVar3 + 0x76);
        if (pvVar7 != *(void **)(iVar3 + 0x7a)) goto LAB_004177fd;
        goto LAB_00417817;
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(param_1 + 0x62));
  }
  local_1f3 = local_1f4;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_1f3,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x00417638:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_1ec,(undefined4 *)"garage_pic_car_prev",~uVar5 - 1);
  local_4 = 2;
  local_1dc[0] = local_1f4;
  FUN_00401cf0(local_1dc,'\0');
  uVar5 = 0xffffffff;
  pcVar8 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_1dc,&DAT_00463e44,~uVar5 - 1);
  pvVar7 = *(void **)(param_1 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,3);
  if (pvVar7 != *(void **)(param_1 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar7,(int)local_1dc);
      if (uVar5 == 0) {
        iVar3 = *(int *)((int)pvVar7 + 0x10);
        pvVar7 = *(void **)(iVar3 + 0x76);
        if (pvVar7 != *(void **)(iVar3 + 0x7a)) {
          do {
            uVar5 = FUN_004045f0(pvVar7,(int)local_1ec);
            if (uVar5 == 0) {
              FUN_00444ea0(*(void **)((int)pvVar7 + 0x10),"g_car_0.jpg");
              local_4 = CONCAT31(local_4._1_3_,2);
              FUN_00401cf0(local_1dc,'\x01');
              this = local_1ec;
LAB_00417ab8:
              local_4 = 0xffffffff;
              FUN_00401cf0(this,'\x01');
              iVar3 = FUN_0041b110();
              iVar3 = FUN_0041c080(iVar3);
              if (iVar3 == 1) {
                FUN_00404530(local_12c,"garage_pic_engine_prev",&local_1f0);
                local_4 = 0xc;
                FUN_00404530(local_14c,(char *)&DAT_00463e44,&local_1f2);
                pbVar6 = local_12c;
                pcVar8 = "g_en_1.jpg";
                local_4._0_1_ = 0xd;
                iVar3 = FUN_00409d50(pvVar4,local_14c);
                pvVar4 = (void *)FUN_00409d50((void *)(iVar3 + 0x72),pbVar6);
                FUN_00444ea0(pvVar4,pcVar8);
                local_4 = CONCAT31(local_4._1_3_,0xc);
                FUN_00401cf0(local_14c,'\x01');
                pbVar6 = local_12c;
              }
              else if (iVar3 == 2) {
                FUN_00404530(local_15c,"garage_pic_engine_prev",&local_1f1);
                local_4 = 0xe;
                FUN_00404530(local_13c,(char *)&DAT_00463e44,&local_1ee);
                pbVar6 = local_15c;
                pcVar8 = "g_en_2.jpg";
                local_4._0_1_ = 0xf;
                iVar3 = FUN_00409d50(pvVar4,local_13c);
                pvVar4 = (void *)FUN_00409d50((void *)(iVar3 + 0x72),pbVar6);
                FUN_00444ea0(pvVar4,pcVar8);
                local_4 = CONCAT31(local_4._1_3_,0xe);
                FUN_00401cf0(local_13c,'\x01');
                pbVar6 = local_15c;
              }
              else {
                FUN_00404530(local_11c,"garage_pic_engine_prev",&local_1ed);
                local_4 = 10;
                FUN_00404530(local_16c,(char *)&DAT_00463e44,&local_1ef);
                pbVar6 = local_11c;
                pcVar8 = "g_en_0.jpg";
                local_4._0_1_ = 0xb;
                iVar3 = FUN_00409d50(pvVar4,local_16c);
                pvVar4 = (void *)FUN_00409d50((void *)(iVar3 + 0x72),pbVar6);
                FUN_00444ea0(pvVar4,pcVar8);
                local_4 = CONCAT31(local_4._1_3_,10);
                FUN_00401cf0(local_16c,'\x01');
                pbVar6 = local_11c;
              }
              local_4 = 0xffffffff;
              FUN_00401cf0(pbVar6,'\x01');
              ExceptionList = local_c;
              return;
            }
            pvVar7 = (void *)((int)pvVar7 + 0x14);
          } while (pvVar7 != *(void **)(iVar3 + 0x7a));
        }
        local_1f3 = local_1f4;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_1f3,&DAT_0045d678);
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(param_1 + 0x62));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_1f4,&DAT_0045d678);
}


