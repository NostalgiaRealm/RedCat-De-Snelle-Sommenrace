
/* ==== FUN_0040c220 @ 0040c220 ==== 
 * signature: undefined __cdecl FUN_0040c220(int param_1, int param_2)
 * body: 0040c220-0040c4c5
 */

void __cdecl FUN_0040c220(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined1 *this;
  char *unaff_EBP;
  char *pcVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined1 local_2c [4];
  char *local_28;
  undefined4 *local_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d3e0;
  pvStack_c = ExceptionList;
  if (param_2 < 0) {
    ExceptionList = &pvStack_c;
    FUN_0040f940(param_1);
    local_2c[0] = (undefined1)param_1;
    FUN_0040b210(local_2c,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = s_IDLE_RIGHT_004a6e38;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    puVar5 = (undefined4 *)(~uVar4 - 1);
    uVar2 = FUN_0040b320(local_2c,(uint)puVar5,'\x01');
    if ((char)uVar2 != '\0') {
      pcVar7 = s_IDLE_RIGHT_004a6e38;
      pcVar8 = local_28;
      for (uVar4 = (uint)puVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar4 = (uint)puVar5 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar8 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      }
      local_28[(int)puVar5] = '\0';
      local_24 = puVar5;
    }
    local_4 = 0;
    piVar3 = (int *)FUN_00442610(&DAT_00508f70,param_1);
    (**(code **)(*piVar3 + 0xc))(local_2c);
    uStack_10 = 0xffffffff;
    FUN_0040b210(&stack0xffffffc8,'\x01');
    FUN_0040b210(&stack0xffffffc8,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = s_RIGHT_004a6e30;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    uVar2 = FUN_0040b320(&stack0xffffffc8,uVar4,'\x01');
    if ((char)uVar2 != '\0') {
      pcVar7 = s_RIGHT_004a6e30;
      pcVar8 = unaff_EBP;
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar6 = uVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar8 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      }
      unaff_EBP[uVar4] = '\0';
    }
    uStack_10 = 1;
    piVar3 = (int *)FUN_00442610(&DAT_00508f70,param_1);
    (**(code **)(*piVar3 + 0xc))(&stack0xffffffc8,4,4);
    this = &stack0xffffffbc;
  }
  else {
    ExceptionList = &pvStack_c;
    FUN_0040f910(param_1);
    local_2c[0] = (undefined1)param_1;
    FUN_0040b210(local_2c,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = s_IDLE_LEFT_004a6e24;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    puVar5 = (undefined4 *)(~uVar4 - 1);
    uVar2 = FUN_0040b320(local_2c,(uint)puVar5,'\x01');
    if ((char)uVar2 != '\0') {
      pcVar7 = s_IDLE_LEFT_004a6e24;
      pcVar8 = local_28;
      for (uVar4 = (uint)puVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar4 = (uint)puVar5 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar8 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      }
      local_28[(int)puVar5] = '\0';
      local_24 = puVar5;
    }
    local_4 = 2;
    piVar3 = (int *)FUN_00442610(&DAT_00508f70,param_1);
    (**(code **)(*piVar3 + 0xc))(local_2c);
    uStack_10 = 0xffffffff;
    if (unaff_EBP != (char *)0x0) {
      cVar1 = unaff_EBP[-1];
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0048f970(unaff_EBP + -1);
      }
      else {
        unaff_EBP[-1] = cVar1 + -1;
      }
    }
    local_28 = (char *)CONCAT31(local_28._1_3_,pcStack_8._0_1_);
    FUN_0040b210(&local_28,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = (char *)&DAT_004a6e1c;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    uVar2 = FUN_0040b320(&local_28,uVar4,'\x01');
    if ((char)uVar2 != '\0') {
      puVar5 = &DAT_004a6e1c;
      puVar9 = local_24;
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar9 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar6 = uVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      *(undefined1 *)((int)local_24 + uVar4) = 0;
      uStack_20 = uVar4;
    }
    uStack_10 = 3;
    piVar3 = (int *)FUN_00442610(&DAT_00508f70,param_1);
    (**(code **)(*piVar3 + 0xc))(&local_28,3,3);
    this = &stack0xffffffcc;
  }
  uStack_1c = 0xffffffff;
  FUN_0040b210(this,'\x01');
  ExceptionList = local_24;
  return;
}


