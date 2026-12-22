
/* ==== FUN_00414660 @ 00414660 ==== 
 * signature: undefined __cdecl FUN_00414660(int param_1, float param_2)
 * body: 00414660-00414729
 */

void __cdecl FUN_00414660(int param_1,float param_2)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  
  iVar4 = param_1 * 0xc4;
  iVar1 = iVar4 + DAT_00509728;
  fVar5 = FUN_00464af0(0x509578);
  fVar3 = *(float *)(iVar1 + 0xa0);
  if (0.0 <= *(float *)(iVar1 + 0x98)) {
    fVar6 = FUN_00464af0(0x509578);
    fVar6 = fVar6 * (float10)param_2 * (float10)0.05;
  }
  else {
    fVar6 = FUN_00464af0(0x509578);
    fVar6 = fVar6 * (float10)param_2 * (float10)-0.05;
  }
  *(float *)(iVar4 + 0xa0 + DAT_00509728) =
       *(float *)(iVar4 + 0xa0 + DAT_00509728) - (float)(fVar5 * (float10)fVar3 * (float10)3.0);
  *(float *)(iVar4 + 0xa0 + DAT_00509728) =
       (float)((float10)*(float *)(iVar4 + 0xa0 + DAT_00509728) - fVar6);
  pfVar2 = (float *)(iVar4 + 0x90 + DAT_00509728);
  fVar5 = FUN_00464af0(0x509578);
  *pfVar2 = (float)((float10)*pfVar2 -
                   fVar5 * (float10)*(float *)(iVar4 + 0x90 + DAT_00509728) * (float10)4.0);
  return;
}


