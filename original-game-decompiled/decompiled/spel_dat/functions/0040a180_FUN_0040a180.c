
/* ==== FUN_0040a180 @ 0040a180 ==== 
 * signature: undefined __cdecl FUN_0040a180(int param_1)
 * body: 0040a180-0040a2d7
 */

void __cdecl FUN_0040a180(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  
  iVar3 = FUN_00468330(*(int *)(DAT_00509728 + 0x1c +
                               *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4),
                       *(int *)(DAT_00509728 + 0x1c + DAT_005005b0 * 0xc4));
  if (0x1e < iVar3) {
    *(undefined4 *)(DAT_00509728 + 0x3c + *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4) = 0;
    FUN_00402720(param_1);
    return;
  }
  FUN_00412a30(*(int *)((int)&DAT_004c9f70 + param_1 * 0xe1));
  FUN_00412720(*(int *)((int)&DAT_004c9f70 + param_1 * 0xe1));
  FUN_00412840(*(int *)((int)&DAT_004c9f70 + param_1 * 0xe1));
  iVar3 = *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1);
  fVar2 = *(float *)(DAT_00509728 + 0x98 + iVar3 * 0xc4);
  pfVar1 = (float *)(DAT_00509728 + 0x98 + iVar3 * 0xc4);
  fVar4 = FUN_00464af0(0x509578);
  *pfVar1 = (float)((float10)*pfVar1 - fVar4 * (float10)(fVar2 * 3.0));
  iVar3 = *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1);
  fVar2 = *(float *)(DAT_00509728 + 0x90 + iVar3 * 0xc4);
  pfVar1 = (float *)(DAT_00509728 + 0x90 + iVar3 * 0xc4);
  fVar4 = FUN_00464af0(0x509578);
  *pfVar1 = (float)((float10)*pfVar1 - fVar4 * (float10)(fVar2 * 3.0));
  iVar3 = *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1);
  fVar2 = *(float *)(DAT_00509728 + 0xa0 + iVar3 * 0xc4);
  pfVar1 = (float *)(DAT_00509728 + 0xa0 + iVar3 * 0xc4);
  fVar4 = FUN_00464af0(0x509578);
  *pfVar1 = (float)((float10)*pfVar1 - fVar4 * (float10)(fVar2 * 3.0));
  return;
}


