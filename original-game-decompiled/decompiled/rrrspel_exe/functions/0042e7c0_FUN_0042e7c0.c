
/* ==== FUN_0042e7c0 @ 0042e7c0 ==== 
 * signature: undefined __stdcall FUN_0042e7c0(void)
 * body: 0042e7c0-0042e953
 */

void FUN_0042e7c0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  longlong lVar8;
  
  if (DAT_004e7eb0 == 0) {
    FUN_00465b80(s__s__d___collision_not_active_err_004956cc);
  }
  fVar3 = DAT_004e7ec8;
  fVar2 = DAT_004e7ec0;
  fVar6 = DAT_004dd348;
  fVar5 = DAT_004dd344;
  fVar4 = DAT_004dd340;
  lVar8 = __ftol();
  iVar7 = (DAT_0049d8b4 & (uint)lVar8) * 4;
  fVar1 = *(float *)(DAT_0050cec0 + iVar7) * fVar2 - *(float *)(DAT_0050ce78 + iVar7) * fVar3;
  fVar3 = *(float *)(DAT_0050cec0 + iVar7) * fVar3 + *(float *)(DAT_0050ce78 + iVar7) * fVar2;
  fVar2 = SQRT(fVar3 * fVar3 + fVar1 * fVar1);
  FUN_00425450(fVar1 + fVar4,fVar5 - -3.0,fVar3 + fVar6,fVar1 / fVar2,0.0 / fVar2,fVar3 / fVar2);
  return;
}


