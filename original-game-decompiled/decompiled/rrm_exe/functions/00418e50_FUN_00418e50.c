
/* ==== FUN_00418e50 @ 00418e50 ==== 
 * signature: undefined4 __stdcall FUN_00418e50(int param_1, char * param_2, char * param_3)
 * body: 00418e50-004192ad
 */

undefined4 FUN_00418e50(int param_1,char *param_2,char *param_3)

{
  void *this;
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  void *pvVar7;
  char *pcVar8;
  byte *pbVar9;
  byte local_4c [16];
  byte local_3c [16];
  byte local_2c [16];
  byte local_1c [16];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459708;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004262e6((byte *)s_GARAGE__Create_Image_button_for_d_004663a0);
  local_4c[0] = (byte)param_1;
  FUN_00401cf0(local_4c,'\0');
  uVar5 = 0xffffffff;
  pcVar6 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_4c,&DAT_00463e44,~uVar5 - 1);
  iVar4 = param_1;
  local_4 = 0;
  pvVar7 = *(void **)(param_1 + 0x5e);
  this = (void *)(param_1 + 0x5a);
  if (pvVar7 != *(void **)(param_1 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar7,(int)local_4c);
      pcVar6 = param_2;
      if (uVar5 == 0) {
        uVar3 = FUN_004455c0(*(undefined4 *)((int)pvVar7 + 0x10),param_2,param_3,param_3,param_3);
        local_4 = 0xffffffff;
        FUN_00401cf0(local_4c,'\x01');
        if ((char)uVar3 == '\0') {
          uVar5 = FUN_004262e6((byte *)s_RRM__Failed_to_disable_Button____00466370);
          ExceptionList = local_c;
          return uVar5 & 0xffffff00;
        }
        FUN_004262e6((byte *)s_GARAGE__Button_for_disabeling_En_00466334);
        local_3c[0] = (byte)param_1;
        FUN_00401cf0(local_3c,'\0');
        uVar5 = 0xffffffff;
        pcVar8 = pcVar6;
        goto code_r0x00418f75;
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(iVar4 + 0x62));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&param_1,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x00418f75:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_3c,(undefined4 *)pcVar6,~uVar5 - 1);
  local_4c[0] = (byte)param_1;
  local_4 = 1;
  FUN_00401cf0(local_4c,'\0');
  uVar5 = 0xffffffff;
  pcVar8 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_4c,&DAT_00463e44,~uVar5 - 1);
  pvVar7 = *(void **)(iVar4 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,2);
  if (pvVar7 == *(void **)(iVar4 + 0x62)) {
LAB_00418fe7:
    param_3 = (char *)CONCAT31(param_3._1_3_,(byte)param_1);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&param_3,&DAT_0045d678);
  }
  while (uVar5 = FUN_004045f0(pvVar7,(int)local_4c), uVar5 != 0) {
    pvVar7 = (void *)((int)pvVar7 + 0x14);
    if (pvVar7 == *(void **)(iVar4 + 0x62)) goto LAB_00418fe7;
  }
  iVar2 = *(int *)((int)pvVar7 + 0x10);
  pvVar7 = *(void **)(iVar2 + 0x76);
  if (pvVar7 == *(void **)(iVar2 + 0x7a)) goto LAB_00419025;
  while (uVar5 = FUN_004045f0(pvVar7,(int)local_3c), uVar5 != 0) {
    pvVar7 = (void *)((int)pvVar7 + 0x14);
    if (pvVar7 == *(void **)(iVar2 + 0x7a)) {
LAB_00419025:
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&param_1,&DAT_0045d678);
    }
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  *(undefined4 *)(*(int *)((int)pvVar7 + 0x10) + 8) = 0;
  FUN_00401cf0(local_4c,'\x01');
  local_4 = 0xffffffff;
  FUN_00401cf0(local_3c,'\x01');
  local_4c[0] = (byte)param_1;
  FUN_00401cf0(local_4c,'\0');
  uVar5 = 0xffffffff;
  pcVar8 = pcVar6;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_4c,(undefined4 *)pcVar6,~uVar5 - 1);
  local_4 = 3;
  local_3c[0] = (byte)param_1;
  FUN_00401cf0(local_3c,'\0');
  uVar5 = 0xffffffff;
  pcVar8 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_3c,&DAT_00463e44,~uVar5 - 1);
  pvVar7 = *(void **)(iVar4 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,4);
  if (pvVar7 == *(void **)(iVar4 + 0x62)) {
LAB_004190f5:
    param_3 = (char *)CONCAT31(param_3._1_3_,(byte)param_1);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&param_3,&DAT_0045d678);
  }
  while (uVar5 = FUN_004045f0(pvVar7,(int)local_3c), uVar5 != 0) {
    pvVar7 = (void *)((int)pvVar7 + 0x14);
    if (pvVar7 == *(void **)(iVar4 + 0x62)) goto LAB_004190f5;
  }
  iVar4 = *(int *)((int)pvVar7 + 0x10);
  pvVar7 = *(void **)(iVar4 + 0x76);
  if (pvVar7 == *(void **)(iVar4 + 0x7a)) goto LAB_00419133;
  while (uVar5 = FUN_004045f0(pvVar7,(int)local_4c), uVar5 != 0) {
    pvVar7 = (void *)((int)pvVar7 + 0x14);
    if (pvVar7 == *(void **)(iVar4 + 0x7a)) {
LAB_00419133:
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&param_1,&DAT_0045d678);
    }
  }
  local_4 = CONCAT31(local_4._1_3_,3);
  *(undefined4 *)(*(int *)((int)pvVar7 + 0x10) + 0x20) = 0;
  FUN_00401cf0(local_3c,'\x01');
  local_4 = 0xffffffff;
  FUN_00401cf0(local_4c,'\x01');
  local_4c[0] = (byte)param_1;
  FUN_00401cf0(local_4c,'\0');
  uVar5 = 0xffffffff;
  pcVar8 = pcVar6;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_4c,(undefined4 *)pcVar6,~uVar5 - 1);
  local_4 = 5;
  local_3c[0] = (byte)param_1;
  FUN_00401cf0(local_3c,'\0');
  uVar5 = 0xffffffff;
  pcVar8 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_3c,&DAT_00463e44,~uVar5 - 1);
  pbVar9 = local_4c;
  local_4._0_1_ = 6;
  iVar4 = FUN_00409d50(this,local_3c);
  iVar4 = FUN_00409d50((void *)(iVar4 + 0x72),pbVar9);
  *(undefined4 *)(iVar4 + 0x1c) = 0;
  local_4 = CONCAT31(local_4._1_3_,5);
  FUN_00401cf0(local_3c,'\x01');
  local_4 = 0xffffffff;
  FUN_00401cf0(local_4c,'\x01');
  local_2c[0] = (byte)param_1;
  FUN_00401cf0(local_2c,'\0');
  uVar5 = 0xffffffff;
  pcVar8 = pcVar6;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_2c,(undefined4 *)pcVar6,~uVar5 - 1);
  local_4 = 7;
  FUN_00404530(local_1c,(char *)&DAT_00463e44,(undefined1 *)&param_2);
  pbVar9 = local_2c;
  local_4._0_1_ = 8;
  iVar4 = FUN_00409d50(this,local_1c);
  iVar4 = FUN_00409d50((void *)(iVar4 + 0x72),pbVar9);
  *(undefined4 *)(iVar4 + 0x24) = 0;
  local_4 = CONCAT31(local_4._1_3_,7);
  FUN_00401cf0(local_1c,'\x01');
  local_4 = 0xffffffff;
  uVar3 = FUN_00401cf0(local_2c,'\x01');
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


