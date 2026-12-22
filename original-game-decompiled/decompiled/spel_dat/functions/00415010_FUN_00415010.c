
/* ==== FUN_00415010 @ 00415010 ==== 
 * signature: undefined __cdecl FUN_00415010(int param_1, float param_2, float param_3, float param_4)
 * body: 00415010-004151b9
 */

void __cdecl FUN_00415010(int param_1,float param_2,float param_3,float param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  longlong lVar7;
  
  if (DAT_00500196 == 8) {
    FUN_004137d0(param_1);
    return;
  }
  if (DAT_00500196 != 0) {
    DAT_00500580 = 1;
    param_2 = 0.0;
    param_3 = 0.0;
  }
  DAT_004cb844 = 0;
  iVar5 = param_1 * 0xc4;
  fVar2 = *(float *)(iVar5 + 0x98 + DAT_00509728);
  fVar3 = *(float *)(iVar5 + 0x90 + DAT_00509728);
  pfVar1 = (float *)(iVar5 + 0x98 + DAT_00509728);
  fVar2 = fVar2 * fVar2 + fVar3 * fVar3;
  if (100.0 <= fVar2) {
    if (fVar2 < 20.0) {
      param_4 = ((3.0 - fVar2 * 0.15) + 1.0) * param_4;
      fVar6 = FUN_00464af0(0x509578);
      *pfVar1 = (float)((float10)*pfVar1 -
                       fVar6 * (float10)*(float *)(iVar5 + 0x98 + DAT_00509728) * (float10)0.1);
    }
    FUN_00414ac0(param_1,param_4);
  }
  else {
    if (fVar2 < 5.0) {
      param_4 = fVar2 * param_4 * 0.2;
    }
    FUN_00414660(param_1,param_4);
  }
  FUN_00414d60(param_1,param_2,param_3);
  FUN_00414ee0(param_1);
  if (*(float *)(iVar5 + 0x98 + DAT_00509728) < -15.0) {
    *(undefined4 *)(iVar5 + 0x98 + DAT_00509728) = 0xc1700000;
  }
  iVar4 = DAT_00509728;
  lVar7 = __ftol();
  DAT_004cb844 = (int)lVar7;
  if (10 < DAT_004cb844) {
    DAT_004cb844 = 10;
  }
  if ((DAT_00500580 != 0) && (1.0 < ABS(*(float *)(iVar5 + 0x98 + iVar4)))) {
    DAT_004cb844 = 10;
  }
  return;
}


