
/* ==== FUN_004045d0 @ 004045d0 ==== 
 * signature: undefined __cdecl FUN_004045d0(int param_1, int param_2, float param_3, int param_4)
 * body: 004045d0-004049ab
 */

void __cdecl FUN_004045d0(int param_1,int param_2,float param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  
  fVar10 = param_3;
  local_2c = -NAN;
  local_28 = -NAN;
  iVar13 = param_2 * 0x50;
  local_34 = 3.4e+38;
  local_30 = 3.4e+38;
  iVar1 = *(int *)(DAT_004e0410 + 0x24 + iVar13);
  if (param_4 == 1) {
    if (iVar1 == 0) {
      FUN_004611f0(s__s__d___Zero_obstacles_in_my_way_00481658);
    }
    else if (iVar1 == 1) {
      fVar10 = (float)FUN_00444700((void *)(DAT_004e0410 + iVar13),0);
      if (param_3 != fVar10) {
        FUN_004611f0(s__s__d___Obstacle_found_in_my_way_004816c0);
      }
    }
    else {
      iVar12 = 0;
      iVar11 = *(int *)((int)param_3 * 0xb0 + 8 + DAT_004de6c8);
      iVar9 = DAT_005054c0 + iVar11 + 0x50 + iVar11 * 0xa8;
      fVar2 = *(float *)(DAT_005054c0 + iVar11 + 0x50 + iVar11 * 0xa8);
      fVar3 = *(float *)(iVar9 + 4);
      fVar4 = *(float *)(iVar9 + 8);
      if (0 < iVar1) {
        do {
          fVar8 = (float)FUN_00444700((void *)(DAT_004e0410 + iVar13),iVar12);
          if (fVar8 != fVar10) {
            iVar9 = FUN_004049b0((int)fVar8,(int)fVar10);
            if (iVar9 == 1) {
              if (param_3 < local_34) {
                iVar9 = *(int *)((int)fVar8 * 0xb0 + 8 + DAT_004de6c8);
                iVar11 = DAT_005054c0 + iVar9;
                fVar7 = *(float *)(iVar11 + 0x50 + iVar9 * 0xa8) - fVar2;
                fVar5 = *(float *)(iVar11 + 0x54 + iVar9 * 0xa8) - fVar3;
                fVar6 = *(float *)(iVar11 + iVar9 * 0xa8 + 0x58) - fVar4;
                param_3 = SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7);
                local_34 = param_3;
                local_2c = fVar8;
              }
            }
            else if (param_3 < local_30) {
              iVar9 = *(int *)((int)fVar8 * 0xb0 + 8 + DAT_004de6c8);
              iVar11 = DAT_005054c0 + iVar9;
              fVar7 = *(float *)(iVar11 + 0x50 + iVar9 * 0xa8) - fVar2;
              fVar5 = *(float *)(iVar11 + 0x54 + iVar9 * 0xa8) - fVar3;
              fVar6 = *(float *)(iVar11 + iVar9 * 0xa8 + 0x58) - fVar4;
              param_3 = SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7);
              local_30 = param_3;
              local_28 = fVar8;
            }
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar1);
      }
    }
  }
  else {
    iVar12 = 0;
    iVar11 = *(int *)((int)param_3 * 0xb0 + 8 + DAT_004de6c8);
    iVar9 = DAT_005054c0 + iVar11 + 0x50 + iVar11 * 0xa8;
    fVar2 = *(float *)(DAT_005054c0 + iVar11 + 0x50 + iVar11 * 0xa8);
    fVar3 = *(float *)(iVar9 + 4);
    fVar4 = *(float *)(iVar9 + 8);
    if (0 < iVar1) {
      do {
        fVar8 = (float)FUN_00444700((void *)(DAT_004e0410 + iVar13),iVar12);
        if (fVar8 == fVar10) {
          FUN_004611f0(s__s__d___Found_myself__object__d__0048172c);
        }
        iVar9 = FUN_004049b0((int)fVar8,(int)fVar10);
        if (iVar9 == 1) {
          if (param_3 < local_34) {
            iVar9 = *(int *)((int)fVar8 * 0xb0 + 8 + DAT_004de6c8);
            iVar11 = DAT_005054c0 + iVar9;
            fVar7 = *(float *)(iVar11 + 0x50 + iVar9 * 0xa8) - fVar2;
            fVar5 = *(float *)(iVar11 + 0x54 + iVar9 * 0xa8) - fVar3;
            fVar6 = *(float *)(iVar11 + iVar9 * 0xa8 + 0x58) - fVar4;
            param_3 = SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7);
            local_34 = param_3;
            local_2c = fVar8;
          }
        }
        else if (param_3 < local_30) {
          iVar9 = *(int *)((int)fVar8 * 0xb0 + 8 + DAT_004de6c8);
          iVar11 = DAT_005054c0 + iVar9;
          fVar7 = *(float *)(iVar11 + 0x50 + iVar9 * 0xa8) - fVar2;
          fVar5 = *(float *)(iVar11 + 0x54 + iVar9 * 0xa8) - fVar3;
          fVar6 = *(float *)(iVar11 + iVar9 * 0xa8 + 0x58) - fVar4;
          param_3 = SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7);
          local_30 = param_3;
          local_28 = fVar8;
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < iVar1);
    }
  }
  *(float *)(param_1 + 8) = local_2c;
  *(float *)(param_1 + 0xc) = local_34;
  *(float *)(param_1 + 0x14) = local_28;
  *(float *)(param_1 + 0x18) = local_30;
  return;
}


