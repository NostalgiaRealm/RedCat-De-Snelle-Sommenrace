
/* ==== FUN_0040d1b0 @ 0040d1b0 ==== 
 * signature: undefined __stdcall FUN_0040d1b0(int param_1)
 * body: 0040d1b0-0040ef34
 */

void FUN_0040d1b0(int param_1)

{
  void *this;
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  byte *pbVar10;
  char *pcVar11;
  int iVar12;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  byte local_3c [16];
  byte local_2c [16];
  byte local_1c [12];
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00458c78;
  pvStack_c = ExceptionList;
  local_2c[0] = (byte)param_1;
  ExceptionList = &pvStack_c;
  FUN_00401cf0(local_2c,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = "garage_pic_ufo";
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_2c,(undefined4 *)"garage_pic_ufo",~uVar5 - 1);
  local_3c[0] = (byte)param_1;
  local_4 = 0;
  FUN_00401cf0(local_3c,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_3c,&DAT_00463e44,~uVar5 - 1);
  iVar2 = param_1;
  local_4 = CONCAT31(local_4._1_3_,1);
  pvVar6 = *(void **)(param_1 + 0x5e);
  this = (void *)(param_1 + 0x5a);
  if (pvVar6 != *(void **)(param_1 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar6,(int)local_3c);
      if (uVar5 == 0) {
        iVar12 = *(int *)((int)pvVar6 + 0x10);
        pvVar6 = *(void **)(iVar12 + 0x76);
        if (pvVar6 != *(void **)(iVar12 + 0x7a)) goto LAB_0040d28a;
        goto LAB_0040d2a4;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar2 + 0x62));
  }
  local_3f = (byte)param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_3f,&DAT_0045d678);
LAB_0040d28a:
  uVar5 = FUN_004045f0(pvVar6,(int)local_2c);
  if (uVar5 == 0) {
    local_4 = local_4 & 0xffffff00;
    *(code **)(*(int *)((int)pvVar6 + 0x10) + 0x24) = FUN_0040a250;
    FUN_00401cf0(local_3c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_2c,'\x01');
    local_3c[0] = (byte)param_1;
    FUN_00401cf0(local_3c,'\0');
    uVar5 = 0xffffffff;
    pcVar7 = "garage_pic_ok";
    goto code_r0x0040d305;
  }
  pvVar6 = (void *)((int)pvVar6 + 0x14);
  if (pvVar6 == *(void **)(iVar12 + 0x7a)) {
LAB_0040d2a4:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&param_1,&DAT_0045d678);
  }
  goto LAB_0040d28a;
LAB_0040d39f:
  uVar5 = FUN_004045f0(pvVar6,(int)local_3c);
  if (uVar5 == 0) {
    local_4 = CONCAT31(local_4._1_3_,2);
    *(code **)(*(int *)((int)pvVar6 + 0x10) + 0x24) = FUN_0040a2b0;
    FUN_00401cf0(local_2c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_3c,'\x01');
    local_3c[0] = (byte)param_1;
    FUN_00401cf0(local_3c,'\0');
    uVar5 = 0xffffffff;
    pcVar7 = "garage_pic_spray0";
    goto code_r0x0040d41a;
  }
  pvVar6 = (void *)((int)pvVar6 + 0x14);
  if (pvVar6 == *(void **)(iVar12 + 0x7a)) {
LAB_0040d3b9:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&param_1,&DAT_0045d678);
  }
  goto LAB_0040d39f;
LAB_0040d4b5:
  uVar5 = FUN_004045f0(pvVar6,(int)local_3c);
  if (uVar5 == 0) {
    local_4 = CONCAT31(local_4._1_3_,4);
    *(code **)(*(int *)((int)pvVar6 + 0x10) + 0x24) = FUN_0040b0d0;
    FUN_00401cf0(local_2c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_3c,'\x01');
    local_3c[0] = (byte)param_1;
    FUN_00401cf0(local_3c,'\0');
    uVar5 = 0xffffffff;
    pcVar7 = "garage_pic_spray1";
    goto code_r0x0040d52f;
  }
  pvVar6 = (void *)((int)pvVar6 + 0x14);
  if (pvVar6 == *(void **)(iVar12 + 0x7a)) {
LAB_0040d4cf:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&param_1,&DAT_0045d678);
  }
  goto LAB_0040d4b5;
LAB_0040d5ca:
  uVar5 = FUN_004045f0(pvVar6,(int)local_3c);
  if (uVar5 == 0) {
    local_4 = CONCAT31(local_4._1_3_,6);
    *(code **)(*(int *)((int)pvVar6 + 0x10) + 0x24) = FUN_0040b3b0;
    FUN_00401cf0(local_2c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_3c,'\x01');
    local_3c[0] = (byte)param_1;
    FUN_00401cf0(local_3c,'\0');
    uVar5 = 0xffffffff;
    pcVar7 = "garage_pic_spray2";
    goto code_r0x0040d644;
  }
  pvVar6 = (void *)((int)pvVar6 + 0x14);
  if (pvVar6 == *(void **)(iVar12 + 0x7a)) {
LAB_0040d5e4:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&param_1,&DAT_0045d678);
  }
  goto LAB_0040d5ca;
LAB_0040d6df:
  uVar5 = FUN_004045f0(pvVar6,(int)local_3c);
  if (uVar5 == 0) {
    local_4 = CONCAT31(local_4._1_3_,8);
    *(code **)(*(int *)((int)pvVar6 + 0x10) + 0x24) = FUN_0040b690;
    FUN_00401cf0(local_2c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_3c,'\x01');
    local_3c[0] = (byte)param_1;
    FUN_00401cf0(local_3c,'\0');
    uVar5 = 0xffffffff;
    pcVar7 = "garage_pic_spray3";
    goto code_r0x0040d759;
  }
  pvVar6 = (void *)((int)pvVar6 + 0x14);
  if (pvVar6 == *(void **)(iVar12 + 0x7a)) {
LAB_0040d6f9:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&param_1,&DAT_0045d678);
  }
  goto LAB_0040d6df;
