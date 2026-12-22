
/* ==== FUN_004137d0 @ 004137d0 ==== 
 * signature: undefined __cdecl FUN_004137d0(int param_1)
 * body: 004137d0-00413872
 */

void __cdecl FUN_004137d0(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  
  iVar3 = param_1 * 0xc4;
  fVar2 = *(float *)(iVar3 + 0x90 + DAT_00509728);
  pfVar1 = (float *)(iVar3 + 0x90 + DAT_00509728);
  fVar4 = FUN_00464af0(0x509578);
  *pfVar1 = (float)((float10)*pfVar1 - fVar4 * (float10)(fVar2 * 10.0));
  fVar2 = *(float *)(iVar3 + 0x98 + DAT_00509728);
  pfVar1 = (float *)(iVar3 + 0x98 + DAT_00509728);
  fVar4 = FUN_00464af0(0x509578);
  *pfVar1 = (float)((float10)*pfVar1 - fVar4 * (float10)(fVar2 * 10.0));
  fVar2 = *(float *)(iVar3 + 0xa0 + DAT_00509728);
  pfVar1 = (float *)(iVar3 + 0xa0 + DAT_00509728);
  fVar4 = FUN_00464af0(0x509578);
  *pfVar1 = (float)((float10)*pfVar1 - fVar4 * (float10)(fVar2 * 10.0));
  return;
}


