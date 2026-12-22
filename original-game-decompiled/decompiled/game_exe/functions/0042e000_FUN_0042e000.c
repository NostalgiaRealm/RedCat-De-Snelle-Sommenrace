
/* ==== FUN_0042e000 @ 0042e000 ==== 
 * signature: undefined __stdcall FUN_0042e000(void)
 * body: 0042e000-0042e194
 */

void FUN_0042e000(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  longlong lVar8;
  
  if (DAT_004e0558 == 0) {
    FUN_004611f0(s__s__d___collision_not_active_err_0048e5e4);
  }
  fVar3 = DAT_004e0570;
  fVar2 = DAT_004e0568;
  fVar6 = DAT_004d5c10;
  fVar5 = DAT_004d5c0c;
  fVar4 = DAT_004d5c08;
  lVar8 = __ftol();
  iVar7 = ((uint)lVar8 & DAT_00496294) * 4;
  fVar1 = *(float *)(DAT_00505558 + iVar7) * fVar2 - *(float *)(DAT_00505510 + iVar7) * fVar3;
  fVar3 = *(float *)(DAT_00505510 + iVar7) * fVar2 + *(float *)(DAT_00505558 + iVar7) * fVar3;
  fVar2 = SQRT(fVar3 * fVar3 + fVar1 * fVar1);
  FUN_00424ec0(fVar1 + fVar4,fVar5 - -3.0,fVar3 + fVar6,fVar1 / fVar2,0.0 / fVar2,fVar3 / fVar2);
  return;
}


