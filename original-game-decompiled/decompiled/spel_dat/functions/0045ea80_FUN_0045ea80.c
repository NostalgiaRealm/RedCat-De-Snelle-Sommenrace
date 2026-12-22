
/* ==== FUN_0045ea80 @ 0045ea80 ==== 
 * signature: undefined __stdcall FUN_0045ea80(void)
 * body: 0045ea80-0045ed80
 */

void FUN_0045ea80(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  uint uVar3;
  void *pvVar4;
  int *piVar5;
  undefined1 local_a9;
  undefined1 *local_a8;
  undefined4 local_a4;
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined1 local_3c [4];
  void *local_38;
  void *local_34;
  undefined1 local_2c [16];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e7c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)FUN_004625a0();
  local_a4 = *puVar1;
  local_a0[0] = *(undefined1 *)(puVar1 + 1);
  FUN_0040b210(local_a0,'\0');
  FUN_0042b7e0(local_a0,puVar1 + 1,0,0xffffffff);
  local_4 = 0;
  FUN_0042b650(local_90,(undefined1 *)(puVar1 + 5));
  local_4._0_1_ = 1;
  FUN_0042b650(local_80,(undefined1 *)(puVar1 + 9));
  local_4._0_1_ = 2;
  FUN_0042b650(local_70,(undefined1 *)(puVar1 + 0xd));
  local_4._0_1_ = 3;
  FUN_0045f3d0(local_60,(undefined1 *)(puVar1 + 0x11));
  local_4._0_1_ = 4;
  FUN_0042b650(local_50,(undefined1 *)(puVar1 + 0x15));
  local_40 = puVar1[0x19];
  local_4 = CONCAT31(local_4._1_3_,5);
  FUN_0045f5b0(local_3c,(undefined1 *)(puVar1 + 0x1a));
  local_1c = puVar1[0x22];
  local_18 = puVar1[0x23];
  local_14 = puVar1[0x24];
  local_10 = puVar1[0x25];
  local_4 = 6;
  piVar5 = &DAT_005093a4;
  do {
    FUN_00483530((byte *)s__s__d____effects_item___s__004bf18c);
    pvVar4 = local_38;
    while( true ) {
      if (pvVar4 == local_34) {
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_a9,&DAT_004a3098);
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
    pvVar4 = local_38;
    while( true ) {
      if (pvVar4 == local_34) {
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_a9,&DAT_004a3098);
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
  local_a8 = local_3c;
  local_4._0_1_ = 0xd;
  local_4._1_3_ = 0;
  FUN_00462f60((int)local_2c);
  local_4._0_1_ = 0xc;
  FUN_0045f6f0((int)local_3c);
  local_4._0_1_ = 0xb;
  FUN_0040b210(local_50,'\x01');
  local_4._0_1_ = 10;
  FUN_0045f550(local_60);
  local_4._0_1_ = 9;
  FUN_0040b210(local_70,'\x01');
  local_4._0_1_ = 8;
  FUN_0040b210(local_80,'\x01');
  local_4 = CONCAT31(local_4._1_3_,7);
  FUN_0040b210(local_90,'\x01');
  local_4 = 0xffffffff;
  FUN_0040b210(local_a0,'\x01');
  ExceptionList = local_c;
  return;
}


