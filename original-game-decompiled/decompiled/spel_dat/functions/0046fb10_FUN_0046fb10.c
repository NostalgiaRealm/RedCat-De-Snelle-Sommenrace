
/* ==== FUN_0046fb10 @ 0046fb10 ==== 
 * signature: float10 __cdecl FUN_0046fb10(int param_1, undefined4 * param_2, float param_3)
 * body: 0046fb10-0046ffa7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_0046fb10(int param_1,undefined4 *param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  longlong lVar8;
  float local_b8;
  int local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_5c;
  float local_58 [12];
  float local_28;
  float local_24;
  float local_20;
  uint local_14;
  float local_4;
  
  local_b8 = 1.0;
  local_a4 = 0;
  FUN_0046ec90();
  _DAT_0050b478 = 0;
  iVar5 = param_1 * 0xc4;
  if (((*(float *)(iVar5 + 0x90 + DAT_00509728) == 0.0) &&
      (*(float *)(iVar5 + 0x98 + DAT_00509728) == 0.0)) &&
     (*(float *)(iVar5 + 0xa0 + DAT_00509728) == 0.0)) {
    *param_2 = 1;
    return (float10)0.0;
  }
  if (*(int *)(iVar5 + 0x3c + DAT_00509728) != 0) {
    DAT_00530448 = 0;
    FUN_0046fa30(param_1);
    FUN_0046f8d0(param_1,local_58);
    local_b4 = 0;
    uVar4 = 0;
    if (0 < DAT_00530448) {
      local_90 = 0;
      pfVar6 = (float *)&DAT_0052c8e8;
      do {
        iVar3 = (DAT_004c2d20 & local_14 - (int)pfVar6[0x11]) * 4;
        pfVar1 = (float *)(iVar5 + 0x98 + DAT_00509728);
        local_84 = local_90;
        local_4 = *(float *)(iVar3 + DAT_00530580) * *pfVar1 +
                  *(float *)(iVar3 + DAT_00530538) * *(float *)(iVar5 + 0x90 + DAT_00509728);
        _DAT_0053044c = 0;
        _DAT_0050b478 = 0;
        local_5c = local_4 * param_3;
        local_94 = (*(float *)(iVar3 + DAT_00530580) * *(float *)(iVar5 + 0x90 + DAT_00509728) -
                   *(float *)(iVar3 + DAT_00530538) * *pfVar1) * param_3 * 10.0;
        local_8c = local_5c * 10.0;
        local_88 = local_94;
        local_80 = local_8c;
        fVar7 = FUN_0046ffb0(pfVar6,local_58,&local_88);
        if (fVar7 < (float10)local_b8) {
          local_b8 = (float)fVar7;
          FUN_0046eb00((float)pfVar6,(int)local_58,(int *)&DAT_0050b478);
        }
        _DAT_0050b478 = 0;
        local_78 = param_3 * *(float *)(iVar5 + 0x94 + DAT_00509728);
        local_74 = param_3 * *(float *)(iVar5 + 0x98 + DAT_00509728);
        local_6c = local_78 * 10.0;
        local_68 = local_74 * 10.0;
        local_b0 = -(param_3 * *(float *)(iVar5 + 0x90 + DAT_00509728) * 10.0);
        local_ac = -local_6c;
        local_a8 = -local_68;
        local_a0 = local_b0;
        local_9c = local_ac;
        local_98 = local_a8;
        fVar7 = FUN_0046ffb0(local_58,pfVar6,&local_b0);
        if (fVar7 < (float10)local_b8) {
          local_b8 = (float)fVar7;
          FUN_0046eb00((float)local_58,(int)pfVar6,(int *)&DAT_0050b478);
        }
        local_b4 = local_b4 + 1;
        pfVar6 = pfVar6 + 0x13;
        uVar4 = local_a4;
      } while (local_b4 < DAT_00530448);
    }
    iVar3 = (DAT_004c2d20 & local_14) * 4;
    local_ac = 0.0;
    pfVar6 = (float *)(iVar5 + 0xa0 + DAT_00509728);
    local_5c = *(float *)(iVar3 + DAT_00530538) * *(float *)(iVar5 + 0x90 + DAT_00509728) +
               *(float *)(iVar3 + DAT_00530580) * *(float *)(iVar5 + 0x98 + DAT_00509728);
    fVar2 = local_b8 * param_3 * 10.0;
    local_a8 = local_5c * fVar2;
    local_28 = (*(float *)(iVar3 + DAT_00530580) * *(float *)(iVar5 + 0x90 + DAT_00509728) -
               *(float *)(iVar3 + DAT_00530538) * *(float *)(iVar5 + 0x98 + DAT_00509728)) * fVar2 +
               local_28;
    local_24 = local_24 + 0.0;
    local_20 = local_20 + local_a8;
    fVar2 = (*pfVar6 * _DAT_004c2d1c * param_3) / 6.2831855;
    if (*pfVar6 <= 0.0) {
      FUN_00491bab((double)fVar2);
    }
    else {
      FUN_00491c7a((double)fVar2);
    }
    lVar8 = __ftol();
    local_14 = local_14 + (int)lVar8;
    if (*(float *)(iVar5 + 0xa0 + DAT_00509728) == 0.0) {
      uVar4 = 0;
    }
    else {
      iVar5 = 0;
      if (0 < DAT_00530448) {
        pfVar6 = (float *)&DAT_0052c8e8;
        do {
          _DAT_0050b478 = 0;
          iVar3 = FUN_00470310(pfVar6,local_58);
          if (iVar3 != 0) {
            iVar3 = FUN_0046eca0();
            if (iVar3 == 0) {
              FUN_004749b0();
            }
            uVar4 = 1;
          }
          _DAT_0050b478 = 0;
          iVar3 = FUN_00470310(local_58,pfVar6);
          if (iVar3 != 0) {
            iVar3 = FUN_0046eca0();
            if (iVar3 == 0) {
              FUN_004749b0();
            }
            uVar4 = 1;
          }
          iVar5 = iVar5 + 1;
          pfVar6 = pfVar6 + 0x13;
        } while (iVar5 < DAT_00530448);
      }
    }
    *param_2 = uVar4;
    return (float10)local_b8;
  }
  *param_2 = 0;
  return (float10)1.0;
}


