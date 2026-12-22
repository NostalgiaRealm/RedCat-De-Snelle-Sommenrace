
/* ==== FUN_00414d60 @ 00414d60 ==== 
 * signature: undefined __cdecl FUN_00414d60(int param_1, float param_2, float param_3)
 * body: 00414d60-00414ed1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00414d60(int param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  longlong lVar6;
  float local_1c;
  undefined4 local_c [3];
  
  lVar6 = __ftol();
  iVar5 = param_1 * 0xc4;
  if (*(float *)(iVar5 + 0x98 + DAT_00509728) < 0.0) {
    _DAT_004cbe20 = 4000.0;
  }
  pfVar4 = (float *)FUN_00414b90(local_c,0,param_2,param_3);
  fVar2 = *pfVar4;
  fVar3 = pfVar4[1];
  local_1c = pfVar4[2];
  pfVar4 = (float *)FUN_00414c50(local_c,param_1);
  local_1c = local_1c + pfVar4[2];
  _DAT_004cbe20 = (float)(int)lVar6;
  if (DAT_00500580 != 0) {
    fVar1 = *(float *)(iVar5 + 0x98 + DAT_00509728);
    if (*(float *)(iVar5 + 0x98 + DAT_00509728) <= 0.0) {
      if (fVar1 <= -10.0) {
        local_1c = local_1c + 30000.0;
        goto LAB_00414e91;
      }
    }
    else if (10.0 <= fVar1) {
      local_1c = local_1c - 30000.0;
      goto LAB_00414e91;
    }
    local_1c = local_1c - *(float *)(iVar5 + 0x98 + DAT_00509728) * 1000.0;
  }
LAB_00414e91:
  FUN_004149e0(param_1,fVar2 + *pfVar4,fVar3 + pfVar4[1],local_1c,0.0,0.0,0.0);
  return;
}


