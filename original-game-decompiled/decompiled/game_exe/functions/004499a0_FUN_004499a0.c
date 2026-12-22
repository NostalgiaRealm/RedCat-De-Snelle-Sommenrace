
/* ==== FUN_004499a0 @ 004499a0 ==== 
 * signature: float10 __cdecl FUN_004499a0(int param_1, undefined4 * param_2, float param_3)
 * body: 004499a0-00449e2e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_004499a0(int param_1,undefined4 *param_2,float param_3)

{
  float *pfVar1;
  double dVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  longlong lVar8;
  int local_a0;
  float local_9c;
  undefined4 local_98;
  float local_7c;
  float local_78;
  float local_74;
  float local_70 [4];
  undefined4 local_60;
  float local_5c;
  float local_54;
  float local_50;
  float local_4c [12];
  float local_1c;
  float local_18;
  float local_14;
  uint local_8;
  
  local_9c = 1.0;
  local_98 = 0;
  FUN_00448cb0();
  _DAT_004e0470 = 0;
  iVar6 = param_1 * 0xb0;
  if (((*(float *)(DAT_004de6c8 + 0x7c + iVar6) == 0.0) &&
      (*(float *)(DAT_004de6c8 + 0x84 + iVar6) == 0.0)) &&
     (*(float *)(DAT_004de6c8 + 0x8c + iVar6) == 0.0)) {
    *param_2 = 1;
    return (float10)0.0;
  }
  if (*(int *)(DAT_004de6c8 + 0x34 + iVar6) != 0) {
    DAT_00505428 = 0;
    FUN_004498d0(param_1);
    FUN_00449780(param_1,local_4c);
    local_a0 = 0;
    if (0 < DAT_00505428) {
      pfVar5 = (float *)&DAT_005018c8;
      do {
        iVar4 = (local_8 - (int)pfVar5[0x11] & DAT_00496294) * 4;
        local_70[1] = 0.0;
        _DAT_0050542c = 0;
        local_5c = *(float *)(DAT_00505558 + iVar4) * *(float *)(DAT_004de6c8 + 0x84 + iVar6) +
                   *(float *)(DAT_00505510 + iVar4) * *(float *)(DAT_004de6c8 + 0x7c + iVar6);
        _DAT_004e0470 = 0;
        local_70[0] = (*(float *)(DAT_00505558 + iVar4) * *(float *)(DAT_004de6c8 + 0x7c + iVar6) -
                      *(float *)(DAT_00505510 + iVar4) * *(float *)(DAT_004de6c8 + 0x84 + iVar6)) *
                      param_3 * 10.0;
        local_70[2] = local_5c * param_3 * 10.0;
        fVar7 = FUN_00449e30(pfVar5,local_4c,local_70);
        if (fVar7 < (float10)local_9c) {
          local_9c = (float)fVar7;
          FUN_00448b30((int)pfVar5,(int)local_4c,(int *)&DAT_004e0470);
        }
        _DAT_004e0470 = 0;
        local_54 = *(float *)(DAT_004de6c8 + 0x80 + iVar6) * param_3;
        local_50 = *(float *)(DAT_004de6c8 + 0x84 + iVar6) * param_3;
        local_7c = -(*(float *)(DAT_004de6c8 + 0x7c + iVar6) * param_3 * 10.0);
        local_78 = -(local_54 * 10.0);
        local_74 = -(local_50 * 10.0);
        fVar7 = FUN_00449e30(local_4c,pfVar5,&local_7c);
        if (fVar7 < (float10)local_9c) {
          local_9c = (float)fVar7;
          FUN_00448b30((int)local_4c,(int)pfVar5,(int *)&DAT_004e0470);
        }
        local_a0 = local_a0 + 1;
        pfVar5 = pfVar5 + 0x13;
      } while (local_a0 < DAT_00505428);
    }
    iVar4 = (local_8 & DAT_00496294) * 4;
    pfVar5 = (float *)(DAT_004de6c8 + 0x7c + iVar6);
    local_60 = 0;
    fVar3 = local_9c * param_3 * 10.0;
    pfVar1 = (float *)(DAT_004de6c8 + 0x8c + iVar6);
    local_1c = (*(float *)(DAT_00505558 + iVar4) * *pfVar5 -
               *(float *)(DAT_00505510 + iVar4) * pfVar5[2]) * fVar3 + local_1c;
    local_14 = (*(float *)(DAT_00505558 + iVar4) * pfVar5[2] +
               *(float *)(DAT_00505510 + iVar4) * *pfVar5) * fVar3 + local_14;
    local_18 = local_18 + 0.0;
    fVar3 = param_3 * _DAT_00496290 * *pfVar1;
    if (*pfVar1 <= 0.0) {
      dVar2 = (double)(fVar3 / 6.2831855);
      FUN_0046e410(SUB84(dVar2,0),(uint)((ulonglong)dVar2 >> 0x20));
    }
    else {
      dVar2 = (double)(fVar3 / 6.2831855);
      FUN_0046e650(SUB84(dVar2,0),(uint)((ulonglong)dVar2 >> 0x20));
    }
    lVar8 = __ftol();
    local_8 = local_8 + (int)lVar8;
    if (*(float *)(DAT_004de6c8 + 0x8c + iVar6) == 0.0) {
      local_98 = 0;
    }
    else {
      iVar6 = 0;
      if (0 < DAT_00505428) {
        pfVar5 = (float *)&DAT_005018c8;
        do {
          _DAT_004e0470 = 0;
          iVar4 = FUN_0044a1a0(pfVar5,local_4c);
          if (iVar4 != 0) {
            iVar4 = FUN_00448cc0();
            if (iVar4 == 0) {
              FUN_0046cc70();
            }
            local_98 = 1;
          }
          _DAT_004e0470 = 0;
          iVar4 = FUN_0044a1a0(local_4c,pfVar5);
          if (iVar4 != 0) {
            iVar4 = FUN_00448cc0();
            if (iVar4 == 0) {
              FUN_0046cc70();
            }
            local_98 = 1;
          }
          iVar6 = iVar6 + 1;
          pfVar5 = pfVar5 + 0x13;
        } while (iVar6 < DAT_00505428);
      }
    }
    *param_2 = local_98;
    return (float10)local_9c;
  }
  *param_2 = 0;
  return (float10)1.0;
}


