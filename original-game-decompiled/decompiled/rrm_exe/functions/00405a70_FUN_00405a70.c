
/* ==== FUN_00405a70 @ 00405a70 ==== 
 * signature: undefined __stdcall FUN_00405a70(undefined1 * param_1)
 * body: 00405a70-00405e74
 */

/* WARNING: Removing unreachable block (ram,0x00405bca) */
/* WARNING: Removing unreachable block (ram,0x00405d07) */

void FUN_00405a70(undefined1 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  void *pvVar7;
  undefined4 *puVar8;
  undefined1 in_stack_ffffffa4;
  uint *puVar9;
  char *pcVar10;
  undefined1 *puVar11;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c [4];
  undefined4 *local_28;
  undefined1 local_1c [16];
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00457fc0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004262e6((byte *)s_BRIEFING__TRYING_TO_BUILDUP_THE_S_00463e98);
  FUN_004262e6((byte *)s_RRM__Trying_to_install_ContinueO_00463e5c);
  local_1c[0] = param_1._0_1_;
  FUN_00401cf0(local_1c,'\0');
  uVar5 = 0xffffffff;
  pcVar10 = s_brief_pic_ok_00463e4c;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_1c,(undefined4 *)s_brief_pic_ok_00463e4c,~uVar5 - 1);
  local_2c[0] = param_1._0_1_;
  local_4 = 0;
  FUN_00401cf0(local_2c,'\0');
  uVar5 = 0xffffffff;
  pcVar10 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_2c,&DAT_00463e44,~uVar5 - 1);
  puVar11 = param_1;
  local_4 = CONCAT31(local_4._1_3_,1);
  pvVar7 = *(void **)(param_1 + 0x5e);
  if (pvVar7 == *(void **)(param_1 + 0x62)) {
LAB_00405b3a:
    local_2e = param_1._0_1_;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_2e,&DAT_0045d678);
  }
  while (uVar5 = FUN_004045f0(pvVar7,(int)local_2c), uVar5 != 0) {
    pvVar7 = (void *)((int)pvVar7 + 0x14);
    if (pvVar7 == *(void **)(puVar11 + 0x62)) goto LAB_00405b3a;
  }
  iVar4 = *(int *)((int)pvVar7 + 0x10);
  pvVar7 = *(void **)(iVar4 + 0x76);
  if (pvVar7 == *(void **)(iVar4 + 0x7a)) goto LAB_00405b78;
  while (uVar5 = FUN_004045f0(pvVar7,(int)local_1c), uVar5 != 0) {
    pvVar7 = (void *)((int)pvVar7 + 0x14);
    if (pvVar7 == *(void **)(iVar4 + 0x7a)) {
LAB_00405b78:
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&param_1,&DAT_0045d678);
    }
  }
  *(code **)(*(int *)((int)pvVar7 + 0x10) + 8) = FUN_00405990;
  local_4 = local_4 & 0xffffff00;
  FUN_00401cf0(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00401cf0(local_1c,'\x01');
  FUN_004262e6((byte *)s_RRM__Failed_to_install_OkBriefin_00463dc0);
  local_2c[0] = param_1._0_1_;
  FUN_00401cf0(local_2c,'\0');
  uVar5 = 0xffffffff;
  pcVar10 = s_brief_pic_ok_00463e4c;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_2c,(undefined4 *)s_brief_pic_ok_00463e4c,~uVar5 - 1);
  local_4 = 2;
  local_1c[0] = param_1._0_1_;
  FUN_00401cf0(local_1c,'\0');
  uVar5 = 0xffffffff;
  pcVar10 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_1c,&DAT_00463e44,~uVar5 - 1);
  pvVar7 = *(void **)(puVar11 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,3);
  if (pvVar7 == *(void **)(puVar11 + 0x62)) {
LAB_00405c77:
    local_2e = param_1._0_1_;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_2e,&DAT_0045d678);
  }
  while (uVar5 = FUN_004045f0(pvVar7,(int)local_1c), uVar5 != 0) {
    pvVar7 = (void *)((int)pvVar7 + 0x14);
    if (pvVar7 == *(void **)(puVar11 + 0x62)) goto LAB_00405c77;
  }
  iVar4 = *(int *)((int)pvVar7 + 0x10);
  pvVar7 = *(void **)(iVar4 + 0x76);
  if (pvVar7 == *(void **)(iVar4 + 0x7a)) goto LAB_00405cb5;
  while (uVar5 = FUN_004045f0(pvVar7,(int)local_2c), uVar5 != 0) {
    pvVar7 = (void *)((int)pvVar7 + 0x14);
    if (pvVar7 == *(void **)(iVar4 + 0x7a)) {
LAB_00405cb5:
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&param_1,&DAT_0045d678);
    }
  }
  *(code **)(*(int *)((int)pvVar7 + 0x10) + 0x24) = FUN_00405a10;
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_00401cf0(local_1c,'\x01');
  local_4 = 0xffffffff;
  FUN_00401cf0(local_2c,'\x01');
  FUN_004262e6((byte *)s_RRM__Trying_to_create_Continue_B_00463d88);
  local_2c[0] = param_1._0_1_;
  FUN_00401cf0(local_2c,'\0');
  uVar5 = 0xffffffff;
  pcVar10 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5 - 1;
  uVar2 = FUN_00401de0(local_2c,uVar5,'\x01');
  if ((char)uVar2 != '\0') {
    puVar8 = &DAT_00463e44;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *local_28 = *puVar8;
      puVar8 = puVar8 + 1;
      local_28 = local_28 + 1;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)local_28 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      local_28 = (undefined4 *)((int)local_28 + 1);
    }
    FUN_00402700(local_2c,uVar5);
  }
  pvVar7 = *(void **)(puVar11 + 0x5e);
  local_4 = 4;
  if (pvVar7 != *(void **)(puVar11 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar7,(int)local_2c);
      if (uVar5 == 0) {
        uVar2 = *(undefined4 *)((int)pvVar7 + 0x10);
        pcVar10 = s_brief_pic_ok_00463e4c;
        puVar9 = (uint *)0x405dd8;
        uVar3 = FUN_004455c0(uVar2,s_brief_pic_ok_00463e4c,s_bri_st_1_jpg_00463d58,
                             s_bri_st_2_jpg_00463d68,s_bri_st_3_jpg_00463d78);
        local_4 = 0xffffffff;
        FUN_00401cf0(local_2c,'\x01');
        if ((char)uVar3 == '\0') {
          FUN_004262e6((byte *)s_RRM__Failed_to_create_Continue_B_00463d20);
        }
        pvVar7 = (void *)FUN_00415b60();
        FUN_00417380(pvVar7,(int)puVar11);
        FUN_00426a33();
        FUN_004262e6((byte *)s_RRM__Briefing_Events_installed_c_00463cf4);
        iVar4 = FUN_00415b60();
        cVar1 = FUN_0041a610(iVar4);
        if (cVar1 != '\0') {
          iVar4 = -4;
          cVar1 = '\0';
          uVar5 = 0;
          param_1 = &stack0xffffffa4;
          FUN_00404530(&stack0xffffffa4,s_inrac08_wav_00463ce8,&local_2d);
          local_4 = 0xffffffff;
          pvVar7 = (void *)FUN_0041a650();
          FUN_0041ac90(pvVar7,in_stack_ffffffa4,puVar9,uVar2,pcVar10,uVar5,cVar1,iVar4);
        }
        ExceptionList = local_c;
        return;
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(puVar11 + 0x62));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&param_1,&DAT_0045d678);
}


