
/* ==== FUN_00474d70 @ 00474d70 ==== 
 * signature: undefined __fastcall FUN_00474d70(int param_1)
 * body: 00474d70-004750e6
 */

void __fastcall FUN_00474d70(int param_1)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  int unaff_ESI;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_3c [15];
  
  FUN_004749c0(param_1);
  if (*(int *)(param_1 + 0x95) == -1) {
    iVar2 = *(int *)(param_1 + 4);
    if (DAT_00530834 == 0) {
      FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
    }
    if ((iVar2 < 0) || (DAT_0053082c <= iVar2)) {
      FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
    }
    if (*(char *)(DAT_00530838 + iVar2) == '\0') {
      FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
    }
    iVar2 = *(int *)(*(int *)(iVar2 * 9 + 4 + DAT_00530828) + *(int *)(param_1 + 8) * 4);
    if (DAT_005307ec == 0) {
      FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
    }
    if ((iVar2 < 0) || (DAT_005307e4 <= iVar2)) {
      FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
    }
    if (*(char *)(DAT_005307f0 + iVar2) == '\0') {
      FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
    }
  }
  iVar2 = *(int *)(param_1 + 0x99);
  if (iVar2 == -1) {
    iVar2 = *(int *)(param_1 + 4);
    if (DAT_00530834 == 0) {
      FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
    }
    if ((iVar2 < 0) || (DAT_0053082c <= iVar2)) {
      FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
    }
    if (*(char *)(DAT_00530838 + iVar2) == '\0') {
      FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
    }
    iVar2 = *(int *)(*(int *)(iVar2 * 9 + 4 + DAT_00530828) + *(int *)(param_1 + 8) * 4);
    if (DAT_005307ec == 0) {
      FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
    }
    if ((iVar2 < 0) || (DAT_005307e4 <= iVar2)) {
      FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
    }
    if (*(char *)(DAT_005307f0 + iVar2) == '\0') {
      FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
    }
    iVar2 = *(int *)(iVar2 * 0x10 + DAT_005307e0);
  }
  puVar3 = (undefined4 *)(param_1 + 0x10);
  puVar4 = auStack_3c;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  if (DAT_00530ae4 != 1) {
    FUN_00483730((byte *)s__s__d____device_was_not_initiali_004c2cd4);
  }
  puVar3 = auStack_3c;
  puVar4 = &DAT_00530a8c;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar1 = (**(code **)(*DAT_00530acc + 0x68))(DAT_00530acc,1,&DAT_00530a8c);
  if (iVar1 != 0) {
    FUN_0047e280(iVar1);
    FUN_00483730((byte *)s__s__d_____FOG__error_setting_tra_004aa924);
  }
  DAT_00530534 = DAT_00530534 + 1;
  if (*(int *)(unaff_EBP + 0xa5) == 0) {
    if (DAT_00530b38 != 0) {
      DAT_00530b38 = 0;
      (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x1b,0);
    }
  }
  else if (DAT_00530b38 == 0) {
    DAT_00530b38 = 1;
    (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x1b,1);
  }
  FUN_0047b6a0(iVar2,unaff_ESI);
  return;
}


