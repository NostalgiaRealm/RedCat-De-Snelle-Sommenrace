
/* ==== FUN_00418e4f @ 00418e4f ==== 
 * signature: undefined4 __stdcall FUN_00418e4f(int param_1, char * param_2, char * param_3)
 * body: 00418e4f-00418e4f
 */

undefined4 FUN_00418e4f(int param_1,char *param_2,char *param_3)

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
  byte abStack_4c [16];
  byte abStack_3c [16];
  byte abStack_2c [16];
  byte abStack_1c [16];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_00459708;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004262e6((byte *)s_GARAGE__Create_Image_button_for_d_004663a0);
  abStack_4c[0] = (byte)param_1;
  FUN_00401cf0(abStack_4c,'\0');
  uVar5 = 0xffffffff;
  pcVar6 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(abStack_4c,&DAT_00463e44,~uVar5 - 1);
  iVar4 = param_1;
  uStack_4 = 0;
  pvVar7 = *(void **)(param_1 + 0x5e);
  this = (void *)(param_1 + 0x5a);
  if (pvVar7 != *(void **)(param_1 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar7,(int)abStack_4c);
      pcVar6 = param_2;
      if (uVar5 == 0) {
        uVar3 = FUN_004455c0(*(undefined4 *)((int)pvVar7 + 0x10),param_2,param_3,param_3,param_3);
        uStack_4 = 0xffffffff;
        FUN_00401cf0(abStack_4c,'\x01');
        if ((char)uVar3 == '\0') {
          uVar5 = FUN_004262e6((byte *)s_RRM__Failed_to_disable_Button____00466370);
          ExceptionList = pvStack_c;
          return uVar5 & 0xffffff00;
        }
        FUN_004262e6((byte *)s_GARAGE__Button_for_disabeling_En_00466334);
        abStack_3c[0] = (byte)param_1;
        FUN_00401cf0(abStack_3c,'\0');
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
  FUN_00401d40(abStack_3c,(undefined4 *)pcVar6,~uVar5 - 1);
  abStack_4c[0] = (byte)param_1;
  uStack_4 = 1;
  FUN_00401cf0(abStack_4c,'\0');
  uVar5 = 0xffffffff;
  pcVar8 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(abStack_4c,&DAT_00463e44,~uVar5 - 1);
  pvVar7 = *(void **)(iVar4 + 0x5e);
  uStack_4 = CONCAT31(uStack_4._1_3_,2);
  if (pvVar7 == *(void **)(iVar4 + 0x62)) {
LAB_00418fe7:
    param_3 = (char *)CONCAT31(param_3._1_3_,(byte)param_1);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&param_3,&DAT_0045d678);
  }
  while (uVar5 = FUN_004045f0(pvVar7,(int)abStack_4c), uVar5 != 0) {
    pvVar7 = (void *)((int)pvVar7 + 0x14);
    if (pvVar7 == *(void **)(iVar4 + 0x62)) goto LAB_00418fe7;
  }
  iVar2 = *(int *)((int)pvVar7 + 0x10);
  pvVar7 = *(void **)(iVar2 + 0x76);
  if (pvVar7 == *(void **)(iVar2 + 0x7a)) goto LAB_00419025;
  while (uVar5 = FUN_004045f0(pvVar7,(int)abStack_3c), uVar5 != 0) {
    pvVar7 = (void *)((int)pvVar7 + 0x14);
    if (pvVar7 == *(void **)(iVar2 + 0x7a)) {
LAB_00419025:
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&param_1,&DAT_0045d678);
    }
  }
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  *(undefined4 *)(*(int *)((int)pvVar7 + 0x10) + 8) = 0;
  FUN_00401cf0(abStack_4c,'\x01');
  uStack_4 = 0xffffffff;
  FUN_00401cf0(abStack_3c,'\x01');
  abStack_4c[0] = (byte)param_1;
  FUN_00401cf0(abStack_4c,'\0');
  uVar5 = 0xffffffff;
  pcVar8 = pcVar6;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(abStack_4c,(undefined4 *)pcVar6,~uVar5 - 1);
  uStack_4 = 3;
  abStack_3c[0] = (byte)param_1;
  FUN_00401cf0(abStack_3c,'\0');
  uVar5 = 0xffffffff;
  pcVar8 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(abStack_3c,&DAT_00463e44,~uVar5 - 1);
  pvVar7 = *(void **)(iVar4 + 0x5e);
  uStack_4 = CONCAT31(uStack_4._1_3_,4);
  if (pvVar7 == *(void **)(iVar4 + 0x62)) {
LAB_004190f5:
    param_3 = (char *)CONCAT31(param_3._1_3_,(byte)param_1);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&param_3,&DAT_0045d678);
  }
  while (uVar5 = FUN_004045f0(pvVar7,(int)abStack_3c), uVar5 != 0) {
    pvVar7 = (void *)((int)pvVar7 + 0x14);
    if (pvVar7 == *(void **)(iVar4 + 0x62)) goto LAB_004190f5;
  }
  iVar4 = *(int *)((int)pvVar7 + 0x10);
  pvVar7 = *(void **)(iVar4 + 0x76);
  if (pvVar7 == *(void **)(iVar4 + 0x7a)) goto LAB_00419133;
  while (uVar5 = FUN_004045f0(pvVar7,(int)abStack_4c), uVar5 != 0) {
    pvVar7 = (void *)((int)pvVar7 + 0x14);
    if (pvVar7 == *(void **)(iVar4 + 0x7a)) {
LAB_00419133:
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&param_1,&DAT_0045d678);
    }
  }
  uStack_4 = CONCAT31(uStack_4._1_3_,3);
  *(undefined4 *)(*(int *)((int)pvVar7 + 0x10) + 0x20) = 0;
  FUN_00401cf0(abStack_3c,'\x01');
  uStack_4 = 0xffffffff;
  FUN_00401cf0(abStack_4c,'\x01');
  abStack_4c[0] = (byte)param_1;
  FUN_00401cf0(abStack_4c,'\0');
  uVar5 = 0xffffffff;
  pcVar8 = pcVar6;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(abStack_4c,(undefined4 *)pcVar6,~uVar5 - 1);
  uStack_4 = 5;
  abStack_3c[0] = (byte)param_1;
  FUN_00401cf0(abStack_3c,'\0');
  uVar5 = 0xffffffff;
  pcVar8 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(abStack_3c,&DAT_00463e44,~uVar5 - 1);
  pbVar9 = abStack_4c;
  uStack_4._0_1_ = 6;
  iVar4 = FUN_00409d50(this,abStack_3c);
  iVar4 = FUN_00409d50((void *)(iVar4 + 0x72),pbVar9);
  *(undefined4 *)(iVar4 + 0x1c) = 0;
  uStack_4 = CONCAT31(uStack_4._1_3_,5);
  FUN_00401cf0(abStack_3c,'\x01');
  uStack_4 = 0xffffffff;
  FUN_00401cf0(abStack_4c,'\x01');
  abStack_2c[0] = (byte)param_1;
  FUN_00401cf0(abStack_2c,'\0');
  uVar5 = 0xffffffff;
  pcVar8 = pcVar6;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(abStack_2c,(undefined4 *)pcVar6,~uVar5 - 1);
  uStack_4 = 7;
  FUN_00404530(abStack_1c,(char *)&DAT_00463e44,(undefined1 *)&param_2);
  pbVar9 = abStack_2c;
  uStack_4._0_1_ = 8;
  iVar4 = FUN_00409d50(this,abStack_1c);
  iVar4 = FUN_00409d50((void *)(iVar4 + 0x72),pbVar9);
  *(undefined4 *)(iVar4 + 0x24) = 0;
  uStack_4 = CONCAT31(uStack_4._1_3_,7);
  FUN_00401cf0(abStack_1c,'\x01');
  uStack_4 = 0xffffffff;
  uVar3 = FUN_00401cf0(abStack_2c,'\x01');
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


