
/* ==== FUN_00410cb0 @ 00410cb0 ==== 
 * signature: undefined4 __cdecl FUN_00410cb0(void * param_1, void * param_2, void * param_3)
 * body: 00410cb0-00410e39
 */

undefined4 __cdecl FUN_00410cb0(void *param_1,void *param_2,void *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  
  uVar4 = 0xffffffff;
  pcVar7 = (char *)&DAT_00465614;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar3 = FUN_00401de0(param_1,uVar4,'\x01');
  if ((char)uVar3 != '\0') {
    puVar6 = &DAT_00465614;
    puVar8 = *(undefined4 **)((int)param_1 + 4);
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
    *(uint *)((int)param_1 + 8) = uVar4;
    *(undefined1 *)(*(int *)((int)param_1 + 4) + uVar4) = 0;
  }
  uVar4 = 0xffffffff;
  pcVar7 = &DAT_00465608;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar4 - 1;
  uVar4 = FUN_00402720();
  if (uVar4 < uVar5) {
    FUN_0044d5a1();
  }
  iVar2 = *(int *)((int)param_2 + 4);
  if (((iVar2 == 0) || (cVar1 = *(char *)(iVar2 + -1), cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar5 != 0) {
      if ((0x1f < *(uint *)((int)param_2 + 0xc)) || (*(uint *)((int)param_2 + 0xc) < uVar5)) {
        FUN_00401cf0(param_2,'\x01');
        goto LAB_00410d67;
      }
      goto LAB_00410d6f;
    }
    FUN_00401cf0(param_2,'\x01');
  }
  else if (uVar5 == 0) {
    *(char *)(iVar2 + -1) = cVar1 + -1;
    FUN_00401cf0(param_2,'\0');
  }
  else {
LAB_00410d67:
    FUN_00401f00(uVar5);
LAB_00410d6f:
    puVar6 = (undefined4 *)&DAT_00465608;
    puVar8 = *(undefined4 **)((int)param_2 + 4);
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
    *(uint *)((int)param_2 + 8) = uVar5;
    *(undefined1 *)(*(int *)((int)param_2 + 4) + uVar5) = 0;
  }
  uVar4 = 0xffffffff;
  pcVar7 = &DAT_004655fc;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar4 - 1;
  uVar4 = FUN_00402720();
  if (uVar4 < uVar5) {
    FUN_0044d5a1();
  }
  iVar2 = *(int *)((int)param_3 + 4);
  if (((iVar2 == 0) || (cVar1 = *(char *)(iVar2 + -1), cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar5 == 0) {
      uVar3 = FUN_00401cf0(param_3,'\x01');
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    if ((*(uint *)((int)param_3 + 0xc) < 0x20) && (uVar5 <= *(uint *)((int)param_3 + 0xc)))
    goto LAB_00410e11;
    FUN_00401cf0(param_3,'\x01');
  }
  else if (uVar5 == 0) {
    *(char *)(iVar2 + -1) = cVar1 + -1;
    uVar3 = FUN_00401cf0(param_3,'\0');
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  FUN_00401f00(uVar5);
LAB_00410e11:
  puVar6 = (undefined4 *)&DAT_004655fc;
  puVar8 = *(undefined4 **)((int)param_3 + 4);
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
  iVar2 = *(int *)((int)param_3 + 4);
  *(uint *)((int)param_3 + 8) = uVar5;
  *(undefined1 *)(iVar2 + uVar5) = 0;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


