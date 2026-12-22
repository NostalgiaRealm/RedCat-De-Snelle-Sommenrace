
/* ==== FUN_00418bd0 @ 00418bd0 ==== 
 * signature: undefined __cdecl FUN_00418bd0(float param_1)
 * body: 00418bd0-00418d48
 */

void __cdecl FUN_00418bd0(float param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  int local_8;
  int local_4;
  
  fVar1 = param_1;
  FUN_004194c0(param_1);
  FUN_00419ef0((int)fVar1);
  param_1 = 0.0;
  iVar3 = *(int *)(DAT_00509728 + 0x1c + DAT_005005b0 * 0xc4) * 0x984;
  iVar2 = DAT_005304e8 + *(int *)(DAT_00509728 + DAT_005005b0 * 0xc4 + 0xc) * 0xa9;
  FUN_0046a880((void *)(iVar3 + DAT_0050b428),*(float **)(iVar2 + 0x50),
               *(undefined4 *)(iVar2 + 0x54),*(float *)(iVar2 + 0x58),(int *)&param_1,&local_4,
               &local_8);
  iVar2 = DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + DAT_005005b0 * 0xc4) * 0xa9;
  fVar4 = FUN_0046aa60(iVar3 + DAT_0050b428,*(float *)(iVar2 + 0x50),*(undefined4 *)(iVar2 + 0x54),
                       *(float *)(iVar2 + 0x58),local_4,local_8);
  if ((((DAT_00500658 != '\0') ||
       (*(int *)(*(int *)(DAT_00509728 + 0x24 + (int)fVar1 * 0xc4) * 0x50 + 4 + DAT_0050b3e0) ==
        0x44)) && ((float10)*(float *)(iVar2 + 0x54) - fVar4 < (float10)2.5)) &&
     (4.0 < ABS(*(float *)(DAT_00509728 + 0x98 + DAT_005005b0 * 0xc4)))) {
    FUN_0041a060((int)fVar1);
  }
  if (DAT_00500659 != '\0') {
    FUN_0041a1d0((int)fVar1);
  }
  return;
}


