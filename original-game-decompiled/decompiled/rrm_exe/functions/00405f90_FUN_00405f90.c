
/* ==== FUN_00405f90 @ 00405f90 ==== 
 * signature: undefined __stdcall FUN_00405f90(int param_1)
 * body: 00405f90-0040640d
 */

/* WARNING: Removing unreachable block (ram,0x0040610a) */
/* WARNING: Removing unreachable block (ram,0x0040624d) */

void FUN_00405f90(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  void *pvVar5;
  undefined1 *puVar6;
  undefined1 uVar7;
  char *pcVar8;
  char *pcVar9;
  char cVar10;
  int iVar11;
  undefined1 local_442;
  undefined1 local_441;
  undefined1 local_440 [16];
  undefined1 local_430 [16];
  undefined1 local_420 [4];
  int local_41c;
  undefined1 *local_410;
  char local_40c [1024];
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0045805d;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00401cf0(local_420,'\0');
  local_4 = 0;
  FUN_004262e6((byte *)s_RRM__Trying_to_install_ContinueO_00464094);
  local_440[0] = local_442;
  FUN_00401cf0(local_440,'\0');
  uVar4 = 0xffffffff;
  pcVar3 = s_debrief_pic_ok_00464084;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar10 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar10 != '\0');
  FUN_00401d40(local_440,(undefined4 *)s_debrief_pic_ok_00464084,~uVar4 - 1);
  local_4._0_1_ = 1;
  local_430[0] = local_442;
  FUN_00401cf0(local_430,'\0');
  uVar4 = 0xffffffff;
  pcVar3 = (char *)&DAT_00463e44;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar10 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar10 != '\0');
  FUN_00401d40(local_430,&DAT_00463e44,~uVar4 - 1);
  local_4 = CONCAT31(local_4._1_3_,2);
  pvVar5 = *(void **)(param_1 + 0x5e);
  if (pvVar5 == *(void **)(param_1 + 0x62)) {
LAB_00406077:
    local_441 = local_442;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_441,&DAT_0045d678);
  }
  while (uVar4 = FUN_004045f0(pvVar5,(int)local_430), uVar4 != 0) {
    pvVar5 = (void *)((int)pvVar5 + 0x14);
    if (pvVar5 == *(void **)(param_1 + 0x62)) goto LAB_00406077;
  }
  iVar2 = *(int *)((int)pvVar5 + 0x10);
  pvVar5 = *(void **)(iVar2 + 0x76);
  if (pvVar5 == *(void **)(iVar2 + 0x7a)) goto LAB_004060b5;
  while (uVar4 = FUN_004045f0(pvVar5,(int)local_440), uVar4 != 0) {
    pvVar5 = (void *)((int)pvVar5 + 0x14);
    if (pvVar5 == *(void **)(iVar2 + 0x7a)) {
LAB_004060b5:
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&local_442,&DAT_0045d678);
    }
  }
  *(code **)(*(int *)((int)pvVar5 + 0x10) + 8) = FUN_00405eb0;
  local_4._0_1_ = 1;
  FUN_00401cf0(local_430,'\x01');
  local_4._0_1_ = 0;
  FUN_00401cf0(local_440,'\x01');
  FUN_004262e6((byte *)s_RRM__Failed_to_install_OkDebrief_00463ff8);
  local_430[0] = local_442;
  FUN_00401cf0(local_430,'\0');
  uVar4 = 0xffffffff;
  pcVar3 = s_debrief_pic_ok_00464084;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar10 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar10 != '\0');
  FUN_00401d40(local_430,(undefined4 *)s_debrief_pic_ok_00464084,~uVar4 - 1);
  local_440[0] = local_442;
  local_4._0_1_ = 3;
  FUN_00401cf0(local_440,'\0');
  uVar4 = 0xffffffff;
  pcVar3 = (char *)&DAT_00463e44;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar10 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar10 != '\0');
  FUN_00401d40(local_440,&DAT_00463e44,~uVar4 - 1);
  pvVar5 = *(void **)(param_1 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,4);
  if (pvVar5 == *(void **)(param_1 + 0x62)) {
LAB_004061ba:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_442,&DAT_0045d678);
  }
  while (uVar4 = FUN_004045f0(pvVar5,(int)local_440), uVar4 != 0) {
    pvVar5 = (void *)((int)pvVar5 + 0x14);
    if (pvVar5 == *(void **)(param_1 + 0x62)) goto LAB_004061ba;
  }
  iVar2 = *(int *)((int)pvVar5 + 0x10);
  pvVar5 = *(void **)(iVar2 + 0x76);
  if (pvVar5 == *(void **)(iVar2 + 0x7a)) goto LAB_004061f8;
  while (uVar4 = FUN_004045f0(pvVar5,(int)local_430), uVar4 != 0) {
    pvVar5 = (void *)((int)pvVar5 + 0x14);
    if (pvVar5 == *(void **)(iVar2 + 0x7a)) {
LAB_004061f8:
      local_441 = local_442;
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&local_441,&DAT_0045d678);
    }
  }
  *(code **)(*(int *)((int)pvVar5 + 0x10) + 0x24) = FUN_00405f30;
  local_4._0_1_ = 3;
  FUN_00401cf0(local_440,'\x01');
  local_4._0_1_ = 0;
  FUN_00401cf0(local_430,'\x01');
  FUN_004262e6((byte *)s_RRM__Trying_to_create_Continue_B_00463f7c);
  local_440[0] = local_442;
  FUN_00401cf0(local_440,'\0');
  uVar4 = 0xffffffff;
  pcVar3 = (char *)&DAT_00463e44;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar10 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar10 != '\0');
  FUN_00401d40(local_440,&DAT_00463e44,~uVar4 - 1);
  pvVar5 = *(void **)(param_1 + 0x5e);
  local_4._0_1_ = 5;
  if (pvVar5 != *(void **)(param_1 + 0x62)) {
    do {
      uVar4 = FUN_004045f0(pvVar5,(int)local_440);
      if (uVar4 == 0) {
        uVar1 = FUN_004455c0(*(undefined4 *)((int)pvVar5 + 0x10),s_debrief_pic_ok_00464084,
                             s_dbr_ok_1_jpg_00463f4c,s_dbr_ok_2_jpg_00463f5c,s_dbr_ok_3_jpg_00463f6c
                            );
        local_4 = (uint)local_4._1_3_ << 8;
        FUN_00401cf0(local_440,'\x01');
        if ((char)uVar1 == '\0') {
          FUN_004262e6((byte *)s_RRM__Failed_to_create_Continue_B_00463f14);
        }
        pvVar5 = (void *)FUN_00415b60();
        FUN_004188a0(pvVar5,param_1);
        FUN_00426a33();
        FUN_004262e6((byte *)s_RRM__DeBriefing_Events_installed_00463ee4);
        DAT_00476078 = 1;
        FUN_00429520((uint *)"game.ini");
        pcVar9 = s_Player_00463ed0;
        iVar2 = FUN_0042969a(s_Player_00463ed0,s_Position_00463ed8);
        iVar2 = iVar2 + 1;
        pcVar8 = s_rr_d_wav_00463ec4;
        uVar7 = 0;
        FUN_0044e295(local_40c,0x400,(byte *)s_rr_d_wav_00463ec4);
        uVar4 = 0xffffffff;
        pcVar3 = local_40c;
        goto code_r0x00406382;
      }
      pvVar5 = (void *)((int)pvVar5 + 0x14);
    } while (pvVar5 != *(void **)(param_1 + 0x62));
  }
  local_441 = local_442;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_441,&DAT_0045d678);
  while( true ) {
    uVar4 = uVar4 - 1;
    cVar10 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    if (cVar10 == '\0') break;
code_r0x00406382:
    if (uVar4 == 0) break;
  }
  FUN_00401d40(local_420,(undefined4 *)local_40c,~uVar4 - 1);
  iVar11 = -4;
  cVar10 = '\0';
  uVar4 = 0;
  puVar6 = &local_442;
  local_410 = &stack0xfffffb90;
  pcVar3 = (char *)FUN_004064e0((int)local_420);
  FUN_00404530(&stack0xfffffb90,pcVar3,puVar6);
  local_4 = local_4 & 0xffffff00;
  pvVar5 = (void *)FUN_0041a650();
  FUN_0041ac90(pvVar5,uVar7,(uint *)pcVar8,iVar2,pcVar9,uVar4,cVar10,iVar11);
  if (local_41c != 0) {
    cVar10 = *(char *)(local_41c + -1);
    if ((cVar10 == '\0') || (cVar10 == -1)) {
      FUN_0044d596((LPVOID)(local_41c + -1));
    }
    else {
      *(char *)(local_41c + -1) = cVar10 + -1;
    }
  }
  ExceptionList = local_c;
  return;
}


