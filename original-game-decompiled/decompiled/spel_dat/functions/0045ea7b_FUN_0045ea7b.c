
/* ==== FUN_0045ea7b @ 0045ea7b ==== 
 * signature: undefined __stdcall FUN_0045ea7b(void)
 * body: 0045ea7b-0045ea7f
 */

void FUN_0045ea7b(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  uint uVar3;
  void *pvVar4;
  int *piVar5;
  undefined1 uStack_a9;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  void *pvStack_38;
  void *pvStack_34;
  undefined1 auStack_2c [16];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0049e7c4;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_004625a0();
  uStack_a4 = *puVar1;
  auStack_a0[0] = *(undefined1 *)(puVar1 + 1);
  FUN_0040b210(auStack_a0,'\0');
  FUN_0042b7e0(auStack_a0,puVar1 + 1,0,0xffffffff);
  uStack_4 = 0;
  FUN_0042b650(auStack_90,(undefined1 *)(puVar1 + 5));
  uStack_4._0_1_ = 1;
  FUN_0042b650(auStack_80,(undefined1 *)(puVar1 + 9));
  uStack_4._0_1_ = 2;
  FUN_0042b650(auStack_70,(undefined1 *)(puVar1 + 0xd));
  uStack_4._0_1_ = 3;
  FUN_0045f3d0(auStack_60,(undefined1 *)(puVar1 + 0x11));
  uStack_4._0_1_ = 4;
  FUN_0042b650(auStack_50,(undefined1 *)(puVar1 + 0x15));
  uStack_40 = puVar1[0x19];
  uStack_4 = CONCAT31(uStack_4._1_3_,5);
  FUN_0045f5b0(auStack_3c,(undefined1 *)(puVar1 + 0x1a));
  uStack_1c = puVar1[0x22];
  uStack_18 = puVar1[0x23];
  uStack_14 = puVar1[0x24];
  uStack_10 = puVar1[0x25];
  uStack_4 = 6;
  piVar5 = &DAT_005093a4;
  do {
    FUN_00483530((byte *)s__s__d____effects_item___s__004bf18c);
    pvVar4 = pvStack_38;
    while( true ) {
      if (pvVar4 == pvStack_34) {
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&uStack_a9,&DAT_004a3098);
      }
      pbVar2 = (byte *)*piVar5;
      if (pbVar2 == (byte *)0x0) {
        pbVar2 = &DAT_004a054c;
      }
      uVar3 = FUN_004451c0(pvVar4,0,*(uint *)((int)pvVar4 + 8),pbVar2,piVar5[1]);
      if (uVar3 == 0) break;
      pvVar4 = (void *)((int)pvVar4 + 0x14);
    }
    piVar5 = piVar5 + 4;
    *(code **)(*(int *)((int)pvVar4 + 0x10) + 0x4c) = FUN_0045ed90;
  } while ((int)piVar5 < 0x5093f4);
  piVar5 = &DAT_005093fc;
  do {
    FUN_00483530((byte *)s__s__d____music_item___s__004bf1d8);
    pvVar4 = pvStack_38;
    while( true ) {
      if (pvVar4 == pvStack_34) {
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&uStack_a9,&DAT_004a3098);
      }
      pbVar2 = (byte *)*piVar5;
      if (pbVar2 == (byte *)0x0) {
        pbVar2 = &DAT_004a054c;
      }
      uVar3 = FUN_004451c0(pvVar4,0,*(uint *)((int)pvVar4 + 8),pbVar2,piVar5[1]);
      if (uVar3 == 0) break;
      pvVar4 = (void *)((int)pvVar4 + 0x14);
    }
    piVar5 = piVar5 + 4;
    *(code **)(*(int *)((int)pvVar4 + 0x10) + 0x4c) = FUN_0045ef10;
  } while ((int)piVar5 < 0x50944c);
  puStack_a8 = auStack_3c;
  uStack_4._0_1_ = 0xd;
  uStack_4._1_3_ = 0;
  FUN_00462f60((int)auStack_2c);
  uStack_4._0_1_ = 0xc;
  FUN_0045f6f0((int)auStack_3c);
  uStack_4._0_1_ = 0xb;
  FUN_0040b210(auStack_50,'\x01');
  uStack_4._0_1_ = 10;
  FUN_0045f550(auStack_60);
  uStack_4._0_1_ = 9;
  FUN_0040b210(auStack_70,'\x01');
  uStack_4._0_1_ = 8;
  FUN_0040b210(auStack_80,'\x01');
  uStack_4 = CONCAT31(uStack_4._1_3_,7);
  FUN_0040b210(auStack_90,'\x01');
  uStack_4 = 0xffffffff;
  FUN_0040b210(auStack_a0,'\x01');
  ExceptionList = pvStack_c;
  return;
}


