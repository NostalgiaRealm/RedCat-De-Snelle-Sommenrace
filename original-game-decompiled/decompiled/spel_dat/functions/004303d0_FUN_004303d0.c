
/* ==== FUN_004303d0 @ 004303d0 ==== 
 * signature: undefined __stdcall FUN_004303d0(void)
 * body: 004303d0-00430537
 */

void FUN_004303d0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  longlong lVar8;
  
  if (DAT_0050b560 == 0) {
    FUN_00483730((byte *)s__s__d___collision_not_active_err_004b3c98);
  }
  fVar3 = DAT_0050b578;
  fVar2 = DAT_0050b570;
  fVar6 = DAT_005005d8;
  fVar5 = DAT_005005d4;
  fVar4 = DAT_005005d0;
  lVar8 = __ftol();
  iVar7 = (DAT_004c2d20 & (uint)lVar8) * 4;
  fVar1 = *(float *)(iVar7 + DAT_00530580) * fVar2 - *(float *)(iVar7 + DAT_00530538) * fVar3;
  fVar3 = *(float *)(iVar7 + DAT_00530580) * fVar3 + *(float *)(iVar7 + DAT_00530538) * fVar2;
  fVar2 = SQRT(fVar1 * fVar1 + fVar3 * fVar3);
  FUN_00425a90(fVar4 + fVar1,fVar5 + 3.0,fVar6 + fVar3,fVar1 / fVar2,0.0 / fVar2,fVar3 / fVar2);
  return;
}


