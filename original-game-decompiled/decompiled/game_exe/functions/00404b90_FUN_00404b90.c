
/* ==== FUN_00404b90 @ 00404b90 ==== 
 * signature: bool __cdecl FUN_00404b90(int * param_1, float * param_2, int param_3, int param_4)
 * body: 00404b90-00404cb3
 */

bool __cdecl FUN_00404b90(int *param_1,float *param_2,int param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float local_14;
  int local_10;
  
  iVar11 = 0;
  local_10 = -1;
  local_14 = 3.4e+38;
  iVar9 = *(int *)(param_4 * 0xb0 + 8 + DAT_004de6c8);
  iVar1 = DAT_005054c0 + iVar9 + 0x50 + iVar9 * 0xa8;
  fVar2 = *(float *)(DAT_005054c0 + iVar9 + 0x50 + iVar9 * 0xa8);
  fVar3 = *(float *)(iVar1 + 4);
  fVar4 = *(float *)(iVar1 + 8);
  iVar1 = *(int *)(DAT_004e0410 + 0x24 + param_3 * 0x50);
  iVar9 = -1;
  if (0 < iVar1) {
    do {
      iVar8 = FUN_00444700((void *)(DAT_004e0410 + param_3 * 0x50),iVar11);
      iVar9 = *(int *)(iVar8 * 0xb0 + 8 + DAT_004de6c8);
      iVar10 = DAT_005054c0 + iVar9;
      fVar5 = *(float *)(iVar10 + 0x50 + iVar9 * 0xa8) - fVar2;
      fVar7 = *(float *)(iVar10 + 0x54 + iVar9 * 0xa8) - fVar3;
      fVar6 = *(float *)(iVar10 + iVar9 * 0xa8 + 0x58) - fVar4;
      fVar5 = SQRT(fVar6 * fVar6 + fVar7 * fVar7 + fVar5 * fVar5);
      if (fVar5 < local_14) {
        local_14 = fVar5;
        local_10 = iVar8;
      }
      iVar11 = iVar11 + 1;
      iVar9 = local_10;
    } while (iVar11 < iVar1);
  }
  *param_1 = iVar9;
  *param_2 = local_14;
  return iVar9 != -1;
}


