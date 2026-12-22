
/* ==== FUN_0045b630 @ 0045b630 ==== 
 * signature: undefined __stdcall FUN_0045b630(void)
 * body: 0045b630-0045bab1
 */

void FUN_0045b630(void)

{
  void *this;
  char cVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  char *pcVar5;
  byte local_2e;
  byte local_2d;
  byte local_2c [16];
  byte local_1c [16];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e640;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_004625a0();
  local_2c[0] = local_2e;
  FUN_0040b210(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_004be8fc;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_0040b260(local_2c,(undefined4 *)&DAT_004be8fc,~uVar3 - 1);
  pvVar4 = *(void **)(iVar2 + 0x6c);
  this = (void *)(iVar2 + 0x68);
  local_4 = 0;
  if (pvVar4 != *(void **)(iVar2 + 0x70)) {
    do {
      uVar3 = FUN_0045c880(pvVar4,(int)local_2c);
      if (uVar3 == 0) {
        local_4 = 0xffffffff;
        *(code **)(*(int *)((int)pvVar4 + 0x10) + 0x4c) = FUN_0045bae0;
        FUN_0040b210(local_2c,'\x01');
        local_2c[0] = local_2e;
        FUN_0040b210(local_2c,'\0');
        uVar3 = 0xffffffff;
        pcVar5 = &DAT_004be904;
        goto code_r0x0045b701;
      }
      pvVar4 = (void *)((int)pvVar4 + 0x14);
    } while (pvVar4 != *(void **)(iVar2 + 0x70));
  }
  local_2e = local_2d;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_2e,&DAT_004a3098);
  while( true ) {
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    if (cVar1 == '\0') break;
code_r0x0045b701:
    if (uVar3 == 0) break;
  }
  FUN_0040b260(local_2c,(undefined4 *)&DAT_004be904,~uVar3 - 1);
  pvVar4 = *(void **)(iVar2 + 0x6c);
  local_4 = 1;
  if (pvVar4 != *(void **)(iVar2 + 0x70)) {
    do {
      uVar3 = FUN_0045c880(pvVar4,(int)local_2c);
      if (uVar3 == 0) {
        local_4 = 0xffffffff;
        *(code **)(*(int *)((int)pvVar4 + 0x10) + 0x4c) = FUN_0045bcf0;
        FUN_0040b210(local_2c,'\x01');
        local_2c[0] = local_2e;
        FUN_0040b210(local_2c,'\0');
        uVar3 = 0xffffffff;
        pcVar5 = &DAT_004be90c;
        goto code_r0x0045b78d;
      }
      pvVar4 = (void *)((int)pvVar4 + 0x14);
    } while (pvVar4 != *(void **)(iVar2 + 0x70));
  }
  local_2e = local_2d;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_2e,&DAT_004a3098);
  while( true ) {
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    if (cVar1 == '\0') break;
code_r0x0045b78d:
    if (uVar3 == 0) break;
  }
  FUN_0040b260(local_2c,(undefined4 *)&DAT_004be90c,~uVar3 - 1);
  pvVar4 = *(void **)(iVar2 + 0x6c);
  local_4 = 2;
  if (pvVar4 != *(void **)(iVar2 + 0x70)) {
    do {
      uVar3 = FUN_0045c880(pvVar4,(int)local_2c);
      if (uVar3 == 0) {
        local_4 = 0xffffffff;
        *(code **)(*(int *)((int)pvVar4 + 0x10) + 0x4c) = FUN_0045bf00;
        FUN_0040b210(local_2c,'\x01');
        local_2c[0] = local_2e;
        FUN_0040b210(local_2c,'\0');
        uVar3 = 0xffffffff;
        pcVar5 = &DAT_004be914;
        goto code_r0x0045b819;
      }
      pvVar4 = (void *)((int)pvVar4 + 0x14);
    } while (pvVar4 != *(void **)(iVar2 + 0x70));
  }
  local_2e = local_2d;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_2e,&DAT_004a3098);
  while( true ) {
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    if (cVar1 == '\0') break;
code_r0x0045b819:
    if (uVar3 == 0) break;
  }
  FUN_0040b260(local_2c,(undefined4 *)&DAT_004be914,~uVar3 - 1);
  pvVar4 = *(void **)(iVar2 + 0x6c);
  local_4 = 3;
  if (pvVar4 != *(void **)(iVar2 + 0x70)) {
    do {
      uVar3 = FUN_0045c880(pvVar4,(int)local_2c);
      if (uVar3 == 0) {
        local_4 = 0xffffffff;
        *(code **)(*(int *)((int)pvVar4 + 0x10) + 0x4c) = FUN_0045bac0;
        FUN_0040b210(local_2c,'\x01');
        *(code **)(iVar2 + 0x94) = FUN_0045c110;
        *(code **)(iVar2 + 0x90) = FUN_0045c270;
        local_2c[0] = local_2e;
        FUN_0040b210(local_2c,'\0');
        uVar3 = 0xffffffff;
        pcVar5 = &DAT_004be91c;
        goto code_r0x0045b8b9;
      }
      pvVar4 = (void *)((int)pvVar4 + 0x14);
    } while (pvVar4 != *(void **)(iVar2 + 0x70));
  }
  local_2e = local_2d;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_2e,&DAT_004a3098);
  while( true ) {
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    if (cVar1 == '\0') break;
code_r0x0045b8b9:
    if (uVar3 == 0) break;
  }
  FUN_0040b260(local_2c,(undefined4 *)&DAT_004be91c,~uVar3 - 1);
  pvVar4 = *(void **)(iVar2 + 0x6c);
  local_4 = 4;
  if (pvVar4 != *(void **)(iVar2 + 0x70)) {
    do {
      uVar3 = FUN_0045c880(pvVar4,(int)local_2c);
      if (uVar3 == 0) {
        local_4 = 0xffffffff;
        *(code **)(*(int *)((int)pvVar4 + 0x10) + 0x44) = FUN_0045c440;
        FUN_0040b210(local_2c,'\x01');
        local_2c[0] = local_2e;
        FUN_0040b210(local_2c,'\0');
        uVar3 = 0xffffffff;
        pcVar5 = &DAT_004be924;
        goto code_r0x0045b945;
      }
      pvVar4 = (void *)((int)pvVar4 + 0x14);
    } while (pvVar4 != *(void **)(iVar2 + 0x70));
  }
  local_2e = local_2d;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_2e,&DAT_004a3098);
  while( true ) {
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    if (cVar1 == '\0') break;
code_r0x0045b945:
    if (uVar3 == 0) break;
  }
  FUN_0040b260(local_2c,(undefined4 *)&DAT_004be924,~uVar3 - 1);
  pvVar4 = *(void **)(iVar2 + 0x6c);
  local_4 = 5;
  if (pvVar4 != *(void **)(iVar2 + 0x70)) {
    do {
      uVar3 = FUN_0045c880(pvVar4,(int)local_2c);
      if (uVar3 == 0) {
        *(code **)(*(int *)((int)pvVar4 + 0x10) + 0x44) = FUN_0045c5f0;
        local_4 = 0xffffffff;
        FUN_0040b210(local_2c,'\x01');
        FUN_0043f030(local_2c,s_btnMed_004be92c,&local_2e);
        local_4 = 6;
        iVar2 = FUN_0045c7f0(this,local_2c);
        *(code **)(iVar2 + 0x44) = FUN_0045c440;
        local_4 = 0xffffffff;
        FUN_0040b210(local_2c,'\x01');
        FUN_0043f030(local_2c,s_btnMed_004be934,&local_2e);
        local_4 = 7;
        iVar2 = FUN_0045c7f0(this,local_2c);
        *(code **)(iVar2 + 0x44) = FUN_0045c5f0;
        local_4 = 0xffffffff;
        FUN_0040b210(local_2c,'\x01');
        FUN_0043f030(local_2c,s_btnMax_004be93c,&local_2e);
        local_4 = 8;
        iVar2 = FUN_0045c7f0(this,local_2c);
        *(code **)(iVar2 + 0x44) = FUN_0045c440;
        local_4 = 0xffffffff;
        FUN_0040b210(local_2c,'\x01');
        FUN_0043f030(local_1c,s_btnMax_004be944,&local_2d);
        local_4 = 9;
        iVar2 = FUN_0045c7f0(this,local_1c);
        *(code **)(iVar2 + 0x44) = FUN_0045c5f0;
        local_4 = 0xffffffff;
        FUN_0040b210(local_1c,'\x01');
        ExceptionList = local_c;
        return;
      }
      pvVar4 = (void *)((int)pvVar4 + 0x14);
    } while (pvVar4 != *(void **)(iVar2 + 0x70));
  }
  local_2e = local_2d;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_2e,&DAT_004a3098);
}


