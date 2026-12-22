
/* ==== FUN_00431470 @ 00431470 ==== 
 * signature: undefined __stdcall FUN_00431470(void)
 * body: 00431470-00431980
 */

void FUN_00431470(void)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *this;
  float fVar7;
  undefined4 unaff_ESI;
  float fVar8;
  char *pcVar9;
  float *pfVar10;
  char *pcVar11;
  undefined1 uVar12;
  undefined4 uStack_58;
  float local_54;
  undefined1 auStack_4c [4];
  char *pcStack_48;
  undefined1 local_40 [4];
  char *local_3c;
  float local_30;
  int local_2c [2];
  void *pvStack_24;
  undefined4 uStack_1c;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d7b3;
  pvStack_c = ExceptionList;
  piVar3 = local_2c + 1;
  iVar4 = 3;
  do {
    piVar3[-1] = 32000;
    piVar3[-2] = 0x4b18967f;
    *piVar3 = -1;
    piVar3 = piVar3 + 3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  fVar7 = -NAN;
  local_54 = 9999999.0;
  fVar8 = 0.0;
  pfVar10 = &local_30;
  ExceptionList = &pvStack_c;
  do {
    pfVar10[2] = fVar8;
    FUN_00431380(pfVar10);
    if (*pfVar10 < local_54) {
      local_54 = *pfVar10;
      fVar7 = fVar8;
    }
    fVar8 = (float)((int)fVar8 + 1);
    pfVar10 = pfVar10 + 3;
  } while ((int)fVar8 < 3);
  uVar12 = (undefined1)((uint)unaff_ESI >> 0x18);
  if ((fVar7 == -NAN) || (local_54 == 9999999.0)) {
    local_40[0] = uStack_58._3_1_;
    FUN_0040b210(local_40,'\0');
    uVar5 = 0xffffffff;
    pcVar9 = s_RIGHT_IDLE_004b3dcc;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5 - 1;
    uVar2 = FUN_0040b320(local_40,uVar5,'\x01');
    if ((char)uVar2 != '\0') {
      pcVar9 = s_RIGHT_IDLE_004b3dcc;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)local_3c = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        local_3c = local_3c + 4;
      }
      for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *local_3c = *pcVar9;
        pcVar9 = pcVar9 + 1;
        local_3c = local_3c + 1;
      }
      FUN_0040b300(local_40,uVar5);
    }
    local_4 = 6;
    piVar3 = (int *)FUN_00442610(&DAT_00508f70,3);
    (**(code **)(*piVar3 + 0xc))(local_40,4,0);
    uStack_10 = 0xffffffff;
    FUN_0040b210(auStack_4c,'\x01');
    FUN_0040b210(&stack0xffffffa4,'\0');
    uVar5 = 0xffffffff;
    pcVar9 = s_LEFT_IDLE_004b3dd8;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    fVar7 = (float)(~uVar5 - 1);
    uVar2 = FUN_0040b320(&stack0xffffffa4,(uint)fVar7,'\x01');
    if ((char)uVar2 != '\0') {
      pcVar9 = s_LEFT_IDLE_004b3dd8;
      pcVar11 = uStack_58;
      for (uVar5 = (uint)fVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar5 = (uint)fVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar11 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uStack_58[(int)fVar7] = '\0';
      local_54 = fVar7;
    }
    uStack_10 = 7;
    piVar3 = (int *)FUN_00442610(&DAT_00508f70,3);
    (**(code **)(*piVar3 + 0xc))(&stack0xffffffa4,3,0);
    this = (undefined4 *)&stack0xffffff98;
  }
  else {
    auStack_4c[0] = uVar12;
    if (local_2c[(int)fVar7 * 3] < -400) {
      local_40[0] = uStack_58._3_1_;
      FUN_0040b210(local_40,'\0');
      uVar5 = 0xffffffff;
      pcVar9 = s_IDLE_LEFT_004b3d8c;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5 - 1;
      uVar2 = FUN_0040b320(local_40,uVar5,'\x01');
      if ((char)uVar2 != '\0') {
        pcVar9 = s_IDLE_LEFT_004b3d8c;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)local_3c = *(undefined4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          local_3c = local_3c + 4;
        }
        for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *local_3c = *pcVar9;
          pcVar9 = pcVar9 + 1;
          local_3c = local_3c + 1;
        }
        FUN_0040b300(local_40,uVar5);
      }
      local_4 = 0;
      piVar3 = (int *)FUN_00442610(&DAT_00508f70,3);
      (**(code **)(*piVar3 + 0xc))(local_40,0,3);
      uStack_10 = 0xffffffff;
      FUN_0040b210(auStack_4c,'\x01');
      FUN_0040b210(auStack_4c,'\0');
      uVar5 = 0xffffffff;
      pcVar9 = (char *)&DAT_004b3d98;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5 - 1;
      uVar2 = FUN_0040b320(auStack_4c,uVar5,'\x01');
      if ((char)uVar2 != '\0') {
        pcVar9 = (char *)&DAT_004b3d98;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcStack_48 = *(undefined4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          pcStack_48 = pcStack_48 + 4;
        }
        for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcStack_48 = *pcVar9;
          pcVar9 = pcVar9 + 1;
          pcStack_48 = pcStack_48 + 1;
        }
        FUN_0040b300(auStack_4c,uVar5);
      }
      uStack_10 = 1;
      piVar3 = (int *)FUN_00442610(&DAT_00508f70,3);
      (**(code **)(*piVar3 + 0xc))(auStack_4c,3,3);
      this = &uStack_58;
    }
    else if (local_2c[(int)fVar7 * 3] < 0x191) {
      local_40[0] = uStack_58._3_1_;
      FUN_0040b210(local_40,'\0');
      uVar5 = 0xffffffff;
      pcVar9 = s_RIGHT_IDLE_004b3db4;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5 - 1;
      uVar2 = FUN_0040b320(local_40,uVar5,'\x01');
      if ((char)uVar2 != '\0') {
        pcVar9 = s_RIGHT_IDLE_004b3db4;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)local_3c = *(undefined4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          local_3c = local_3c + 4;
        }
        for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *local_3c = *pcVar9;
          pcVar9 = pcVar9 + 1;
          local_3c = local_3c + 1;
        }
        FUN_0040b300(local_40,uVar5);
      }
      local_4 = 4;
      piVar3 = (int *)FUN_00442610(&DAT_00508f70,3);
      (**(code **)(*piVar3 + 0xc))(local_40,4,0);
      uStack_10 = 0xffffffff;
      FUN_0040b210(auStack_4c,'\x01');
      FUN_0040b210(auStack_4c,'\0');
      uVar5 = 0xffffffff;
      pcVar9 = s_LEFT_IDLE_004b3dc0;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5 - 1;
      uVar2 = FUN_0040b320(auStack_4c,uVar5,'\x01');
      if ((char)uVar2 != '\0') {
        pcVar9 = s_LEFT_IDLE_004b3dc0;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcStack_48 = *(undefined4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          pcStack_48 = pcStack_48 + 4;
        }
        for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcStack_48 = *pcVar9;
          pcVar9 = pcVar9 + 1;
          pcStack_48 = pcStack_48 + 1;
        }
        FUN_0040b300(auStack_4c,uVar5);
      }
      uStack_10 = 5;
      piVar3 = (int *)FUN_00442610(&DAT_00508f70,3);
      (**(code **)(*piVar3 + 0xc))(auStack_4c,3,0);
      this = &uStack_58;
    }
    else {
      local_40[0] = uStack_58._3_1_;
      FUN_0040b210(local_40,'\0');
      uVar5 = 0xffffffff;
      pcVar9 = s_IDLE_RIGHT_004b3da0;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5 - 1;
      uVar2 = FUN_0040b320(local_40,uVar5,'\x01');
      if ((char)uVar2 != '\0') {
        pcVar9 = s_IDLE_RIGHT_004b3da0;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)local_3c = *(undefined4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          local_3c = local_3c + 4;
        }
        for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *local_3c = *pcVar9;
          pcVar9 = pcVar9 + 1;
          local_3c = local_3c + 1;
        }
        FUN_0040b300(local_40,uVar5);
      }
      local_4 = 2;
      piVar3 = (int *)FUN_00442610(&DAT_00508f70,3);
      (**(code **)(*piVar3 + 0xc))(local_40,0,4);
      uStack_10 = 0xffffffff;
      FUN_0040b210(auStack_4c,'\x01');
      FUN_0040b210(auStack_4c,'\0');
      uVar5 = 0xffffffff;
      pcVar9 = s_RIGHT_004b3dac;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5 - 1;
      uVar2 = FUN_0040b320(auStack_4c,uVar5,'\x01');
      if ((char)uVar2 != '\0') {
        pcVar9 = s_RIGHT_004b3dac;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcStack_48 = *(undefined4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          pcStack_48 = pcStack_48 + 4;
        }
        for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcStack_48 = *pcVar9;
          pcVar9 = pcVar9 + 1;
          pcStack_48 = pcStack_48 + 1;
        }
        FUN_0040b300(auStack_4c,uVar5);
      }
      uStack_10 = 3;
      piVar3 = (int *)FUN_00442610(&DAT_00508f70,3);
      (**(code **)(*piVar3 + 0xc))(auStack_4c,4,4);
      this = &uStack_58;
    }
  }
  uStack_1c = 0xffffffff;
  FUN_0040b210(this,'\x01');
  ExceptionList = pvStack_24;
  return;
}


