
/* ==== FUN_004125a0 @ 004125a0 ==== 
 * signature: undefined __cdecl FUN_004125a0(int param_1, float param_2, int param_3, int param_4, float * param_5, float param_6)
 * body: 004125a0-0041271e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_004125a0(int param_1,float param_2,int param_3,int param_4,float *param_5,float param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  longlong lVar8;
  
  iVar3 = param_1 * 0xb0;
  fVar2 = *(float *)(DAT_004e6030 + iVar3 + 0x84);
  fVar4 = (float10)*(float *)(&DAT_0048a84e + DAT_004dd324 * 0x12e) *
          (float10)*(float *)(param_3 + 4);
  fVar5 = (float10)_DAT_0048a78c;
  if (0.0 <= fVar2) {
    fVar6 = (float10)1.0;
  }
  else {
    fVar6 = (float10)-1.0;
  }
  fVar7 = (float10)fcos((float10)param_2);
  *(float *)(param_4 + 8) = (float)(-fVar6 * ABS(ABS(fVar4 * (float10)_DAT_0048a790) * fVar7));
  if (0.0 <= param_6) {
    fVar6 = (float10)1.0;
  }
  else {
    fVar6 = (float10)-1.0;
  }
  fVar7 = (float10)fsin((float10)param_2);
  fVar4 = -fVar6 * ABS(fVar7 * (float10)(float)ABS(fVar5 * fVar4));
  fVar1 = (float)fVar4;
  *param_5 = (float)fVar4;
  if (((_DAT_004a926c != 0.0) && (fVar1 / _DAT_004a926c < 0.0)) &&
     (1000.0 < ABS(fVar1 - _DAT_004a926c))) {
    *(float *)(DAT_004e6030 + 0x7c + iVar3) =
         *(float *)(DAT_004e6030 + 0x7c + iVar3) - *(float *)(DAT_004e6030 + 0x7c + iVar3);
  }
  _DAT_004a926c = *param_5;
  if (_DAT_0048a784 < ABS(fVar2)) {
    DAT_004a9884 = 10;
    return;
  }
  lVar8 = __ftol();
  DAT_004a9884 = (int)lVar8;
  return;
}


