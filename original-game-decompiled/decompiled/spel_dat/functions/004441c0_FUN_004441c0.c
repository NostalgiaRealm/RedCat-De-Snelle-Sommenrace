
/* ==== FUN_004441c0 @ 004441c0 ==== 
 * signature: undefined __cdecl FUN_004441c0(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5, undefined4 param_6, undefined4 param_7, undefined4 * param_8, undefined4 param_9, void * param_10)
 * body: 004441c0-004443aa
 */

void __cdecl
FUN_004441c0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8,
            undefined4 param_9,void *param_10)

{
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_4 == param_8) {
    *param_1 = param_10;
    return;
  }
  do {
    if (*(int *)((int)param_10 + 0x2c) == 0) {
LAB_00444218:
      pvVar2 = operator_new(0x1000);
      if (*(int *)((int)param_10 + 0x2c) == 0) {
        *(undefined4 *)((int)param_10 + 0x28) = 2;
        pvVar3 = operator_new(8);
        *(void **)((int)param_10 + 0x24) = pvVar3;
        *(void **)((int)pvVar3 + 4) = pvVar2;
        FUN_00435d50(&local_40,(int)pvVar2 + 0x800,(int *)(*(int *)((int)param_10 + 0x24) + 4));
        *(undefined4 *)((int)param_10 + 4) = local_40;
        *(undefined4 *)((int)param_10 + 8) = local_3c;
        *(undefined4 *)((int)param_10 + 0xc) = local_38;
        *(undefined4 *)((int)param_10 + 0x10) = local_34;
        *(undefined4 *)((int)param_10 + 0x14) = local_40;
        *(undefined4 *)((int)param_10 + 0x18) = local_3c;
        *(undefined4 *)((int)param_10 + 0x1c) = local_38;
        *(undefined4 *)((int)param_10 + 0x20) = local_34;
      }
      else {
        uVar1 = *(uint *)((int)param_10 + 0x20);
        if (uVar1 < (uint)(*(int *)((int)param_10 + 0x24) + -4 + *(int *)((int)param_10 + 0x28) * 4)
           ) {
          *(undefined4 **)((int)param_10 + 0x20) = (undefined4 *)(uVar1 + 4);
          *(undefined4 *)(uVar1 + 4) = pvVar2;
          FUN_00435d50(&local_30,(int)pvVar2,*(int **)((int)param_10 + 0x20));
          *(undefined4 *)((int)param_10 + 0x14) = local_30;
          *(undefined4 *)((int)param_10 + 0x18) = local_2c;
          *(undefined4 *)((int)param_10 + 0x1c) = local_28;
          *(undefined4 *)((int)param_10 + 0x20) = local_24;
        }
        else {
          iVar4 = ((int)(uVar1 - *(int *)((int)param_10 + 0x10)) >> 2) + 1;
          piVar5 = FUN_00435df0(param_10,iVar4 * 2);
          piVar5[iVar4] = (int)pvVar2;
          FUN_00435d50(&local_20,*(int *)((int)param_10 + 0xc),piVar5);
          *(undefined4 *)((int)param_10 + 4) = local_20;
          *(undefined4 *)((int)param_10 + 8) = local_1c;
          *(undefined4 *)((int)param_10 + 0xc) = local_18;
          *(undefined4 *)((int)param_10 + 0x10) = local_14;
          FUN_00435d50(&local_10,(int)pvVar2,piVar5 + iVar4);
          *(undefined4 *)((int)param_10 + 0x14) = local_10;
          *(undefined4 *)((int)param_10 + 0x18) = local_c;
          *(undefined4 *)((int)param_10 + 0x1c) = local_8;
          *(undefined4 *)((int)param_10 + 0x20) = local_4;
        }
      }
      puVar6 = *(undefined4 **)((int)param_10 + 0x1c);
      *(undefined4 **)((int)param_10 + 0x1c) = puVar6 + 1;
      if (puVar6 != (undefined4 *)0x0) {
LAB_00444354:
        *puVar6 = *param_4;
      }
    }
    else {
      puVar6 = *(undefined4 **)((int)param_10 + 0x1c);
      if (puVar6 == *(undefined4 **)((int)param_10 + 0x18)) goto LAB_00444218;
      *(undefined4 **)((int)param_10 + 0x1c) = puVar6 + 1;
      if (puVar6 + 1 != *(undefined4 **)((int)param_10 + 0x18)) {
        if (puVar6 == (undefined4 *)0x0) goto LAB_00444359;
        goto LAB_00444354;
      }
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *param_4;
      }
      FUN_00434a40((int)param_10);
    }
LAB_00444359:
    param_4 = param_4 + 1;
    *(int *)((int)param_10 + 0x2c) = *(int *)((int)param_10 + 0x2c) + 1;
    if (param_4 == param_3) {
      param_5 = param_5 + 1;
      param_4 = (undefined4 *)*param_5;
      param_3 = param_4 + 0x400;
    }
    if (param_4 == param_8) {
      *param_1 = param_10;
      return;
    }
  } while( true );
}


