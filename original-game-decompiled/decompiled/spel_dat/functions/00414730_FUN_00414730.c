
/* ==== FUN_00414730 @ 00414730 ==== 
 * signature: undefined __cdecl FUN_00414730(int param_1, float param_2, float param_3)
 * body: 00414730-004147d7
 */

void __cdecl FUN_00414730(int param_1,float param_2,float param_3)

{
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar3 = FUN_00464af0(0x509578);
  fVar4 = FUN_00464af0(0x509578);
  iVar2 = param_1 * 0xc4;
  *(float *)(iVar2 + 0x98 + DAT_00509728) =
       (float)(((float10)(float)(fVar3 * (float10)param_2 * (float10)0.1) -
               fVar4 * (float10)param_3 * (float10)0.1) +
              (float10)*(float *)(iVar2 + 0x98 + DAT_00509728));
  if ((param_2 == 0.0) && (param_3 == 0.0)) {
    pfVar1 = (float *)(iVar2 + 0x98 + DAT_00509728);
    fVar3 = FUN_00464af0(0x509578);
    *pfVar1 = (float)((float10)*pfVar1 -
                     fVar3 * (float10)*(float *)(iVar2 + 0x98 + DAT_00509728) * (float10)0.2);
  }
  return;
}


