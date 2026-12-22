
/* ==== FUN_004148b0 @ 004148b0 ==== 
 * signature: undefined4 __cdecl FUN_004148b0(int param_1)
 * body: 004148b0-004149b2
 */

undefined4 __cdecl FUN_004148b0(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 local_40 [8];
  float local_20;
  float local_18;
  
  if (DAT_004d5824 == 0) {
    if (DAT_004d588c == 1) {
      iVar10 = 0;
      goto LAB_004148f0;
    }
  }
  else if (DAT_004d588c != 1) {
    iVar10 = 0;
    goto LAB_004148f0;
  }
  iVar10 = 1;
LAB_004148f0:
  iVar10 = FUN_00442670(*(int *)(DAT_004de6c8 + 0x18 + param_1 * 0xb0),0,iVar10);
  iVar7 = FUN_00408340(iVar10);
  pfVar1 = (float *)(iVar10 * 0x50 + 8 + DAT_004e0410);
  fVar3 = *pfVar1;
  pfVar2 = (float *)(iVar7 * 0x50 + 8 + DAT_004e0410);
  fVar4 = pfVar1[2];
  fVar5 = *pfVar2;
  fVar6 = pfVar2[2];
  puVar8 = (undefined4 *)(DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + param_1 * 0xb0) * 0xa9 + 0x10);
  puVar9 = local_40;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  if ((fVar6 - fVar4) * local_18 + (fVar5 - fVar3) * local_20 < 0.0) {
    return 0;
  }
  return 1;
}


