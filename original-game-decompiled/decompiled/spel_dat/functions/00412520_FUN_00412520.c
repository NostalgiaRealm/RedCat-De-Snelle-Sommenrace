
/* ==== FUN_00412520 @ 00412520 ==== 
 * signature: float10 __cdecl FUN_00412520(int param_1, int param_2, float * param_3)
 * body: 00412520-0041261b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_00412520(int param_1,int param_2,float *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  
  iVar4 = param_1 * 0xc4;
  if (DAT_00500670 == 0) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = 4.0;
  }
  fVar2 = *(float *)(iVar4 + 0x98 + DAT_00509728) /
          (fVar2 + *(float *)(&DAT_004cb978 + (param_2 + DAT_005005b4 * 0x1f + DAT_00500680 * 6) * 4
                             ));
  *param_3 = fVar2;
  fVar3 = (1.0 - fVar2) *
          *(float *)(&DAT_004cb948 + (param_2 + DAT_005005b4 * 0x1f + DAT_00500680 * 6) * 4);
  _DAT_004cbe20 = ABS(fVar2) * 8200.0 + 800.0;
  if (DAT_00500584 != 0) {
    iVar1 = iVar4 + DAT_00509728;
    if (0.0 < *(float *)(iVar4 + 0x98 + DAT_00509728)) {
      fVar5 = FUN_00464af0(0x509578);
      *(float *)(iVar1 + 0x9c) = (float)(fVar5 * (float10)500.0 + (float10)*(float *)(iVar1 + 0x9c))
      ;
    }
    return (float10)fVar3 + (float10)0.05;
  }
  return (float10)fVar3;
}


