
/* ==== FUN_00415260 @ 00415260 ==== 
 * signature: undefined1 * __fastcall FUN_00415260(undefined1 * param_1)
 * body: 00415260-0041540f
 */

undefined1 * __fastcall FUN_00415260(undefined1 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined1 local_15;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459309;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = local_15;
  FUN_00401cf0(param_1,'\0');
  local_4 = 0;
  param_1[0x10] = local_15;
  FUN_00401cf0(param_1 + 0x10,'\0');
  local_4._0_1_ = 1;
  param_1[0x20] = local_15;
  FUN_00401cf0(param_1 + 0x20,'\0');
  param_1[0x30] = local_15;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  uVar3 = 0xffffffff;
  pcVar6 = (char *)&DAT_00476070;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  local_4 = CONCAT31(local_4._1_3_,3);
  uVar2 = FUN_00401de0(param_1,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar5 = &DAT_00476070;
    puVar7 = *(undefined4 **)(param_1 + 4);
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    *(uint *)(param_1 + 8) = uVar3;
    *(undefined1 *)(*(int *)(param_1 + 4) + uVar3) = 0;
  }
  uVar3 = 0xffffffff;
  pcVar6 = (char *)&DAT_00476070;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00401de0(param_1 + 0x10,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar5 = &DAT_00476070;
    puVar7 = *(undefined4 **)(param_1 + 0x14);
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    *(uint *)(param_1 + 0x18) = uVar3;
    *(undefined1 *)(*(int *)(param_1 + 0x14) + uVar3) = 0;
  }
  uVar3 = 0xffffffff;
  pcVar6 = (char *)&DAT_00476070;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00401de0(param_1 + 0x20,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar5 = &DAT_00476070;
    puVar7 = *(undefined4 **)(param_1 + 0x24);
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    *(uint *)(param_1 + 0x28) = uVar3;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + uVar3) = 0;
  }
  uVar3 = 0xffffffff;
  pcVar6 = (char *)&DAT_00476070;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00401de0(param_1 + 0x30,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar5 = &DAT_00476070;
    puVar7 = *(undefined4 **)(param_1 + 0x34);
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    *(uint *)(param_1 + 0x38) = uVar3;
    *(undefined1 *)(*(int *)(param_1 + 0x34) + uVar3) = 0;
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  ExceptionList = local_c;
  return param_1;
}


