
/* ==== FUN_00409960 @ 00409960 ==== 
 * signature: undefined __stdcall FUN_00409960(int param_1)
 * body: 00409960-00409d47
 */

void FUN_00409960(int param_1)

{
  void *this;
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  char *pcVar6;
  byte *pbVar7;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 local_4c [16];
  undefined1 local_3c [16];
  byte local_2c [16];
  byte local_1c [16];
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004585a0;
  local_c = ExceptionList;
  local_3c[0] = (undefined1)param_1;
  ExceptionList = &local_c;
  FUN_00401cf0(local_3c,'\0');
  uVar4 = 0xffffffff;
  pcVar6 = &DAT_00463724;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_3c,(undefined4 *)&DAT_00463724,~uVar4 - 1);
  local_4c[0] = (undefined1)param_1;
  local_4 = 0;
  FUN_00401cf0(local_4c,'\0');
  uVar4 = 0xffffffff;
  pcVar6 = "edu_frm_answer";
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_4c,(undefined4 *)"edu_frm_answer",~uVar4 - 1);
  iVar3 = param_1;
  local_4 = CONCAT31(local_4._1_3_,1);
  pvVar5 = *(void **)(param_1 + 0x5e);
  this = (void *)(param_1 + 0x5a);
  if (pvVar5 != *(void **)(param_1 + 0x62)) {
    do {
      uVar4 = FUN_004045f0(pvVar5,(int)local_4c);
      if (uVar4 == 0) {
        iVar2 = *(int *)((int)pvVar5 + 0x10);
        pvVar5 = *(void **)(iVar2 + 0x76);
        if (pvVar5 != *(void **)(iVar2 + 0x7a)) goto LAB_00409a3a;
        goto LAB_00409a54;
      }
      pvVar5 = (void *)((int)pvVar5 + 0x14);
    } while (pvVar5 != *(void **)(iVar3 + 0x62));
  }
  local_4e = (undefined1)param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_4e,&DAT_0045d678);
LAB_00409a3a:
  uVar4 = FUN_004045f0(pvVar5,(int)local_3c);
  if (uVar4 == 0) {
    local_4 = local_4 & 0xffffff00;
    *(code **)(*(int *)((int)pvVar5 + 0x10) + 0x24) = FUN_00406eb0;
    FUN_00401cf0(local_4c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_3c,'\x01');
    local_4c[0] = (undefined1)param_1;
    FUN_00401cf0(local_4c,'\0');
    uVar4 = 0xffffffff;
    pcVar6 = &DAT_00463724;
    goto code_r0x00409ab5;
  }
  pvVar5 = (void *)((int)pvVar5 + 0x14);
  if (pvVar5 == *(void **)(iVar2 + 0x7a)) {
LAB_00409a54:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&param_1,&DAT_0045d678);
  }
  goto LAB_00409a3a;
LAB_00409b50:
  uVar4 = FUN_004045f0(pvVar5,(int)local_4c);
  if (uVar4 == 0) {
    local_4 = CONCAT31(local_4._1_3_,2);
    *(code **)(*(int *)((int)pvVar5 + 0x10) + 0x1c) = FUN_00409730;
    FUN_00401cf0(local_3c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_4c,'\x01');
    local_4c[0] = (undefined1)param_1;
    FUN_00401cf0(local_4c,'\0');
    uVar4 = 0xffffffff;
    pcVar6 = &DAT_00463724;
    goto code_r0x00409bc8;
  }
  pvVar5 = (void *)((int)pvVar5 + 0x14);
  if (pvVar5 == *(void **)(iVar2 + 0x7a)) {
LAB_00409b6a:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&param_1,&DAT_0045d678);
  }
  goto LAB_00409b50;
  while( true ) {
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    if (cVar1 == '\0') break;
code_r0x00409ab5:
    if (uVar4 == 0) break;
  }
  FUN_00401d40(local_4c,(undefined4 *)&DAT_00463724,~uVar4 - 1);
  local_4 = 2;
  local_3c[0] = (undefined1)param_1;
  FUN_00401cf0(local_3c,'\0');
  uVar4 = 0xffffffff;
  pcVar6 = "edu_frm_answer";
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_3c,(undefined4 *)"edu_frm_answer",~uVar4 - 1);
  pvVar5 = *(void **)(iVar3 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,3);
  if (pvVar5 != *(void **)(iVar3 + 0x62)) {
    do {
      uVar4 = FUN_004045f0(pvVar5,(int)local_3c);
      if (uVar4 == 0) {
        iVar2 = *(int *)((int)pvVar5 + 0x10);
        pvVar5 = *(void **)(iVar2 + 0x76);
        if (pvVar5 != *(void **)(iVar2 + 0x7a)) goto LAB_00409b50;
        goto LAB_00409b6a;
      }
      pvVar5 = (void *)((int)pvVar5 + 0x14);
    } while (pvVar5 != *(void **)(iVar3 + 0x62));
  }
  local_4e = (undefined1)param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_4e,&DAT_0045d678);
  while( true ) {
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    if (cVar1 == '\0') break;
code_r0x00409bc8:
    if (uVar4 == 0) break;
  }
  FUN_00401d40(local_4c,(undefined4 *)&DAT_00463724,~uVar4 - 1);
  local_3c[0] = (undefined1)param_1;
  local_4 = 4;
  FUN_00401cf0(local_3c,'\0');
  uVar4 = 0xffffffff;
  pcVar6 = "edu_frm_answer";
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_3c,(undefined4 *)"edu_frm_answer",~uVar4 - 1);
  pvVar5 = *(void **)(iVar3 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,5);
  if (pvVar5 != *(void **)(iVar3 + 0x62)) {
    do {
      uVar4 = FUN_004045f0(pvVar5,(int)local_3c);
      if (uVar4 == 0) {
        iVar3 = *(int *)((int)pvVar5 + 0x10);
        pvVar5 = *(void **)(iVar3 + 0x76);
        if (pvVar5 != *(void **)(iVar3 + 0x7a)) {
          do {
            uVar4 = FUN_004045f0(pvVar5,(int)local_4c);
            if (uVar4 == 0) {
              local_4 = CONCAT31(local_4._1_3_,4);
              *(code **)(*(int *)((int)pvVar5 + 0x10) + 0x20) = FUN_00409820;
              FUN_00401cf0(local_3c,'\x01');
              local_4 = 0xffffffff;
              FUN_00401cf0(local_4c,'\x01');
              FUN_00404530(local_1c,&DAT_00463724,(undefined1 *)&param_1);
              local_4 = 6;
              FUN_00404530(local_2c,"edu_frm_answer",&local_4d);
              pbVar7 = local_1c;
              local_4._0_1_ = 7;
              iVar3 = FUN_00409d50(this,local_2c);
              iVar3 = FUN_00409d50((void *)(iVar3 + 0x72),pbVar7);
              *(code **)(iVar3 + 8) = FUN_00409910;
              local_4 = CONCAT31(local_4._1_3_,6);
              FUN_00401cf0(local_2c,'\x01');
              local_4 = 0xffffffff;
              FUN_00401cf0(local_1c,'\x01');
              ExceptionList = local_c;
              return;
            }
            pvVar5 = (void *)((int)pvVar5 + 0x14);
          } while (pvVar5 != *(void **)(iVar3 + 0x7a));
        }
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&param_1,&DAT_0045d678);
      }
      pvVar5 = (void *)((int)pvVar5 + 0x14);
    } while (pvVar5 != *(void **)(iVar3 + 0x62));
  }
  local_4e = (undefined1)param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_4e,&DAT_0045d678);
}


