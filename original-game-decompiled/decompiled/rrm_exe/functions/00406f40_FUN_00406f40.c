
/* ==== FUN_00406f40 @ 00406f40 ==== 
 * signature: undefined __stdcall FUN_00406f40(int param_1)
 * body: 00406f40-004072bc
 */

void FUN_00406f40(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  void *pvVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 local_4c [4];
  undefined4 *local_48;
  undefined1 local_3c [16];
  undefined1 local_2c [16];
  undefined1 local_1c [16];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00458258;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004262e6((byte *)s_Install_events_for_left_frame_004646a4);
  FUN_004262e6((byte *)s_Try_to_install_ZB_button____00464684);
  local_3c[0] = (undefined1)param_1;
  FUN_00401cf0(local_3c,'\0');
  uVar5 = 0xffffffff;
  pcVar9 = "edu_frm_stats";
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_3c,(undefined4 *)"edu_frm_stats",~uVar5 - 1);
  iVar3 = param_1;
  local_4 = 0;
  pvVar7 = *(void **)(param_1 + 0x5e);
  if (pvVar7 != *(void **)(param_1 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar7,(int)local_3c);
      if (uVar5 == 0) {
        uVar4 = FUN_004455c0(*(undefined4 *)((int)pvVar7 + 0x10),(char *)&DAT_00464654,
                             s_ed_zb_1_jpg_00464660,s_ed_zb_2_jpg_0046466c,s_ed_zb_3_jpg_00464678);
        local_4 = 0xffffffff;
        FUN_00401cf0(local_3c,'\x01');
        if ((char)uVar4 == '\0') {
          FUN_004262e6((byte *)s_RRM__Failed_to_create_ZoekBoek_B_00464610);
        }
        FUN_004262e6((byte *)s_done__00464608);
        FUN_004262e6((byte *)s_Try_to_connect_ZB_events____004645e8);
        local_2c[0] = (undefined1)param_1;
        FUN_00401cf0(local_2c,'\0');
        uVar5 = 0xffffffff;
        pcVar9 = (char *)&DAT_00464654;
        goto code_r0x00407068;
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(iVar3 + 0x62));
  }
  local_4d = (undefined1)param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_4d,&DAT_0045d678);
LAB_00407102:
  uVar5 = FUN_004045f0(pvVar7,(int)local_2c);
  if (uVar5 == 0) {
    local_4 = CONCAT31(local_4._1_3_,1);
    *(code **)(*(int *)((int)pvVar7 + 0x10) + 0x24) = FUN_00406eb0;
    FUN_00401cf0(local_3c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_2c,'\x01');
    local_4c[0] = (undefined1)param_1;
    FUN_00401cf0(local_4c,'\0');
    uVar5 = 0xffffffff;
    pcVar9 = (char *)&DAT_00464654;
    goto code_r0x0040717f;
  }
  pvVar7 = (void *)((int)pvVar7 + 0x14);
  if (pvVar7 == *(void **)(iVar2 + 0x7a)) {
LAB_0040711c:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&param_1,&DAT_0045d678);
  }
  goto LAB_00407102;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    if (cVar1 == '\0') break;
code_r0x00407068:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_2c,&DAT_00464654,~uVar5 - 1);
  local_4 = 1;
  local_3c[0] = (undefined1)param_1;
  FUN_00401cf0(local_3c,'\0');
  uVar5 = 0xffffffff;
  pcVar9 = "edu_frm_stats";
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_3c,(undefined4 *)"edu_frm_stats",~uVar5 - 1);
  pvVar7 = *(void **)(iVar3 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,2);
  if (pvVar7 != *(void **)(iVar3 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar7,(int)local_3c);
      if (uVar5 == 0) {
        iVar2 = *(int *)((int)pvVar7 + 0x10);
        pvVar7 = *(void **)(iVar2 + 0x76);
        if (pvVar7 != *(void **)(iVar2 + 0x7a)) goto LAB_00407102;
        goto LAB_0040711c;
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(iVar3 + 0x62));
  }
  local_4d = (undefined1)param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_4d,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    if (cVar1 == '\0') break;
code_r0x0040717f:
    if (uVar5 == 0) break;
  }
  uVar5 = ~uVar5 - 1;
  uVar4 = FUN_00401de0(local_4c,uVar5,'\x01');
  if ((char)uVar4 != '\0') {
    puVar8 = &DAT_00464654;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *local_48 = *puVar8;
      puVar8 = puVar8 + 1;
      local_48 = local_48 + 1;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)local_48 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      local_48 = (undefined4 *)((int)local_48 + 1);
    }
    FUN_00402700(local_4c,uVar5);
  }
  local_4 = 3;
  local_1c[0] = (undefined1)param_1;
  FUN_00401cf0(local_1c,'\0');
  uVar5 = 0xffffffff;
  pcVar9 = "edu_frm_stats";
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_1c,(undefined4 *)"edu_frm_stats",~uVar5 - 1);
  pvVar7 = *(void **)(iVar3 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,4);
  if (pvVar7 != *(void **)(iVar3 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar7,(int)local_1c);
      if (uVar5 == 0) {
        iVar3 = *(int *)((int)pvVar7 + 0x10);
        pvVar7 = *(void **)(iVar3 + 0x76);
        if (pvVar7 != *(void **)(iVar3 + 0x7a)) {
          do {
            uVar5 = FUN_004045f0(pvVar7,(int)local_4c);
            if (uVar5 == 0) {
              local_4 = CONCAT31(local_4._1_3_,3);
              *(code **)(*(int *)((int)pvVar7 + 0x10) + 8) = FUN_004067d0;
              FUN_00401cf0(local_1c,'\x01');
              local_4 = 0xffffffff;
              FUN_00401cf0(local_4c,'\x01');
              FUN_004262e6((byte *)s_done__00464608);
              ExceptionList = local_c;
              return;
            }
            pvVar7 = (void *)((int)pvVar7 + 0x14);
          } while (pvVar7 != *(void **)(iVar3 + 0x7a));
        }
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&param_1,&DAT_0045d678);
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(iVar3 + 0x62));
  }
  local_4e = (undefined1)param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_4e,&DAT_0045d678);
}


