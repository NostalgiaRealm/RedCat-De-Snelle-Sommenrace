
/* ==== FUN_0043ff60 @ 0043ff60 ==== 
 * signature: undefined4 __cdecl FUN_0043ff60(undefined4 * param_1)
 * body: 0043ff60-00440161
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0043ff60(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int unaff_EDI;
  char *pcVar10;
  undefined4 *puVar11;
  float10 fVar12;
  undefined4 in_stack_ffffffb8;
  undefined4 uVar13;
  undefined4 *in_stack_ffffffbc;
  uint in_stack_ffffffc0;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [12];
  
  uVar13 = CONCAT31((int3)((uint)in_stack_ffffffb8 >> 8),param_1._0_1_);
  FUN_0040b210(&stack0xffffffb8,'\0');
  uVar6 = 0xffffffff;
  pcVar10 = (char *)&DAT_004b7ff0;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar2 = FUN_0040b320(&stack0xffffffb8,uVar6,'\x01');
  if ((char)uVar2 != '\0') {
    puVar9 = &DAT_004b7ff0;
    puVar11 = in_stack_ffffffbc;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar11 = (undefined4 *)((int)puVar11 + 1);
    }
    FUN_0040b300(&stack0xffffffb8,uVar6);
  }
  uVar6 = FUN_00445880(&DAT_00508f90,uVar13,(int)in_stack_ffffffbc,in_stack_ffffffc0);
  iVar3 = FUN_00445860(&DAT_00508f90,uVar6);
  iVar3 = FUN_00447d60(iVar3);
  if ((int)param_1[2] < param_1[1] + -2) {
    pfVar5 = &local_18;
    pfVar4 = (float *)FUN_0043d0d0(pfVar5,(float *)param_1[6],param_1[1],param_1[2],param_1[3],
                                   (float)param_1[8],unaff_EDI);
    local_24 = *pfVar4;
    local_20 = pfVar4[1];
    local_1c = pfVar4[2];
    pfVar5 = (float *)FUN_0043d0d0(local_c,(float *)param_1[6],param_1[1],param_1[2] + 1,param_1[3],
                                   (float)param_1[8],(int)pfVar5);
    local_18 = *pfVar5;
    local_14 = pfVar5[1];
    local_10 = pfVar5[2];
  }
  iVar3 = iVar3 * 0xc4;
  *(int *)(iVar3 + 0x1c + DAT_00509728) = DAT_005005cc;
  if ((int)param_1[2] < param_1[1] + -2) {
    fVar12 = (float10)fpatan((float10)local_10 - (float10)local_1c,
                             (float10)local_18 - (float10)local_24);
    param_1[2] = param_1[2] + 1;
    *(float *)(DAT_005304e8 + *(int *)(iVar3 + 0xc + DAT_00509728) * 0xa9 + 0x78) =
         (float)(((fVar12 - (float10)3.1415927 * (float10)0.5) * (float10)_DAT_004c2d1c) /
                (float10)6.2831855);
    iVar8 = DAT_005304e8 + *(int *)(iVar3 + 0xc + DAT_00509728) * 0xa9;
    *(float *)(iVar8 + 0x50) = local_24;
    *(float *)(iVar8 + 0x54) = local_20;
    *(float *)(iVar8 + 0x58) = local_1c;
    FUN_004749d0(DAT_005304e8 + *(int *)(iVar3 + 0xc + DAT_00509728) * 0xa9);
  }
  if ((*(int *)(&DAT_00504924 + param_1[6] * 0x340) != 0) &&
     (*(int *)(&DAT_00504924 + param_1[6] * 0x340) == DAT_005005cc)) {
    *param_1 = 0;
    return 1;
  }
  return 0;
}