LAB_0040d7f4:
  uVar5 = FUN_004045f0(pvVar6,(int)local_3c);
  if (uVar5 == 0) {
    local_4 = CONCAT31(local_4._1_3_,10);
    *(code **)(*(int *)((int)pvVar6 + 0x10) + 0x24) = FUN_0040b980;
    FUN_00401cf0(local_2c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_3c,'\x01');
    local_3c[0] = (byte)param_1;
    FUN_00401cf0(local_3c,'\0');
    uVar5 = 0xffffffff;
    pcVar7 = "garage_pic_ufo";
    goto code_r0x0040d86e;
  }
  pvVar6 = (void *)((int)pvVar6 + 0x14);
  if (pvVar6 == *(void **)(iVar12 + 0x7a)) {
LAB_0040d80e:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&param_1,&DAT_0045d678);
  }
  goto LAB_0040d7f4;
LAB_0040d909:
  uVar5 = FUN_004045f0(pvVar6,(int)local_3c);
  if (uVar5 == 0) {
    local_4 = CONCAT31(local_4._1_3_,0xc);
    *(code **)(*(int *)((int)pvVar6 + 0x10) + 8) = FUN_0040a130;
    FUN_00401cf0(local_2c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_3c,'\x01');
    local_3c[0] = (byte)param_1;
    FUN_00401cf0(local_3c,'\0');
    uVar5 = 0xffffffff;
    pcVar7 = "garage_pic_ok";
    goto code_r0x0040d983;
  }
  pvVar6 = (void *)((int)pvVar6 + 0x14);
  if (pvVar6 == *(void **)(iVar12 + 0x7a)) {
LAB_0040d923:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&param_1,&DAT_0045d678);
  }
  goto LAB_0040d909;
LAB_0040da1e:
  uVar5 = FUN_004045f0(pvVar6,(int)local_3c);
  if (uVar5 == 0) {
    local_4 = CONCAT31(local_4._1_3_,0xe);
    *(code **)(*(int *)((int)pvVar6 + 0x10) + 8) = FUN_0040a1d0;
    FUN_00401cf0(local_2c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_3c,'\x01');
    local_3c[0] = (byte)param_1;
    FUN_00401cf0(local_3c,'\0');
    uVar5 = 0xffffffff;
    pcVar7 = "garage_pic_spray0";
    goto code_r0x0040da98;
  }
  pvVar6 = (void *)((int)pvVar6 + 0x14);
  if (pvVar6 == *(void **)(iVar12 + 0x7a)) {
LAB_0040da38:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&param_1,&DAT_0045d678);
  }
  goto LAB_0040da1e;
LAB_0040db33:
  uVar5 = FUN_004045f0(pvVar6,(int)local_3c);
  if (uVar5 == 0) {
    local_4 = CONCAT31(local_4._1_3_,0x10);
    *(code **)(*(int *)((int)pvVar6 + 0x10) + 8) = FUN_0040ae50;
    FUN_00401cf0(local_2c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_3c,'\x01');
    local_3c[0] = (byte)param_1;
    FUN_00401cf0(local_3c,'\0');
    uVar5 = 0xffffffff;
    pcVar7 = "garage_pic_spray1";
    goto code_r0x0040dbad;
  }
  pvVar6 = (void *)((int)pvVar6 + 0x14);
  if (pvVar6 == *(void **)(iVar12 + 0x7a)) {
LAB_0040db4d:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&param_1,&DAT_0045d678);
  }
  goto LAB_0040db33;
LAB_0040dc48:
  uVar5 = FUN_004045f0(pvVar6,(int)local_3c);
  if (uVar5 == 0) {
    local_4 = CONCAT31(local_4._1_3_,0x12);
    *(code **)(*(int *)((int)pvVar6 + 0x10) + 8) = FUN_0040b130;
    FUN_00401cf0(local_2c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_3c,'\x01');
    local_3c[0] = (byte)param_1;
    FUN_00401cf0(local_3c,'\0');
    uVar5 = 0xffffffff;
    pcVar7 = "garage_pic_spray2";
    goto code_r0x0040dcc2;
  }
  pvVar6 = (void *)((int)pvVar6 + 0x14);
  if (pvVar6 == *(void **)(iVar12 + 0x7a)) {
LAB_0040dc62:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&param_1,&DAT_0045d678);
  }
  goto LAB_0040dc48;
LAB_0040dd5c:
  uVar5 = FUN_004045f0(pvVar6,(int)local_3c);
  if (uVar5 == 0) {
    local_4 = CONCAT31(local_4._1_3_,0x14);
    *(code **)(*(int *)((int)pvVar6 + 0x10) + 8) = FUN_0040b410;
    FUN_00401cf0(local_2c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_3c,'\x01');
    local_3c[0] = (byte)param_1;
    FUN_00401cf0(local_3c,'\0');
    uVar5 = 0xffffffff;
    pcVar7 = "garage_pic_spray3";
    goto code_r0x0040ddd7;
  }
  pvVar6 = (void *)((int)pvVar6 + 0x14);
  if (pvVar6 == *(void **)(iVar12 + 0x7a)) {
LAB_0040dd76:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&param_1,&DAT_0045d678);
  }
  goto LAB_0040dd5c;
LAB_0040de72:
  uVar5 = FUN_004045f0(pvVar6,(int)local_3c);
  if (uVar5 == 0) {
    local_4 = CONCAT31(local_4._1_3_,0x16);
    *(code **)(*(int *)((int)pvVar6 + 0x10) + 8) = FUN_0040b6f0;
    FUN_00401cf0(local_2c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_3c,'\x01');
    local_3c[0] = (byte)param_1;
    FUN_00401cf0(local_3c,'\0');
    uVar5 = 0xffffffff;
    pcVar7 = "garage_pic_spray0";
    goto code_r0x0040deec;
  }
  pvVar6 = (void *)((int)pvVar6 + 0x14);
  if (pvVar6 == *(void **)(iVar12 + 0x7a)) {
LAB_0040de8c:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&param_1,&DAT_0045d678);
  }
  goto LAB_0040de72;
