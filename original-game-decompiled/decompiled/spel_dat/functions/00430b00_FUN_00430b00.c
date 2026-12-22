
/* ==== FUN_00430b00 @ 00430b00 ==== 
 * signature: undefined4 __fastcall FUN_00430b00(int param_1)
 * body: 00430b00-00430d1b
 */

undefined4 __fastcall FUN_00430b00(int param_1)

{
  float *pfVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  void *this;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  float10 fVar11;
  undefined1 *puVar12;
  undefined1 local_1c [4];
  char *local_18;
  uint local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  iVar8 = DAT_005005b0;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d71a;
  local_c = ExceptionList;
  fVar2 = *(float *)(param_1 + 0x95);
  if (fVar2 < 0.0 != 0) {
    uVar6 = CONCAT31((int3)(CONCAT22((short)((uint)ExceptionList >> 0x10),
                                     (ushort)(fVar2 < 0.0) << 8 | (ushort)NAN(fVar2) << 10 |
                                     (ushort)(fVar2 == 0.0) << 0xe) >> 8),*(char *)(param_1 + 0xe2))
    ;
    if (*(char *)(param_1 + 0xe2) != '\0') {
      iVar8 = -1;
      ExceptionList = &local_c;
      puVar5 = FUN_0044dca0();
      uVar6 = FUN_0044e080(puVar5,iVar8);
      *(undefined1 *)(param_1 + 0xe2) = 0;
    }
    ExceptionList = local_c;
    return uVar6 & 0xffffff00;
  }
  ExceptionList = &local_c;
  fVar11 = FUN_00464af0(0x509578);
  *(float *)(param_1 + 0x95) = (float)((float10)*(float *)(param_1 + 0x95) - fVar11);
  iVar8 = iVar8 * 0xc4;
  pfVar1 = (float *)(iVar8 + 0x98 + DAT_00509728);
  if (10.0 < *(float *)(iVar8 + 0x98 + DAT_00509728)) {
    fVar11 = FUN_00464af0(0x509578);
    *pfVar1 = (float)((float10)*pfVar1 -
                     fVar11 * (float10)*(float *)(iVar8 + 0x98 + DAT_00509728) * (float10)1.5);
    if (*(float *)(iVar8 + 0x98 + DAT_00509728) < 10.0) {
      *(undefined4 *)(iVar8 + 0x98 + DAT_00509728) = 0x41200000;
    }
  }
  iVar8 = FUN_00465ba0((void *)(DAT_00509728 + DAT_005005b0 * 0xc4),2);
  if (*(char *)(param_1 + 0xe2) != '\0') {
    fVar2 = *(float *)(DAT_005304e8 + iVar8 * 0xa9 + 0x60);
    iVar8 = CONCAT22((short)((uint)iVar8 >> 0x10),
                     (ushort)(fVar2 < 0.0) << 8 | (ushort)NAN(fVar2) << 10 |
                     (ushort)(fVar2 == 0.0) << 0xe);
    if (fVar2 < 0.0 != 0 || (fVar2 == 0.0) != 0) {
      uVar6 = 0xffffffff;
      pcVar9 = s_SOAP_PLOPS_004b3cd8;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar3 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      uVar6 = ~uVar6 - 1;
      local_18 = (char *)0x0;
      local_14 = 0;
      local_10 = 0;
      uVar4 = FUN_0040b320(local_1c,uVar6,'\x01');
      if ((char)uVar4 != '\0') {
        pcVar9 = s_SOAP_PLOPS_004b3cd8;
        pcVar10 = local_18;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar10 = *pcVar9;
          pcVar9 = pcVar9 + 1;
          pcVar10 = pcVar10 + 1;
        }
        local_18[uVar6] = '\0';
        local_14 = uVar6;
      }
      puVar12 = local_1c;
      local_4 = 0;
      iVar8 = 0;
      this = (void *)FUN_00432960();
      FUN_004334c0(this,iVar8,(uint)puVar12);
      local_4 = 0xffffffff;
      if (local_18 != (char *)0x0) {
        cVar3 = local_18[-1];
        if ((cVar3 == '\0') || (cVar3 == -1)) {
          FUN_0048f970(local_18 + -1);
        }
        else {
          local_18[-1] = cVar3 + -1;
        }
      }
      iVar8 = -1;
      local_18 = (char *)0x0;
      local_14 = 0;
      local_10 = 0;
      puVar5 = FUN_0044dca0();
      iVar8 = FUN_0044e080(puVar5,iVar8);
      *(undefined1 *)(param_1 + 0xe2) = 0;
    }
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)iVar8 >> 8),1);
}


