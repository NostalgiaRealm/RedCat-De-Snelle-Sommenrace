
/* ==== FUN_004612f0 @ 004612f0 ==== 
 * signature: undefined __fastcall FUN_004612f0(int param_1)
 * body: 004612f0-00461529
 */

void __fastcall FUN_004612f0(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 uStack_35;
  int local_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  int *piStack_28;
  undefined1 uStack_24;
  undefined4 uStack_20;
  LPVOID pvStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0049ea60;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00483530((byte *)s__s__d____Clearing_image_list_004bf4c4);
  local_34 = **(int **)(param_1 + 0x48);
  if ((int *)local_34 != *(int **)(param_1 + 0x48)) {
    do {
      iVar6 = *(int *)(local_34 + 0x20);
      FUN_00483530((byte *)s__s__d____Releasing_surfaces_for___004bf518);
      if (iVar6 != *(int *)(local_34 + 0x24)) {
        do {
          FUN_00483530((byte *)s__s__d____Releasing_surface__s__d_004bf570);
          puVar5 = (undefined4 *)FUN_0045aa60(iVar6);
          (**(code **)(*(int *)*puVar5 + 8))((int *)*puVar5);
          iVar6 = iVar6 + 0x14;
        } while (iVar6 != *(int *)(local_34 + 0x24));
      }
      FUN_00483530((byte *)s__s__d____Clearing__s___004bf5c8);
      pvStack_18 = *(LPVOID *)(local_34 + 0x20);
      uStack_4 = 0xffffffff;
      *(undefined4 *)(local_34 + 0x20) = 0;
      uStack_14 = *(undefined4 *)(local_34 + 0x24);
      *(undefined4 *)(local_34 + 0x24) = 0;
      uStack_10 = *(undefined4 *)(local_34 + 0x28);
      *(undefined4 *)(local_34 + 0x28) = 0;
      FUN_0048f970(pvStack_18);
      pvStack_18 = (LPVOID)0x0;
      uStack_14 = 0;
      uStack_10 = 0;
      FUN_0045fe20(&local_34);
    } while (local_34 != *(int *)(param_1 + 0x48));
  }
  FUN_00483530((byte *)s__s__d____Clearing_image_list_004bf614);
  uStack_2b = uStack_35;
  uStack_24 = 0;
  FUN_004632a0((int)&uStack_2c);
  uVar1 = *(undefined1 *)(param_1 + 0x45);
  *(undefined1 *)(param_1 + 0x45) = uStack_2b;
  piVar3 = *(int **)(param_1 + 0x48);
  *(int **)(param_1 + 0x48) = piStack_28;
  uVar2 = *(undefined1 *)(param_1 + 0x4c);
  *(undefined1 *)(param_1 + 0x4c) = uStack_24;
  uVar4 = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x50) = uStack_20;
  uStack_4 = 0xffffffff;
  uStack_2b = uVar1;
  piStack_28 = piVar3;
  uStack_24 = uVar2;
  uStack_20 = uVar4;
  FUN_0045f740(&uStack_2c,&uStack_30,(int *)*piVar3,piVar3);
  FUN_0048f970(piStack_28);
  DAT_0050944c = DAT_0050944c + -1;
  piStack_28 = (int *)0x0;
  uStack_20 = 0;
  if (DAT_0050944c == 0) {
    FUN_0048f970(DAT_00509448);
    DAT_00509448 = (LPVOID)0x0;
  }
  FUN_00483530((byte *)s__s__d____Done_clearing_image_lis_004bf668);
  ExceptionList = pvStack_c;
  return;
}


