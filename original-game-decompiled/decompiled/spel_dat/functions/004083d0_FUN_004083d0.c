
/* ==== FUN_004083d0 @ 004083d0 ==== 
 * signature: undefined __cdecl FUN_004083d0(char * param_1)
 * body: 004083d0-004084a5
 */

void __cdecl FUN_004083d0(char *param_1)

{
  float *pfVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  int local_4;
  
  pcVar2 = param_1;
  iVar4 = (&DAT_004cad70)[(int)param_1 * 9];
  uVar3 = FUN_004079c0(param_1,&local_4,(int *)&param_1);
  if ((char)uVar3 == '\x01') {
    FUN_00408050((float)pcVar2,local_4);
    return;
  }
  iVar4 = iVar4 * 0xc4;
  pfVar1 = (float *)(iVar4 + 0x98 + DAT_00509728);
  fVar5 = FUN_00464af0(0x509578);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar5 * (float10)*(float *)(iVar4 + 0x98 + DAT_00509728) * (float10)4.0);
  pfVar1 = (float *)(iVar4 + 0x90 + DAT_00509728);
  fVar5 = FUN_00464af0(0x509578);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar5 * (float10)*(float *)(iVar4 + 0x90 + DAT_00509728) * (float10)4.0);
  pfVar1 = (float *)(iVar4 + 0xa0 + DAT_00509728);
  fVar5 = FUN_00464af0(0x509578);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar5 * (float10)*(float *)(iVar4 + 0xa0 + DAT_00509728) * (float10)5.0);
  return;
}


