
/* ==== FUN_00446c50 @ 00446c50 ==== 
 * signature: undefined4 * __fastcall FUN_00446c50(undefined4 * param_1)
 * body: 00446c50-00446e19
 */

undefined4 * __fastcall FUN_00446c50(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined1 local_15;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049de2c;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined1 *)(param_1 + 8) = local_15;
  FUN_0040b210(param_1 + 8,'\0');
  *(undefined1 *)(param_1 + 0xc) = local_15;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  local_4._0_1_ = 1;
  local_4._1_3_ = 0;
  *(undefined1 *)(param_1 + 0x10) = local_15;
  FUN_0040b210(param_1 + 0x10,'\0');
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x14) = local_15;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  uVar4 = 0xffffffff;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  pcVar7 = &DAT_00508fb8;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  local_4 = CONCAT31(local_4._1_3_,3);
  uVar3 = FUN_0040b320(param_1 + 8,uVar4,'\x01');
  if ((char)uVar3 != '\0') {
    puVar6 = (undefined4 *)&DAT_00508fb8;
    puVar8 = (undefined4 *)param_1[9];
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    param_1[10] = uVar4;
    *(undefined1 *)(uVar4 + param_1[9]) = 0;
  }
  uVar4 = 0xffffffff;
  pcVar7 = &DAT_00508fbc;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar3 = FUN_0040b320(param_1 + 0xc,uVar4,'\x01');
  if ((char)uVar3 != '\0') {
    puVar6 = (undefined4 *)&DAT_00508fbc;
    puVar8 = (undefined4 *)param_1[0xd];
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    param_1[0xe] = uVar4;
    *(undefined1 *)(uVar4 + param_1[0xd]) = 0;
  }
  uVar4 = 0xffffffff;
  pcVar7 = &DAT_00508fc0;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar4 - 1;
  puVar6 = param_1 + 0x10;
  uVar4 = FUN_0042b9e0();
  if (uVar4 < uVar5) {
    FUN_0048f97b();
  }
  iVar2 = param_1[0x11];
  if (((iVar2 == 0) || (cVar1 = *(char *)(iVar2 + -1), cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar5 == 0) {
      FUN_0040b210(puVar6,'\x01');
      ExceptionList = pvStack_c;
      return param_1;
    }
    if (((uint)param_1[0x13] < 0x20) && (uVar5 <= (uint)param_1[0x13])) goto LAB_00446de3;
    FUN_0040b210(puVar6,'\x01');
  }
  else if (uVar5 == 0) {
    *(char *)(iVar2 + -1) = cVar1 + -1;
    FUN_0040b210(puVar6,'\0');
    ExceptionList = pvStack_c;
    return param_1;
  }
  FUN_0040b440(uVar5);
LAB_00446de3:
  puVar6 = (undefined4 *)&DAT_00508fc0;
  puVar8 = (undefined4 *)param_1[0x11];
  for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  for (uVar4 = uVar5 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
    puVar8 = (undefined4 *)((int)puVar8 + 1);
  }
  param_1[0x12] = uVar5;
  *(undefined1 *)(uVar5 + param_1[0x11]) = 0;
  ExceptionList = pvStack_c;
  return param_1;
}


