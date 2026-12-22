
/* ==== FUN_00405eb0 @ 00405eb0 ==== 
 * signature: undefined8 __cdecl FUN_00405eb0(int param_1, float * param_2)
 * body: 00405eb0-00405ffc
 */

undefined8 __cdecl FUN_00405eb0(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  float local_18 [2];
  float local_10;
  
  iVar1 = *(int *)(param_1 * 0xc4 + 0x24 + DAT_00509728);
  iVar7 = iVar1 * 0x50 + DAT_0050b3e0;
  iVar6 = *(int *)(iVar7 + 0x14);
  if ((((iVar6 < 0) && (iVar6 = *(int *)(iVar7 + 0x1c), iVar6 < 0)) &&
      (iVar6 = *(int *)(iVar7 + 0x18), iVar6 < 0)) && (iVar6 = *(int *)(iVar7 + 0x20), iVar6 < 0)) {
    uVar8 = FUN_004012f0(param_1,local_18);
    if ((0x400 < (int)uVar8) && ((int)uVar8 < 0xc00)) {
      return CONCAT44((int)(uVar8 >> 0x20),1);
    }
  }
  else {
    FUN_00411b40(iVar6,local_18);
    fVar3 = local_10;
    fVar2 = local_18[0];
    FUN_00411b40(iVar1,local_18);
    fVar2 = fVar2 - local_18[0];
    iVar1 = *(int *)(param_1 * 0xc4 + 0xc + DAT_00509728);
    fVar3 = fVar3 - local_10;
    fVar4 = *param_2 - *(float *)(DAT_005304e8 + iVar1 + 0x50 + iVar1 * 0xa8);
    fVar5 = param_2[2] - *(float *)(DAT_005304e8 + iVar1 + 0x58 + iVar1 * 0xa8);
    uVar8 = (ulonglong)(uint)(iVar1 * 0x15) << 0x20;
    if ((fVar4 * fVar2 + fVar5 * fVar3) /
        (SQRT(fVar2 * fVar2 + fVar3 * fVar3) + SQRT(fVar4 * fVar4 + fVar5 * fVar5)) < 0.0) {
      return CONCAT44(iVar1 * 0x15,1);
    }
  }
  return uVar8 & 0xffffffff00000000;
}


