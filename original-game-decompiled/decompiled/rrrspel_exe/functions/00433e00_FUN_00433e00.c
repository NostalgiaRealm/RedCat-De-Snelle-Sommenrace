
/* ==== FUN_00433e00 @ 00433e00 ==== 
 * signature: undefined __cdecl FUN_00433e00(float * param_1, int param_2, int param_3, int param_4, float param_5, int param_6)
 * body: 00433e00-00434213
 */

void __cdecl
FUN_00433e00(float *param_1,int param_2,int param_3,int param_4,float param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  float10 fVar8;
  int local_364;
  int local_360;
  float local_35c;
  float local_358;
  float local_354;
  float local_350;
  float local_34c;
  float local_348;
  undefined4 local_340 [7];
  float local_324 [201];
  
  iVar1 = FUN_00433a80(param_2);
  puVar5 = &DAT_004e1cf8 + iVar1 * 0xd0;
  puVar6 = local_340;
  for (iVar3 = 0xd0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar1 = FUN_00433a80(param_2);
  if (*(int *)(&DAT_004e1d0c + iVar1 * 0x340) < 1) {
    FUN_00465b80(s__s___d__Path_contains_no_points__0049801c);
  }
  iVar1 = FUN_00433a80(param_2);
  if (*(int *)(&DAT_004e1d0c + iVar1 * 0x340) == 1) {
    *param_1 = local_324[0];
    param_1[1] = local_324[1];
    param_1[2] = local_324[2];
    return;
  }
  if (param_6 == 0) {
    iVar1 = FUN_00433a80(param_2);
    local_360 = *(int *)(&DAT_004e1d0c + iVar1 * 0x340) + -1;
  }
  else {
    iVar1 = FUN_00433a80(param_2);
    local_360 = *(int *)(&DAT_004e1d0c + iVar1 * 0x340);
  }
  local_360 = param_3 / local_360;
  iVar1 = param_4 / local_360;
  if (param_6 == 0) {
    iVar3 = FUN_00433a80(param_2);
    if (*(int *)(&DAT_004e1d0c + iVar3 * 0x340) + -2 < iVar1) {
      iVar1 = FUN_00433a80(param_2);
      iVar1 = *(int *)(&DAT_004e1d0c + iVar1 * 0x340) + -2;
    }
  }
  else {
    iVar3 = FUN_00433a80(param_2);
    if (*(int *)(&DAT_004e1d0c + iVar3 * 0x340) + -1 < iVar1) {
      iVar1 = FUN_00433a80(param_2);
      iVar1 = *(int *)(&DAT_004e1d0c + iVar1 * 0x340) + -1;
    }
  }
  local_364 = param_4 - local_360 * iVar1;
  if (local_364 < 0) {
    local_364 = 0;
  }
  if (local_360 <= local_364) {
    local_360 = local_364 + 1;
  }
  iVar3 = iVar1 + -1;
  iVar4 = iVar1 + 1;
  iVar7 = iVar1 + 2;
  if (param_6 == 0) {
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    iVar2 = FUN_00433a80(param_2);
    if (*(int *)(&DAT_004e1d0c + iVar2 * 0x340) + -1 < iVar4) {
      iVar4 = FUN_00433a80(param_2);
      iVar4 = *(int *)(&DAT_004e1d0c + iVar4 * 0x340) + -1;
    }
    iVar2 = FUN_00433a80(param_2);
    if (*(int *)(&DAT_004e1d0c + iVar2 * 0x340) + -1 < iVar7) {
      iVar7 = FUN_00433a80(param_2);
      iVar7 = *(int *)(&DAT_004e1d0c + iVar7 * 0x340) + -1;
    }
  }
  else {
    if (iVar3 < 0) {
      iVar3 = FUN_00433a80(param_2);
      iVar3 = *(int *)(&DAT_004e1d0c + iVar3 * 0x340) + -1;
    }
    iVar2 = FUN_00433a80(param_2);
    if (*(int *)(&DAT_004e1d0c + iVar2 * 0x340) + -1 < iVar4) {
      iVar4 = 0;
      iVar7 = 1;
    }
    else {
      iVar2 = FUN_00433a80(param_2);
      if (*(int *)(&DAT_004e1d0c + iVar2 * 0x340) + -1 < iVar7) {
        iVar7 = 0;
      }
    }
  }
  local_35c = local_324[iVar1 * 4];
  local_358 = local_324[iVar4 * 4];
  local_354 = (local_324[iVar4 * 4] - local_324[iVar3 * 4]) * param_5;
  local_350 = (local_324[iVar7 * 4] - local_324[iVar1 * 4]) * param_5;
  fVar8 = FUN_00434220(&local_35c,local_364,local_360);
  local_35c = local_324[iVar1 * 4 + 1];
  local_358 = local_324[iVar4 * 4 + 1];
  local_354 = (local_324[iVar4 * 4 + 1] - local_324[iVar3 * 4 + 1]) * param_5;
  local_350 = (local_324[iVar7 * 4 + 1] - local_324[iVar1 * 4 + 1]) * param_5;
  local_34c = (float)fVar8;
  fVar8 = FUN_00434220(&local_35c,local_364,local_360);
  local_35c = local_324[iVar1 * 4 + 2];
  local_358 = local_324[iVar4 * 4 + 2];
  local_354 = (local_324[iVar4 * 4 + 2] - local_324[iVar3 * 4 + 2]) * param_5;
  local_350 = (local_324[iVar7 * 4 + 2] - local_324[iVar1 * 4 + 2]) * param_5;
  local_348 = (float)fVar8;
  fVar8 = FUN_00434220(&local_35c,local_364,local_360);
  *param_1 = local_34c;
  param_1[1] = local_348;
  param_1[2] = (float)fVar8;
  return;
}


