
/* ==== FUN_0040ed00 @ 0040ed00 ==== 
 * signature: undefined __cdecl FUN_0040ed00(int param_1)
 * body: 0040ed00-0040efe5
 */

void __cdecl FUN_0040ed00(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  char *unaff_EBP;
  char *pcVar10;
  char *pcVar11;
  undefined4 *puVar12;
  float10 fVar13;
  undefined1 local_2c [4];
  char *local_28;
  undefined4 *local_24;
  uint uStack_20;
  undefined4 auStack_1c [3];
  undefined4 uStack_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  iVar4 = param_1;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d4f0;
  local_c = ExceptionList;
  iVar2 = param_1 * 0xe1;
  if ((&DAT_004ca042)[param_1 * 0xe1] != '\0') {
    ExceptionList = &local_c;
    fVar13 = FUN_00464ae0(0x509578);
    iVar3 = param_1 * 0xe1;
    param_1._0_1_ = SUB41(&DAT_004ca042 + iVar2,0);
    if (fVar13 - (float10)*(float *)(&DAT_004ca043 + iVar3) < (float10)5.0) {
      local_2c[0] = (undefined1)param_1;
      FUN_0040b210(local_2c,'\0');
      uVar7 = 0xffffffff;
      pcVar10 = (char *)&DAT_004a71ec;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      puVar8 = (undefined4 *)(~uVar7 - 1);
      uVar5 = FUN_0040b320(local_2c,(uint)puVar8,'\x01');
      if ((char)uVar5 != '\0') {
        pcVar10 = (char *)&DAT_004a71ec;
        pcVar11 = local_28;
        for (uVar7 = (uint)puVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar11 = pcVar11 + 4;
        }
        for (uVar7 = (uint)puVar8 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar11 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar11 = pcVar11 + 1;
        }
        local_28[(int)puVar8] = '\0';
        local_24 = puVar8;
      }
      local_4 = 0;
      piVar6 = (int *)FUN_00442610(&DAT_00508f70,iVar4);
      (**(code **)(*piVar6 + 0xc))(local_2c);
      uStack_10 = 0xffffffff;
      FUN_0040b210(&stack0xffffffc8,'\x01');
      FUN_0040b210(&stack0xffffffc8,'\0');
      uVar7 = 0xffffffff;
      pcVar10 = s_IDLE_TURBO_004a71f4;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7 - 1;
      uVar5 = FUN_0040b320(&stack0xffffffc8,uVar7,'\x01');
      if ((char)uVar5 != '\0') {
        pcVar10 = s_IDLE_TURBO_004a71f4;
        pcVar11 = unaff_EBP;
        for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar11 = pcVar11 + 4;
        }
        for (uVar9 = uVar7 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pcVar11 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar11 = pcVar11 + 1;
        }
        unaff_EBP[uVar7] = '\0';
      }
      uStack_10 = 1;
      piVar6 = (int *)FUN_00442610(&DAT_00508f70,iVar4);
      (**(code **)(*piVar6 + 0xc))(&stack0xffffffc8,0,6);
      auStack_1c[0] = 0xffffffff;
      FUN_0040b210(&stack0xffffffbc,'\x01');
      ExceptionList = local_24;
      return;
    }
    local_2c[0] = (undefined1)param_1;
    FUN_0040b210(local_2c,'\0');
    uVar7 = 0xffffffff;
    pcVar10 = s_TURBO_IDLE_004a7200;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    puVar8 = (undefined4 *)(~uVar7 - 1);
    uVar5 = FUN_0040b320(local_2c,(uint)puVar8,'\x01');
    if ((char)uVar5 != '\0') {
      pcVar10 = s_TURBO_IDLE_004a7200;
      pcVar11 = local_28;
      for (uVar7 = (uint)puVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = (uint)puVar8 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar11 = pcVar11 + 1;
      }
      local_28[(int)puVar8] = '\0';
      local_24 = puVar8;
    }
    local_4 = 2;
    piVar6 = (int *)FUN_00442610(&DAT_00508f70,iVar4);
    (**(code **)(*piVar6 + 0xc))(local_2c);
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
    uVar7 = 0xffffffff;
    pcVar10 = (char *)&DAT_004a720c;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7 - 1;
    uVar5 = FUN_0040b320(&local_28,uVar7,'\x01');
    if ((char)uVar5 != '\0') {
      puVar8 = &DAT_004a720c;
      puVar12 = local_24;
      for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *puVar12 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar12 = puVar12 + 1;
      }
      for (uVar9 = uVar7 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined1 *)puVar12 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar12 = (undefined4 *)((int)puVar12 + 1);
      }
      *(undefined1 *)((int)local_24 + uVar7) = 0;
      uStack_20 = uVar7;
    }
    uStack_10 = 3;
    piVar6 = (int *)FUN_00442610(&DAT_00508f70,iVar4);
    (**(code **)(*piVar6 + 0xc))(&local_28,0,0);
    local_4 = 0xffffffff;
    FUN_0040b210(auStack_1c,'\x01');
    (&DAT_004ca042)[iVar2] = 0;
  }
  ExceptionList = local_c;
  return;
}


