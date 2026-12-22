
/* ==== FUN_0045d53e @ 0045d53e ==== 
 * signature: undefined __stdcall FUN_0045d53e(void)
 * body: 0045d53e-0045d53f
 */

void FUN_0045d53e(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined1 uStack_2d;
  undefined1 auStack_2c [4];
  undefined4 *puStack_28;
  undefined1 auStack_1c [4];
  char *pcStack_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0049e6b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar2 = FUN_004625a0();
  auStack_2c[0] = uStack_2d;
  FUN_0040b210(auStack_2c,'\0');
  uVar4 = 0xffffffff;
  pcVar8 = &DAT_004beaa4;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_0040b260(auStack_2c,(undefined4 *)&DAT_004beaa4,~uVar4 - 1);
  pvVar6 = *(void **)(iVar2 + 0x6c);
  uStack_4 = 0;
  if (pvVar6 != *(void **)(iVar2 + 0x70)) {
    do {
      uVar4 = FUN_0045c880(pvVar6,(int)auStack_2c);
      if (uVar4 == 0) {
        uStack_4 = 0xffffffff;
        *(code **)(*(int *)((int)pvVar6 + 0x10) + 0x4c) = FUN_0045d8c0;
        FUN_0040b210(auStack_2c,'\x01');
        auStack_2c[0] = uStack_2d;
        FUN_0040b210(auStack_2c,'\0');
        uVar4 = 0xffffffff;
        pcVar8 = s_btnSound_004beaac;
        goto code_r0x0045d60e;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar2 + 0x70));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&uStack_2d,&DAT_004a3098);
  while( true ) {
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x0045d60e:
    if (uVar4 == 0) break;
  }
  FUN_0040b260(auStack_2c,(undefined4 *)s_btnSound_004beaac,~uVar4 - 1);
  pvVar6 = *(void **)(iVar2 + 0x6c);
  uStack_4 = 1;
  if (pvVar6 != *(void **)(iVar2 + 0x70)) {
    do {
      uVar4 = FUN_0045c880(pvVar6,(int)auStack_2c);
      if (uVar4 == 0) {
        uStack_4 = 0xffffffff;
        *(code **)(*(int *)((int)pvVar6 + 0x10) + 0x4c) = FUN_0045d8e0;
        FUN_0040b210(auStack_2c,'\x01');
        auStack_2c[0] = uStack_2d;
        FUN_0040b210(auStack_2c,'\0');
        uVar4 = 0xffffffff;
        pcVar8 = s_btnDisplay_004beab8;
        goto code_r0x0045d69a;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar2 + 0x70));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&uStack_2d,&DAT_004a3098);
  while( true ) {
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x0045d69a:
    if (uVar4 == 0) break;
  }
  FUN_0040b260(auStack_2c,(undefined4 *)s_btnDisplay_004beab8,~uVar4 - 1);
  pvVar6 = *(void **)(iVar2 + 0x6c);
  uStack_4 = 2;
  if (pvVar6 != *(void **)(iVar2 + 0x70)) {
    do {
      uVar4 = FUN_0045c880(pvVar6,(int)auStack_2c);
      if (uVar4 == 0) {
        uStack_4 = 0xffffffff;
        *(code **)(*(int *)((int)pvVar6 + 0x10) + 0x4c) = FUN_0045d8a0;
        FUN_0040b210(auStack_2c,'\x01');
        auStack_2c[0] = uStack_2d;
        FUN_0040b210(auStack_2c,'\0');
        uVar4 = 0xffffffff;
        pcVar8 = (char *)&DAT_004beac4;
        goto code_r0x0045d728;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar2 + 0x70));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&uStack_2d,&DAT_004a3098);
  while( true ) {
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x0045d728:
    if (uVar4 == 0) break;
  }
  uVar4 = ~uVar4 - 1;
  uVar3 = FUN_0040b320(auStack_2c,uVar4,'\x01');
  if ((char)uVar3 != '\0') {
    puVar7 = &DAT_004beac4;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puStack_28 = *puVar7;
      puVar7 = puVar7 + 1;
      puStack_28 = puStack_28 + 1;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puStack_28 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puStack_28 = (undefined4 *)((int)puStack_28 + 1);
    }
    FUN_0040b300(auStack_2c,uVar4);
  }
  pvVar6 = *(void **)(iVar2 + 0x6c);
  uStack_4 = 3;
  if (pvVar6 != *(void **)(iVar2 + 0x70)) {
    do {
      uVar4 = FUN_0045c880(pvVar6,(int)auStack_2c);
      if (uVar4 == 0) {
        uStack_4 = 0xffffffff;
        *(code **)(*(int *)((int)pvVar6 + 0x10) + 0x4c) = FUN_0045d900;
        FUN_0040b210(auStack_2c,'\x01');
        auStack_1c[0] = uStack_2d;
        FUN_0040b210(auStack_1c,'\0');
        uVar4 = 0xffffffff;
        pcVar8 = s_btnGame_004beacc;
        goto code_r0x0045d7df;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar2 + 0x70));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&uStack_2d,&DAT_004a3098);
  while( true ) {
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x0045d7df:
    if (uVar4 == 0) break;
  }
  uVar4 = ~uVar4 - 1;
  uVar3 = FUN_0040b320(auStack_1c,uVar4,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar8 = s_btnGame_004beacc;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcStack_18 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcStack_18 = pcStack_18 + 4;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcStack_18 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcStack_18 = pcStack_18 + 1;
    }
    FUN_0040b300(auStack_1c,uVar4);
  }
  pvVar6 = *(void **)(iVar2 + 0x6c);
  uStack_4 = 4;
  if (pvVar6 != *(void **)(iVar2 + 0x70)) {
    do {
      uVar4 = FUN_0045c880(pvVar6,(int)auStack_1c);
      if (uVar4 == 0) {
        uStack_4 = 0xffffffff;
        *(code **)(*(int *)((int)pvVar6 + 0x10) + 0x4c) = FUN_0045d910;
        FUN_0040b210(auStack_1c,'\x01');
        *(code **)(iVar2 + 0x94) = FUN_0045d920;
        ExceptionList = pvStack_c;
        return;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar2 + 0x70));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&uStack_2d,&DAT_004a3098);
}


