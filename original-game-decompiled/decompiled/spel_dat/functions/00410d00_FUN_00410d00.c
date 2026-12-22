
/* ==== FUN_00410d00 @ 00410d00 ==== 
 * signature: undefined __cdecl FUN_00410d00(uint param_1, uint param_2, int param_3)
 * body: 00410d00-00410f68
 */

void __cdecl FUN_00410d00(uint param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int unaff_EDI;
  bool bVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined1 local_c [12];
  
  uVar4 = param_1;
  iVar5 = FUN_00407900(param_1);
  if (iVar5 == -1) {
    return;
  }
  if ((*(uint *)(&DAT_004cad7c + iVar5 * 0x24) & 0x4000) != 0) {
    return;
  }
  puVar6 = (undefined4 *)FUN_00468310(param_2);
  iVar11 = param_1 * 0xc4;
  if (*(int *)(iVar11 + 0x10 + DAT_00509728) == -1) {
    return;
  }
  iVar10 = *(int *)(iVar11 + 0x30 + DAT_00509728);
  if (iVar10 == 0) {
    if (DAT_005001de != 0) {
      bVar12 = DAT_00500246 != 1;
LAB_00410dc4:
      param_1 = (uint)bVar12;
      goto LAB_00410dc8;
    }
    param_1 = (uint)(DAT_00500246 == 1);
  }
  else if (iVar10 == 1) {
    if (DAT_005001de != 0) {
      bVar12 = DAT_00500246 == 1;
      goto LAB_00410dc4;
    }
    param_1 = (uint)(DAT_00500246 != 1);
  }
  else {
LAB_00410dc8:
    if (DAT_005001de != 0) {
      iVar7 = *(int *)(DAT_0050b428 + 0xe4 + (int)puVar6 * 0x984);
      goto joined_r0x00410de5;
    }
  }
  iVar7 = *(int *)(DAT_0050b428 + 0xe8 + (int)puVar6 * 0x984);
joined_r0x00410de5:
  if (iVar7 != 1) {
    iVar7 = FUN_00467d60((int)puVar6,0,iVar10,unaff_EDI);
    if ((*(byte *)(iVar7 * 0x50 + DAT_0050b3e0) & 4) == 0) {
      iVar8 = FUN_00410f70(iVar7,uVar4,param_3);
      if (iVar8 == 0) {
        *(undefined4 *)(iVar11 + 0x3c + DAT_00509728) = 0;
        return;
      }
      uVar13 = uVar4;
      FUN_00468170(uVar4);
      puVar14 = local_c;
      puVar9 = (undefined4 *)FUN_00467d00(puVar14,puVar6,0,iVar10,uVar13);
      uVar1 = *puVar9;
      uVar2 = puVar9[1];
      uVar3 = puVar9[2];
      uVar13 = uVar4;
      FUN_00467e50(uVar4,(int)puVar6,param_1,(int)puVar14);
      iVar10 = DAT_005304e8 + *(int *)(iVar11 + 0xc + DAT_00509728) * 0xa9;
      *(undefined4 *)(iVar10 + 0x50) = uVar1;
      *(undefined4 *)(iVar10 + 0x54) = uVar2;
      *(undefined4 *)(iVar10 + 0x58) = uVar3;
      *(undefined4 **)(iVar11 + 0x20 + DAT_00509728) = puVar6;
      *(undefined4 **)(iVar11 + 0x1c + DAT_00509728) = puVar6;
      FUN_00404060(uVar4,0,uVar13);
      *(int *)(iVar11 + 0x24 + DAT_00509728) = iVar7;
      *(int *)(DAT_004caca0 + *(int *)(iVar11 + 0x10 + DAT_00509728) * 0x6c) = iVar7;
      *(int *)(DAT_004caca0 + 4 + *(int *)(iVar11 + 0x10 + DAT_00509728) * 0x6c) = iVar7;
      FUN_004680f0(uVar4);
      *(undefined4 *)(iVar11 + 0x3c + DAT_00509728) = 1;
      (&DAT_004cad74)[iVar5 * 9] = 0;
      *(undefined4 *)(&DAT_004cad8c + iVar5 * 0x24) = 0;
      return;
    }
    *(undefined4 *)(iVar11 + 0x3c + DAT_00509728) = 0;
  }
  return;
}