LAB_0040df87:
  uVar5 = FUN_004045f0(pvVar6,(int)local_3c);
  if (uVar5 == 0) {
    local_4 = CONCAT31(local_4._1_3_,0x18);
    *(code **)(*(int *)((int)pvVar6 + 0x10) + 0x1c) = FUN_0040be70;
    FUN_00401cf0(local_2c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_3c,'\x01');
    local_3c[0] = (byte)param_1;
    FUN_00401cf0(local_3c,'\0');
    uVar5 = 0xffffffff;
    pcVar7 = "garage_pic_spray1";
    goto code_r0x0040e001;
  }
  pvVar6 = (void *)((int)pvVar6 + 0x14);
  if (pvVar6 == *(void **)(iVar12 + 0x7a)) {
LAB_0040dfa1:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&param_1,&DAT_0045d678);
  }
  goto LAB_0040df87;
LAB_0040e09c:
  uVar5 = FUN_004045f0(pvVar6,(int)local_3c);
  if (uVar5 == 0) {
    local_4 = CONCAT31(local_4._1_3_,0x1a);
    *(code **)(*(int *)((int)pvVar6 + 0x10) + 0x1c) = FUN_0040c1d0;
    FUN_00401cf0(local_2c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_3c,'\x01');
    local_3c[0] = (byte)param_1;
    FUN_00401cf0(local_3c,'\0');
    uVar5 = 0xffffffff;
    pcVar7 = "garage_pic_spray2";
    goto code_r0x0040e116;
  }
  pvVar6 = (void *)((int)pvVar6 + 0x14);
  if (pvVar6 == *(void **)(iVar12 + 0x7a)) {
LAB_0040e0b6:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&param_1,&DAT_0045d678);
  }
  goto LAB_0040e09c;
LAB_0040e1b1:
  uVar5 = FUN_004045f0(pvVar6,(int)local_3c);
  if (uVar5 == 0) {
    local_4 = CONCAT31(local_4._1_3_,0x1c);
    *(code **)(*(int *)((int)pvVar6 + 0x10) + 0x1c) = FUN_0040c530;
    FUN_00401cf0(local_2c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_3c,'\x01');
    local_3c[0] = (byte)param_1;
    FUN_00401cf0(local_3c,'\0');
    uVar5 = 0xffffffff;
    pcVar7 = "garage_pic_spray3";
    goto code_r0x0040e22b;
  }
  pvVar6 = (void *)((int)pvVar6 + 0x14);
  if (pvVar6 == *(void **)(iVar12 + 0x7a)) {
LAB_0040e1cb:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&param_1,&DAT_0045d678);
  }
  goto LAB_0040e1b1;
LAB_0040e2c6:
  uVar5 = FUN_004045f0(pvVar6,(int)local_3c);
  if (uVar5 == 0) {
    local_4 = CONCAT31(local_4._1_3_,0x1e);
    *(code **)(*(int *)((int)pvVar6 + 0x10) + 0x1c) = FUN_0040c890;
    FUN_00401cf0(local_2c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_3c,'\x01');
    local_3c[0] = (byte)param_1;
    FUN_00401cf0(local_3c,'\0');
    uVar5 = 0xffffffff;
    pcVar7 = "garage_pic_spray0";
    goto code_r0x0040e340;
  }
  pvVar6 = (void *)((int)pvVar6 + 0x14);
  if (pvVar6 == *(void **)(iVar12 + 0x7a)) {
LAB_0040e2e0:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&param_1,&DAT_0045d678);
  }
  goto LAB_0040e2c6;
LAB_0040e3db:
  uVar5 = FUN_004045f0(pvVar6,(int)local_3c);
  if (uVar5 == 0) {
    local_4 = CONCAT31(local_4._1_3_,0x20);
    *(code **)(*(int *)((int)pvVar6 + 0x10) + 0x20) = FUN_0040cbf0;
    FUN_00401cf0(local_2c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_3c,'\x01');
    local_3c[0] = (byte)param_1;
    FUN_00401cf0(local_3c,'\0');
    uVar5 = 0xffffffff;
    pcVar7 = "garage_pic_spray1";
    goto code_r0x0040e455;
  }
  pvVar6 = (void *)((int)pvVar6 + 0x14);
  if (pvVar6 == *(void **)(iVar12 + 0x7a)) {
LAB_0040e3f5:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&param_1,&DAT_0045d678);
  }
  goto LAB_0040e3db;
LAB_0040e4f0:
  uVar5 = FUN_004045f0(pvVar6,(int)local_3c);
  if (uVar5 == 0) {
    local_4 = CONCAT31(local_4._1_3_,0x22);
    *(code **)(*(int *)((int)pvVar6 + 0x10) + 0x20) = FUN_0040cbf0;
    FUN_00401cf0(local_2c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_3c,'\x01');
    local_3c[0] = (byte)param_1;
    FUN_00401cf0(local_3c,'\0');
    uVar5 = 0xffffffff;
    pcVar7 = "garage_pic_spray2";
    goto code_r0x0040e56a;
  }
  pvVar6 = (void *)((int)pvVar6 + 0x14);
  if (pvVar6 == *(void **)(iVar12 + 0x7a)) {
LAB_0040e50a:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&param_1,&DAT_0045d678);
  }
  goto LAB_0040e4f0;
