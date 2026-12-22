
/* ==== FUN_00443980 @ 00443980 ==== 
 * signature: undefined __thiscall FUN_00443980(void * this, int * param_1, int * param_2, int * param_3, int param_4, int * param_5, int param_6, int * param_7, int param_8)
 * body: 00443980-00443d65
 */

void __thiscall
FUN_00443980(void *this,int *param_1,int *param_2,int *param_3,int param_4,int *param_5,int param_6,
            int *param_7,int param_8)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *local_38;
  undefined4 local_30 [4];
  undefined4 local_20 [8];
  
  uVar1 = FUN_00444aa0((int)DAT_004e0458);
  *(undefined4 *)this = uVar1;
  if (0 < (int)param_2) {
    local_38 = param_2;
    param_2 = param_1;
    do {
      puVar5 = local_30;
      param_1 = (int *)0x4;
      iVar2 = *param_2 * 0x8c;
      iVar4 = iVar2;
      do {
        puVar6 = (undefined4 *)(DAT_00505430 + iVar4);
        puVar7 = local_20;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        uVar1 = FUN_00444cd0(DAT_004e0458,local_20);
        *puVar5 = uVar1;
        iVar4 = iVar4 + 0x20;
        puVar5 = puVar5 + 1;
        param_1 = (int *)((int)param_1 + -1);
      } while (param_1 != (int *)0x0);
      iVar4 = 2;
      do {
        FUN_00444ab0(DAT_004e0458,(short)local_30[*(short *)(DAT_00505430 + 0x80 + iVar2)],
                     (short)local_30[*(short *)(DAT_00505430 + 0x82 + iVar2)],
                     (short)local_30[*(short *)(DAT_00505430 + 0x84 + iVar2)]);
        iVar2 = iVar2 + 6;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      param_2 = param_2 + 1;
      local_38 = (int *)((int)local_38 + -1);
    } while (local_38 != (int *)0x0);
  }
  uVar1 = FUN_00444aa0((int)DAT_004e0458);
  *(undefined4 *)((int)this + 4) = uVar1;
  uVar1 = FUN_00444b00((int)DAT_004e0458);
  *(undefined4 *)((int)this + 8) = uVar1;
  if (0 < param_4) {
    param_2 = param_3;
    do {
      puVar5 = local_30;
      param_1 = (int *)0x4;
      iVar2 = *param_2 * 0x8c;
      iVar4 = iVar2;
      do {
        puVar6 = (undefined4 *)(DAT_00505430 + iVar4);
        puVar7 = local_20;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        uVar1 = FUN_00444c50(DAT_004e0458,local_20);
        *puVar5 = uVar1;
        iVar4 = iVar4 + 0x20;
        puVar5 = puVar5 + 1;
        param_1 = (int *)((int)param_1 + -1);
      } while (param_1 != (int *)0x0);
      iVar4 = 2;
      do {
        FUN_00444b10(DAT_004e0458,(short)local_30[*(short *)(DAT_00505430 + 0x80 + iVar2)],
                     (short)local_30[*(short *)(DAT_00505430 + 0x82 + iVar2)],
                     (short)local_30[*(short *)(DAT_00505430 + 0x84 + iVar2)]);
        iVar2 = iVar2 + 6;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      param_2 = param_2 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  uVar1 = FUN_00444b00((int)DAT_004e0458);
  *(undefined4 *)((int)this + 0xc) = uVar1;
  uVar1 = FUN_00444b70((int)DAT_004e0458);
  *(undefined4 *)((int)this + 0x10) = uVar1;
  if (0 < param_8) {
    param_4 = param_8;
    param_2 = param_7;
    do {
      puVar5 = local_30;
      param_1 = (int *)0x4;
      iVar2 = *param_2 * 0x8c;
      iVar4 = iVar2;
      do {
        puVar6 = (undefined4 *)(DAT_00505430 + iVar4);
        puVar7 = local_20;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        uVar1 = FUN_00444d40(DAT_004e0458,local_20);
        *puVar5 = uVar1;
        iVar4 = iVar4 + 0x20;
        puVar5 = puVar5 + 1;
        param_1 = (int *)((int)param_1 + -1);
      } while (param_1 != (int *)0x0);
      iVar4 = 2;
      do {
        FUN_00444b80(DAT_004e0458,(short)local_30[*(short *)(DAT_00505430 + 0x80 + iVar2)],
                     (short)local_30[*(short *)(DAT_00505430 + 0x82 + iVar2)],
                     (short)local_30[*(short *)(DAT_00505430 + 0x84 + iVar2)]);
        iVar2 = iVar2 + 6;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      param_2 = param_2 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  uVar1 = FUN_00444b70((int)DAT_004e0458);
  *(undefined4 *)((int)this + 0x14) = uVar1;
  uVar1 = FUN_00444bd0((int)DAT_004e0458);
  *(undefined4 *)((int)this + 0x18) = uVar1;
  if (0 < param_6) {
    param_4 = param_6;
    param_2 = param_5;
    do {
      puVar5 = local_30;
      param_1 = (int *)0x4;
      iVar2 = *param_2 * 0x8c;
      iVar4 = iVar2;
      do {
        puVar6 = (undefined4 *)(DAT_00505430 + iVar4);
        puVar7 = local_20;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        uVar1 = FUN_00444db0(DAT_004e0458,local_20);
        *puVar5 = uVar1;
        iVar4 = iVar4 + 0x20;
        puVar5 = puVar5 + 1;
        param_1 = (int *)((int)param_1 + -1);
      } while (param_1 != (int *)0x0);
      iVar4 = 2;
      do {
        FUN_00444be0(DAT_004e0458,(short)local_30[*(short *)(DAT_00505430 + 0x80 + iVar2)],
                     (short)local_30[*(short *)(DAT_00505430 + 0x82 + iVar2)],
                     (short)local_30[*(short *)(DAT_00505430 + 0x84 + iVar2)]);
        iVar2 = iVar2 + 6;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      param_2 = param_2 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  uVar1 = FUN_00444bd0((int)DAT_004e0458);
  *(undefined4 *)((int)this + 0x1c) = uVar1;
  return;
}


