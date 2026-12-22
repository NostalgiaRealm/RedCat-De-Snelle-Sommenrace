
/* ==== FUN_00409790 @ 00409790 ==== 
 * signature: undefined8 __cdecl FUN_00409790(float param_1, float * param_2)
 * body: 00409790-00409902
 */

undefined8 __cdecl FUN_00409790(float param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  float local_c [2];
  float local_4;
  
  iVar1 = *(int *)(DAT_004de6c8 + 0x20 + (int)param_1 * 0xb0);
  iVar7 = DAT_004e0410 + iVar1 * 0x50;
  iVar6 = *(int *)(iVar7 + 0x14);
  if ((((iVar6 < 0) && (iVar6 = *(int *)(iVar7 + 0x1c), iVar6 < 0)) &&
      (iVar6 = *(int *)(iVar7 + 0x18), iVar6 < 0)) && (iVar6 = *(int *)(iVar7 + 0x20), iVar6 < 0)) {
    uVar9 = FUN_00401660(param_1,local_c);
    if ((0x400 < (int)uVar9) && ((int)uVar9 < 0xc00)) {
      return CONCAT44((int)(uVar9 >> 0x20),1);
    }
  }
  else {
    FUN_0040f240(iVar6,local_c);
    fVar3 = local_4;
    fVar2 = local_c[0];
    FUN_0040f240(iVar1,local_c);
    iVar1 = *(int *)(DAT_004de6c8 + 8 + (int)param_1 * 0xb0);
    fVar2 = fVar2 - local_c[0];
    fVar3 = fVar3 - local_4;
    uVar8 = DAT_005054c0 + iVar1;
    fVar4 = *param_2 - *(float *)(uVar8 + 0x50 + iVar1 * 0xa8);
    fVar5 = param_2[2] - *(float *)(uVar8 + 0x58 + iVar1 * 0xa8);
    uVar9 = (ulonglong)uVar8 << 0x20;
    if ((fVar5 * fVar3 + fVar4 * fVar2) /
        (SQRT(fVar3 * fVar3 + fVar2 * fVar2) + SQRT(fVar5 * fVar5 + fVar4 * fVar4)) < 0.0) {
      return CONCAT44(uVar8,1);
    }
  }
  return uVar9 & 0xffffffff00000000;
}


