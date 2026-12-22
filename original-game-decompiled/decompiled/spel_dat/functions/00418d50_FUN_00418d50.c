
/* ==== FUN_00418d50 @ 00418d50 ==== 
 * signature: undefined __cdecl FUN_00418d50(float param_1)
 * body: 00418d50-00418ef8
 */

void __cdecl FUN_00418d50(float param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  int local_c;
  int local_8;
  float local_4;
  
  fVar1 = param_1;
  FUN_004198c0(param_1);
  FUN_00419ef0((int)fVar1);
  pcVar4 = &DAT_004a92c4;
  do {
    if (*(float *)(pcVar4 + -0x60) == fVar1) {
      cVar2 = DAT_00500658;
      if (((int)pcVar4 < 0x4a93a9) && (0x4a92c3 < (int)pcVar4)) {
        cVar2 = *pcVar4;
      }
      if ((cVar2 != '\0') ||
         (*(int *)(*(int *)(DAT_00509728 + 0x24 + (int)fVar1 * 0xc4) * 0x50 + 4 + DAT_0050b3e0) ==
          0x44)) {
        iVar5 = (int)fVar1 * 0xc4;
        param_1 = 0.0;
        iVar6 = *(int *)(iVar5 + 0x1c + DAT_00509728) * 0x984;
        iVar3 = DAT_005304e8 + *(int *)(iVar5 + 0xc + DAT_00509728) * 0xa9;
        FUN_0046a880((void *)(iVar6 + DAT_0050b428),*(float **)(iVar3 + 0x50),
                     *(undefined4 *)(iVar3 + 0x54),*(float *)(iVar3 + 0x58),(int *)&param_1,&local_8
                     ,&local_c);
        iVar3 = *(int *)(iVar5 + 0xc + DAT_00509728);
        local_4 = *(float *)(DAT_005304e8 + iVar3 + 0x54 + iVar3 * 0xa8);
        iVar3 = DAT_005304e8 + iVar3 + iVar3 * 0xa8;
        fVar7 = FUN_0046aa60(DAT_0050b428 + iVar6,*(float *)(iVar3 + 0x50),
                             *(undefined4 *)(iVar3 + 0x54),*(float *)(iVar3 + 0x58),local_8,local_c)
        ;
        if (((float10)local_4 - fVar7 < (float10)2.5) &&
           (4.0 < ABS(*(float *)(iVar5 + 0x98 + DAT_00509728)))) {
          FUN_0041a060((int)fVar1);
        }
      }
      cVar2 = DAT_00500659;
      if ((int)pcVar4 < 0x4a93a9) {
        cVar2 = pcVar4[1];
      }
      if (cVar2 != '\0') {
        FUN_0041a1d0((int)fVar1);
      }
    }
    pcVar4 = pcVar4 + 0x72;
  } while ((int)pcVar4 < 0x4a941a);
  return;
}


