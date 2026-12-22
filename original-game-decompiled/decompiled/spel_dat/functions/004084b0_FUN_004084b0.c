
/* ==== FUN_004084b0 @ 004084b0 ==== 
 * signature: undefined __cdecl FUN_004084b0(int param_1)
 * body: 004084b0-00408521
 */

void __cdecl FUN_004084b0(int param_1)

{
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = (&DAT_004cad70)[param_1 * 9] * 0xc4;
  pfVar1 = (float *)(iVar2 + 0x98 + DAT_00509728);
  fVar3 = FUN_00464af0(0x509578);
  *pfVar1 = (float)((float10)*pfVar1 - fVar3 * (float10)*pfVar1 * (float10)3.0);
  pfVar1 = (float *)(iVar2 + 0xa0 + DAT_00509728);
  fVar3 = FUN_00464af0(0x509578);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar3 * (float10)*(float *)(iVar2 + 0xa0 + DAT_00509728) * (float10)3.0);
  return;
}