LAB_0040e605:
  uVar5 = FUN_004045f0(pvVar6,(int)local_3c);
  if (uVar5 == 0) {
    local_4 = CONCAT31(local_4._1_3_,0x24);
    *(code **)(*(int *)((int)pvVar6 + 0x10) + 0x20) = FUN_0040cbf0;
    FUN_00401cf0(local_2c,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_3c,'\x01');
    local_3c[0] = (byte)param_1;
    FUN_00401cf0(local_3c,'\0');
    uVar5 = 0xffffffff;
    pcVar7 = "garage_pic_spray3";
    goto code_r0x0040e67f;
  }
  pvVar6 = (void *)((int)pvVar6 + 0x14);
  if (pvVar6 == *(void **)(iVar2 + 0x7a)) {
LAB_0040e61f:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&param_1,&DAT_0045d678);
  }
  goto LAB_0040e605;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0040e67f:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_3c,(undefined4 *)"garage_pic_spray3",~uVar5 - 1);
  local_4 = 0x26;
  local_2c[0] = (byte)param_1;
  FUN_00401cf0(local_2c,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_2c,&DAT_00463e44,~uVar5 - 1);
  pbVar10 = local_3c;
  local_4._0_1_ = 0x27;
  iVar2 = FUN_00409d50(this,local_2c);
  iVar2 = FUN_00409d50((void *)(iVar2 + 0x72),pbVar10);
  *(code **)(iVar2 + 0x20) = FUN_0040cbf0;
  local_4 = CONCAT31(local_4._1_3_,0x26);
  FUN_00401cf0(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00401cf0(local_3c,'\x01');
  iVar2 = FUN_0041b110();
  iVar2 = FUN_0041c080(iVar2);
  if (iVar2 < 2) {
    iVar2 = FUN_0041b110();
    cVar1 = FUN_0041c320(iVar2);
    if (cVar1 == '\0') {
      FUN_004262e6((byte *)s_RRM__Trying_to_create_Garage_Eng_00464f2c);
      local_2c[0] = (byte)param_1;
      FUN_00401cf0(local_2c,'\0');
      uVar5 = 0xffffffff;
      pcVar7 = (char *)&DAT_00463e44;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      FUN_00401d40(local_2c,&DAT_00463e44,~uVar5 - 1);
      pcVar11 = "g_bo_2.jpg";
      pcVar9 = "g_bo_1.jpg";
      pcVar8 = "g_bo_0.jpg";
      pcVar7 = "garage_pic_upgrade";
      local_4 = 0x28;
      uVar3 = FUN_00409d50(this,local_2c);
      uVar3 = FUN_004455c0(uVar3,pcVar7,pcVar8,pcVar9,pcVar11);
      local_4 = 0xffffffff;
      FUN_00401cf0(local_2c,'\x01');
      if ((char)uVar3 == '\0') {
        FUN_004262e6((byte *)s_RRM__Failed_to_create_Continue_B_00463d20);
      }
      FUN_00404530(local_3c,"garage_pic_upgrade",&local_3f);
      local_4 = 0x29;
      FUN_00404530(local_2c,(char *)&DAT_00463e44,&local_3e);
      pbVar10 = local_3c;
      local_4._0_1_ = 0x2a;
      iVar2 = FUN_00409d50(this,local_2c);
      iVar2 = FUN_00409d50((void *)(iVar2 + 0x72),pbVar10);
      *(code **)(iVar2 + 0x24) = FUN_0040adf0;
      local_4 = CONCAT31(local_4._1_3_,0x29);
      FUN_00401cf0(local_2c,'\x01');
      local_4 = 0xffffffff;
      FUN_00401cf0(local_3c,'\x01');
      FUN_00404530(local_3c,"garage_pic_upgrade",&local_3e);
      local_4 = 0x2b;
      FUN_00404530(local_2c,(char *)&DAT_00463e44,&local_3f);
      pbVar10 = local_3c;
      local_4._0_1_ = 0x2c;
      iVar2 = FUN_00409d50(this,local_2c);
      iVar2 = FUN_00409d50((void *)(iVar2 + 0x72),pbVar10);
      *(code **)(iVar2 + 8) = FUN_0040a310;
      local_4 = CONCAT31(local_4._1_3_,0x2b);
      FUN_00401cf0(local_2c,'\x01');
      local_4 = 0xffffffff;
      FUN_00401cf0(local_3c,'\x01');
      FUN_00404530(local_3c,"garage_pic_upgrade",&local_3e);
      local_4 = 0x2d;
      FUN_00404530(local_2c,(char *)&DAT_00463e44,&local_3f);
      local_4._0_1_ = 0x2e;
      pbVar10 = local_3c;
      iVar2 = FUN_00409d50(this,local_2c);
      iVar2 = FUN_00409d50((void *)(iVar2 + 0x72),pbVar10);
      *(code **)(iVar2 + 0x1c) = FUN_0040ba10;
      local_4 = CONCAT31(local_4._1_3_,0x2d);
      FUN_00401cf0(local_2c,'\x01');
      local_4 = 0xffffffff;
      FUN_00401cf0(local_3c,'\x01');
      FUN_00404530(local_3c,"garage_pic_upgrade",&local_3e);
      local_4 = 0x2f;
      FUN_00404530(local_2c,(char *)&DAT_00463e44,&local_3f);
      pbVar10 = local_3c;
      local_4._0_1_ = 0x30;
      iVar2 = FUN_00409d50(this,local_2c);
      iVar2 = FUN_00409d50((void *)(iVar2 + 0x72),pbVar10);
      *(code **)(iVar2 + 0x20) = FUN_0040cef0;
      local_4 = CONCAT31(local_4._1_3_,0x2f);
      FUN_00401cf0(local_2c,'\x01');
      goto LAB_0040ebde;
    }
  }
  FUN_00404530(local_3c,"garage_pic_upgrade",&local_3e);
  local_4 = 0x31;
  FUN_00404530(local_2c,(char *)&DAT_00463e44,&local_3f);
  pbVar10 = local_3c;
  local_4._0_1_ = 0x32;
  iVar2 = FUN_00409d50(this,local_2c);
  iVar2 = FUN_00409d50((void *)(iVar2 + 0x72),pbVar10);
  *(undefined4 *)(iVar2 + 0x24) = 0;
  local_4 = CONCAT31(local_4._1_3_,0x31);
  FUN_00401cf0(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00401cf0(local_3c,'\x01');
  FUN_00404530(local_3c,"garage_pic_upgrade",&local_3e);
  local_4 = 0x33;
  FUN_00404530(local_2c,(char *)&DAT_00463e44,&local_3f);
  pbVar10 = local_3c;
  local_4._0_1_ = 0x34;
  iVar2 = FUN_00409d50(this,local_2c);
  iVar2 = FUN_00409d50((void *)(iVar2 + 0x72),pbVar10);
  *(undefined4 *)(iVar2 + 8) = 0;
  local_4 = CONCAT31(local_4._1_3_,0x33);
  FUN_00401cf0(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00401cf0(local_3c,'\x01');
  FUN_00404530(local_3c,"garage_pic_upgrade",&local_3e);
  local_4 = 0x35;
  FUN_00404530(local_2c,(char *)&DAT_00463e44,&local_3f);
  pbVar10 = local_3c;
  local_4._0_1_ = 0x36;
  iVar2 = FUN_00409d50(this,local_2c);
  iVar2 = FUN_00409d50((void *)(iVar2 + 0x72),pbVar10);
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  local_4 = CONCAT31(local_4._1_3_,0x35);
  FUN_00401cf0(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00401cf0(local_3c,'\x01');
  FUN_00404530(local_3c,"garage_pic_upgrade",&local_3e);
  local_4 = 0x37;
  FUN_00404530(local_2c,(char *)&DAT_00463e44,&local_3f);
  pbVar10 = local_3c;
  local_4._0_1_ = 0x38;
  iVar2 = FUN_00409d50(this,local_2c);
  iVar2 = FUN_00409d50((void *)(iVar2 + 0x72),pbVar10);
  *(undefined4 *)(iVar2 + 0x20) = 0;
  local_4 = CONCAT31(local_4._1_3_,0x37);
  FUN_00401cf0(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00401cf0(local_3c,'\x01');
  FUN_00404530(local_3c,"garage_pic_upgrade",&local_3e);
  local_4 = 0x39;
  FUN_00404530(local_2c,(char *)&DAT_00463e44,&local_3f);
  pbVar10 = local_3c;
  pcVar7 = "g_bo_3.jpg";
  local_4._0_1_ = 0x3a;
  iVar2 = FUN_00409d50(this,local_2c);
  pvVar6 = (void *)FUN_00409d50((void *)(iVar2 + 0x72),pbVar10);
  FUN_00444ea0(pvVar6,pcVar7);
  local_4 = CONCAT31(local_4._1_3_,0x39);
  FUN_00401cf0(local_2c,'\x01');
LAB_0040ebde:
  local_4 = 0xffffffff;
  FUN_00401cf0(local_3c,'\x01');
  FUN_004262e6((byte *)s_RRM__Trying_to_create_Garage_Con_00464ef0);
  FUN_00404530(local_2c,(char *)&DAT_00463e44,&local_3e);
  pcVar11 = "gar_uf_3.jpg";
  pcVar9 = "gar_uf_2.jpg";
  pcVar8 = "gar_uf_1.jpg";
  pcVar7 = "garage_pic_ufo";
  local_4 = 0x3b;
  uVar3 = FUN_00409d50(this,local_2c);
  uVar3 = FUN_004455c0(uVar3,pcVar7,pcVar8,pcVar9,pcVar11);
  local_4 = 0xffffffff;
  FUN_00401cf0(local_2c,'\x01');
  if ((char)uVar3 == '\0') {
    FUN_004262e6((byte *)s_RRM__Failed_to_create_Continue_B_00463d20);
  }
  FUN_004262e6((byte *)s_RRM__Trying_to_create_Garage_Con_00464ef0);
  FUN_00404530(local_2c,(char *)&DAT_00463e44,&local_3e);
  pcVar11 = "gar_ok_3.jpg";
  pcVar9 = "gar_ok_2.jpg";
  pcVar8 = "gar_ok_1.jpg";
  pcVar7 = "garage_pic_ok";
  local_4 = 0x3c;
  uVar3 = FUN_00409d50(this,local_2c);
  uVar3 = FUN_004455c0(uVar3,pcVar7,pcVar8,pcVar9,pcVar11);
  local_4 = 0xffffffff;
  FUN_00401cf0(local_2c,'\x01');
  if ((char)uVar3 == '\0') {
    FUN_004262e6((byte *)s_RRM__Failed_to_create_Continue_B_00463d20);
  }
  FUN_004262e6((byte *)s_RRM__Trying_to_create_Garage_Con_00464ef0);
  FUN_00404530(local_2c,(char *)&DAT_00463e44,&local_3e);
  pcVar11 = "g_sp_03.jpg";
  pcVar9 = "g_sp_02.jpg";
  pcVar8 = "g_sp_01.jpg";
  pcVar7 = "garage_pic_spray0";
  local_4 = 0x3d;
  uVar3 = FUN_00409d50(this,local_2c);
  uVar3 = FUN_004455c0(uVar3,pcVar7,pcVar8,pcVar9,pcVar11);
  local_4 = 0xffffffff;
  FUN_00401cf0(local_2c,'\x01');
  if ((char)uVar3 == '\0') {
    FUN_004262e6((byte *)s_RRM__Failed_to_create_Continue_B_00463d20);
  }
  FUN_004262e6((byte *)s_RRM__Trying_to_create_Garage_Con_00464ef0);
  FUN_00404530(local_2c,(char *)&DAT_00463e44,&local_3e);
  pcVar11 = "g_sp_13.jpg";
  pcVar9 = "g_sp_12.jpg";
  pcVar8 = "g_sp_11.jpg";
  pcVar7 = "garage_pic_spray1";
  local_4 = 0x3e;
  uVar3 = FUN_00409d50(this,local_2c);
  uVar3 = FUN_004455c0(uVar3,pcVar7,pcVar8,pcVar9,pcVar11);
  local_4 = 0xffffffff;
  FUN_00401cf0(local_2c,'\x01');
  if ((char)uVar3 == '\0') {
    FUN_004262e6((byte *)s_RRM__Failed_to_create_Continue_B_00463d20);
  }
  FUN_004262e6((byte *)s_RRM__Trying_to_create_Garage_Con_00464ef0);
  FUN_00404530(local_2c,(char *)&DAT_00463e44,&local_3e);
  pcVar11 = "g_sp_23.jpg";
  pcVar9 = "g_sp_22.jpg";
  pcVar8 = "g_sp_21.jpg";
  pcVar7 = "garage_pic_spray2";
  local_4 = 0x3f;
  uVar3 = FUN_00409d50(this,local_2c);
  uVar3 = FUN_004455c0(uVar3,pcVar7,pcVar8,pcVar9,pcVar11);
  local_4 = 0xffffffff;
  FUN_00401cf0(local_2c,'\x01');
  if ((char)uVar3 == '\0') {
    FUN_004262e6((byte *)s_RRM__Failed_to_create_Continue_B_00463d20);
  }
  FUN_004262e6((byte *)s_RRM__Trying_to_create_Garage_Con_00464ef0);
  FUN_00404530(local_1c,(char *)&DAT_00463e44,&local_3d);
  pcVar11 = "g_sp_33.jpg";
  pcVar9 = "g_sp_32.jpg";
  pcVar8 = "g_sp_31.jpg";
  pcVar7 = "garage_pic_spray3";
  local_4 = 0x40;
  uVar3 = FUN_00409d50(this,local_1c);
  uVar3 = FUN_004455c0(uVar3,pcVar7,pcVar8,pcVar9,pcVar11);
  local_4 = 0xffffffff;
  FUN_00401cf0(local_1c,'\x01');
  if ((char)uVar3 == '\0') {
    FUN_004262e6((byte *)s_RRM__Failed_to_create_Continue_B_00463d20);
  }
  FUN_004262e6((byte *)s_RRM__Trying_to_disable_the_curre_00464ebc);
  iVar2 = param_1;
  iVar12 = param_1;
  iVar4 = FUN_0041b110();
  uVar3 = FUN_0041c060(iVar4);
  FUN_00415b60();
  FUN_0041a550(uVar3,iVar12);
  FUN_00415b60();
  FUN_00417460(iVar2);
  FUN_00426a33();
  (**(code **)(*DAT_0047788c + 0x28))(DAT_0047788c);
  SetFocus(DAT_0047789c);
  FUN_004262e6((byte *)s_RRM__Garage_Events_installed_cor_00464e90);
  ExceptionList = pvStack_10;
  return;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0040d759:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_3c,(undefined4 *)"garage_pic_spray3",~uVar5 - 1);
  local_2c[0] = (byte)param_1;
  local_4 = 10;
  FUN_00401cf0(local_2c,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_2c,&DAT_00463e44,~uVar5 - 1);
  pvVar6 = *(void **)(iVar2 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,0xb);
  if (pvVar6 != *(void **)(iVar2 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar6,(int)local_2c);
      if (uVar5 == 0) {
        iVar12 = *(int *)((int)pvVar6 + 0x10);
        pvVar6 = *(void **)(iVar12 + 0x76);
        if (pvVar6 != *(void **)(iVar12 + 0x7a)) goto LAB_0040d7f4;
        goto LAB_0040d80e;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar2 + 0x62));
  }
  local_3f = (byte)param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_3f,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0040e56a:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_3c,(undefined4 *)"garage_pic_spray2",~uVar5 - 1);
  local_4 = 0x24;
  local_2c[0] = (byte)param_1;
  FUN_00401cf0(local_2c,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_2c,&DAT_00463e44,~uVar5 - 1);
  pvVar6 = *(void **)(iVar2 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,0x25);
  if (pvVar6 != *(void **)(iVar2 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar6,(int)local_2c);
      if (uVar5 == 0) {
        iVar2 = *(int *)((int)pvVar6 + 0x10);
        pvVar6 = *(void **)(iVar2 + 0x76);
        if (pvVar6 != *(void **)(iVar2 + 0x7a)) goto LAB_0040e605;
        goto LAB_0040e61f;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar2 + 0x62));
  }
  local_3f = (byte)param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_3f,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0040e455:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_3c,(undefined4 *)"garage_pic_spray1",~uVar5 - 1);
  local_2c[0] = (byte)param_1;
  local_4 = 0x22;
  FUN_00401cf0(local_2c,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_2c,&DAT_00463e44,~uVar5 - 1);
  pvVar6 = *(void **)(iVar2 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,0x23);
  if (pvVar6 != *(void **)(iVar2 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar6,(int)local_2c);
      if (uVar5 == 0) {
        iVar12 = *(int *)((int)pvVar6 + 0x10);
        pvVar6 = *(void **)(iVar12 + 0x76);
        if (pvVar6 != *(void **)(iVar12 + 0x7a)) goto LAB_0040e4f0;
        goto LAB_0040e50a;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar2 + 0x62));
  }
  local_3f = (byte)param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_3f,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0040e340:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_3c,(undefined4 *)"garage_pic_spray0",~uVar5 - 1);
  local_4 = 0x20;
  local_2c[0] = (byte)param_1;
  FUN_00401cf0(local_2c,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_2c,&DAT_00463e44,~uVar5 - 1);
  pvVar6 = *(void **)(iVar2 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,0x21);
  if (pvVar6 != *(void **)(iVar2 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar6,(int)local_2c);
      if (uVar5 == 0) {
        iVar12 = *(int *)((int)pvVar6 + 0x10);
        pvVar6 = *(void **)(iVar12 + 0x76);
        if (pvVar6 != *(void **)(iVar12 + 0x7a)) goto LAB_0040e3db;
        goto LAB_0040e3f5;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar2 + 0x62));
  }
  local_3f = (byte)param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_3f,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0040e22b:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_3c,(undefined4 *)"garage_pic_spray3",~uVar5 - 1);
  local_4 = 0x1e;
  local_2c[0] = (byte)param_1;
  FUN_00401cf0(local_2c,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_2c,&DAT_00463e44,~uVar5 - 1);
  pvVar6 = *(void **)(iVar2 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,0x1f);
  if (pvVar6 != *(void **)(iVar2 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar6,(int)local_2c);
      if (uVar5 == 0) {
        iVar12 = *(int *)((int)pvVar6 + 0x10);
        pvVar6 = *(void **)(iVar12 + 0x76);
        if (pvVar6 != *(void **)(iVar12 + 0x7a)) goto LAB_0040e2c6;
        goto LAB_0040e2e0;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar2 + 0x62));
  }
  local_3f = (byte)param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_3f,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0040e116:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_3c,(undefined4 *)"garage_pic_spray2",~uVar5 - 1);
  local_2c[0] = (byte)param_1;
  local_4 = 0x1c;
  FUN_00401cf0(local_2c,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_2c,&DAT_00463e44,~uVar5 - 1);
  pvVar6 = *(void **)(iVar2 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,0x1d);
  if (pvVar6 != *(void **)(iVar2 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar6,(int)local_2c);
      if (uVar5 == 0) {
        iVar12 = *(int *)((int)pvVar6 + 0x10);
        pvVar6 = *(void **)(iVar12 + 0x76);
        if (pvVar6 != *(void **)(iVar12 + 0x7a)) goto LAB_0040e1b1;
        goto LAB_0040e1cb;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar2 + 0x62));
  }
  local_3f = (byte)param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_3f,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0040e001:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_3c,(undefined4 *)"garage_pic_spray1",~uVar5 - 1);
  local_4 = 0x1a;
  local_2c[0] = (byte)param_1;
  FUN_00401cf0(local_2c,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_2c,&DAT_00463e44,~uVar5 - 1);
  pvVar6 = *(void **)(iVar2 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,0x1b);
  if (pvVar6 != *(void **)(iVar2 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar6,(int)local_2c);
      if (uVar5 == 0) {
        iVar12 = *(int *)((int)pvVar6 + 0x10);
        pvVar6 = *(void **)(iVar12 + 0x76);
        if (pvVar6 != *(void **)(iVar12 + 0x7a)) goto LAB_0040e09c;
        goto LAB_0040e0b6;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar2 + 0x62));
  }
  local_3f = (byte)param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_3f,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0040deec:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_3c,(undefined4 *)"garage_pic_spray0",~uVar5 - 1);
  local_4 = 0x18;
  local_2c[0] = (byte)param_1;
  FUN_00401cf0(local_2c,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_2c,&DAT_00463e44,~uVar5 - 1);
  pvVar6 = *(void **)(iVar2 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,0x19);
  if (pvVar6 != *(void **)(iVar2 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar6,(int)local_2c);
      if (uVar5 == 0) {
        iVar12 = *(int *)((int)pvVar6 + 0x10);
        pvVar6 = *(void **)(iVar12 + 0x76);
        if (pvVar6 != *(void **)(iVar12 + 0x7a)) goto LAB_0040df87;
        goto LAB_0040dfa1;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar2 + 0x62));
  }
  local_3f = (byte)param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_3f,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0040ddd7:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_3c,(undefined4 *)"garage_pic_spray3",~uVar5 - 1);
  local_2c[0] = (byte)param_1;
  local_4 = 0x16;
  FUN_00401cf0(local_2c,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_2c,&DAT_00463e44,~uVar5 - 1);
  pvVar6 = *(void **)(iVar2 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,0x17);
  if (pvVar6 != *(void **)(iVar2 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar6,(int)local_2c);
      if (uVar5 == 0) {
        iVar12 = *(int *)((int)pvVar6 + 0x10);
        pvVar6 = *(void **)(iVar12 + 0x76);
        if (pvVar6 != *(void **)(iVar12 + 0x7a)) goto LAB_0040de72;
        goto LAB_0040de8c;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar2 + 0x62));
  }
  local_3f = (byte)param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_3f,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0040dcc2:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_3c,(undefined4 *)"garage_pic_spray2",~uVar5 - 1);
  local_4 = 0x14;
  local_2c[0] = (byte)param_1;
  FUN_00401cf0(local_2c,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_2c,&DAT_00463e44,~uVar5 - 1);
  pvVar6 = *(void **)(iVar2 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,0x15);
  if (pvVar6 != *(void **)(iVar2 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar6,(int)local_2c);
      if (uVar5 == 0) {
        iVar12 = *(int *)((int)pvVar6 + 0x10);
        pvVar6 = *(void **)(iVar12 + 0x76);
        if (pvVar6 != *(void **)(iVar12 + 0x7a)) goto LAB_0040dd5c;
        goto LAB_0040dd76;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar2 + 0x62));
  }
  local_3f = (byte)param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_3f,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0040d305:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_3c,(undefined4 *)"garage_pic_ok",~uVar5 - 1);
  local_4 = 2;
  local_2c[0] = (byte)param_1;
  FUN_00401cf0(local_2c,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_2c,&DAT_00463e44,~uVar5 - 1);
  pvVar6 = *(void **)(iVar2 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,3);
  if (pvVar6 != *(void **)(iVar2 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar6,(int)local_2c);
      if (uVar5 == 0) {
        iVar12 = *(int *)((int)pvVar6 + 0x10);
        pvVar6 = *(void **)(iVar12 + 0x76);
        if (pvVar6 != *(void **)(iVar12 + 0x7a)) goto LAB_0040d39f;
        goto LAB_0040d3b9;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar2 + 0x62));
  }
  local_3f = (byte)param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_3f,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0040dbad:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_3c,(undefined4 *)"garage_pic_spray1",~uVar5 - 1);
  local_4 = 0x12;
  local_2c[0] = (byte)param_1;
  FUN_00401cf0(local_2c,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_2c,&DAT_00463e44,~uVar5 - 1);
  pvVar6 = *(void **)(iVar2 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,0x13);
  if (pvVar6 != *(void **)(iVar2 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar6,(int)local_2c);
      if (uVar5 == 0) {
        iVar12 = *(int *)((int)pvVar6 + 0x10);
        pvVar6 = *(void **)(iVar12 + 0x76);
        if (pvVar6 != *(void **)(iVar12 + 0x7a)) goto LAB_0040dc48;
        goto LAB_0040dc62;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar2 + 0x62));
  }
  local_3f = (byte)param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_3f,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0040d41a:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_3c,(undefined4 *)"garage_pic_spray0",~uVar5 - 1);
  local_2c[0] = (byte)param_1;
  local_4 = 4;
  FUN_00401cf0(local_2c,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_2c,&DAT_00463e44,~uVar5 - 1);
  pvVar6 = *(void **)(iVar2 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,5);
  if (pvVar6 != *(void **)(iVar2 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar6,(int)local_2c);
      if (uVar5 == 0) {
        iVar12 = *(int *)((int)pvVar6 + 0x10);
        pvVar6 = *(void **)(iVar12 + 0x76);
        if (pvVar6 != *(void **)(iVar12 + 0x7a)) goto LAB_0040d4b5;
        goto LAB_0040d4cf;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar2 + 0x62));
  }
  local_3f = (byte)param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_3f,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0040da98:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_3c,(undefined4 *)"garage_pic_spray0",~uVar5 - 1);
  local_2c[0] = (byte)param_1;
  local_4 = 0x10;
  FUN_00401cf0(local_2c,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_2c,&DAT_00463e44,~uVar5 - 1);
  pvVar6 = *(void **)(iVar2 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,0x11);
  if (pvVar6 != *(void **)(iVar2 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar6,(int)local_2c);
      if (uVar5 == 0) {
        iVar12 = *(int *)((int)pvVar6 + 0x10);
        pvVar6 = *(void **)(iVar12 + 0x76);
        if (pvVar6 != *(void **)(iVar12 + 0x7a)) goto LAB_0040db33;
        goto LAB_0040db4d;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar2 + 0x62));
  }
  local_3f = (byte)param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_3f,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0040d52f:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_3c,(undefined4 *)"garage_pic_spray1",~uVar5 - 1);
  local_4 = 6;
  local_2c[0] = (byte)param_1;
  FUN_00401cf0(local_2c,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_2c,&DAT_00463e44,~uVar5 - 1);
  pvVar6 = *(void **)(iVar2 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,7);
  if (pvVar6 != *(void **)(iVar2 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar6,(int)local_2c);
      if (uVar5 == 0) {
        iVar12 = *(int *)((int)pvVar6 + 0x10);
        pvVar6 = *(void **)(iVar12 + 0x76);
        if (pvVar6 != *(void **)(iVar12 + 0x7a)) goto LAB_0040d5ca;
        goto LAB_0040d5e4;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar2 + 0x62));
  }
  local_3f = (byte)param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_3f,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0040d983:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_3c,(undefined4 *)"garage_pic_ok",~uVar5 - 1);
  local_4 = 0xe;
  local_2c[0] = (byte)param_1;
  FUN_00401cf0(local_2c,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_2c,&DAT_00463e44,~uVar5 - 1);
  pvVar6 = *(void **)(iVar2 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,0xf);
  if (pvVar6 != *(void **)(iVar2 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar6,(int)local_2c);
      if (uVar5 == 0) {
        iVar12 = *(int *)((int)pvVar6 + 0x10);
        pvVar6 = *(void **)(iVar12 + 0x76);
        if (pvVar6 != *(void **)(iVar12 + 0x7a)) goto LAB_0040da1e;
        goto LAB_0040da38;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar2 + 0x62));
  }
  local_3f = (byte)param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_3f,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0040d644:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_3c,(undefined4 *)"garage_pic_spray2",~uVar5 - 1);
  local_4 = 8;
  local_2c[0] = (byte)param_1;
  FUN_00401cf0(local_2c,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_2c,&DAT_00463e44,~uVar5 - 1);
  pvVar6 = *(void **)(iVar2 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,9);
  if (pvVar6 != *(void **)(iVar2 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar6,(int)local_2c);
      if (uVar5 == 0) {
        iVar12 = *(int *)((int)pvVar6 + 0x10);
        pvVar6 = *(void **)(iVar12 + 0x76);
        if (pvVar6 != *(void **)(iVar12 + 0x7a)) goto LAB_0040d6df;
        goto LAB_0040d6f9;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar2 + 0x62));
  }
  local_3f = (byte)param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_3f,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0040d86e:
    if (uVar5 == 0) break;
  }
  FUN_00401d40(local_3c,(undefined4 *)"garage_pic_ufo",~uVar5 - 1);
  local_4 = 0xc;
  local_2c[0] = (byte)param_1;
  FUN_00401cf0(local_2c,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_2c,&DAT_00463e44,~uVar5 - 1);
  pvVar6 = *(void **)(iVar2 + 0x5e);
  local_4 = CONCAT31(local_4._1_3_,0xd);
  if (pvVar6 != *(void **)(iVar2 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar6,(int)local_2c);
      if (uVar5 == 0) {
        iVar12 = *(int *)((int)pvVar6 + 0x10);
        pvVar6 = *(void **)(iVar12 + 0x76);
        if (pvVar6 != *(void **)(iVar12 + 0x7a)) goto LAB_0040d909;
        goto LAB_0040d923;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar2 + 0x62));
  }
  local_3f = (byte)param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_3f,&DAT_0045d678);
}


