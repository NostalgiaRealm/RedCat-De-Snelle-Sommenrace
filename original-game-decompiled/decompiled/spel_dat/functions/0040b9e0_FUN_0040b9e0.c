
/* ==== FUN_0040b9e0 @ 0040b9e0 ==== 
 * signature: uint __cdecl FUN_0040b9e0(float param_1)
 * body: 0040b9e0-0040bb7e
 */

uint __cdecl FUN_0040b9e0(float param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  
  fVar4 = param_1;
  iVar2 = (int)param_1 * 0xe1;
  iVar5 = FUN_0040ca00((int)(&DAT_004ca00a + iVar2));
  param_1 = 1.0;
  if (iVar5 != 0) {
    param_1 = -1.0;
  }
  if (0.0 <= *(float *)(&DAT_004ca005 + (int)fVar4 * 0xe1)) {
    *(undefined4 *)(&DAT_004c9fb4 + (int)fVar4 * 0xe1) = 1;
    fVar7 = FUN_00464af0(0x509578);
    fVar7 = fVar7 * (float10)param_1 * (float10)75.0 +
            (float10)*(float *)(&DAT_004c9fa8 + (int)fVar4 * 0xe1);
    *(float *)(&DAT_004c9fa8 + (int)fVar4 * 0xe1) = (float)fVar7;
    if (fVar7 <= (float10)100.0) {
      if (fVar7 < (float10)-100.0) {
        *(undefined4 *)(&DAT_004c9fa8 + (int)fVar4 * 0xe1) = 0xc2c80000;
      }
    }
    else {
      *(undefined4 *)(&DAT_004c9fa8 + (int)fVar4 * 0xe1) = 0x42c80000;
    }
    *(undefined4 *)(&DAT_004c9fac + (int)fVar4 * 0xe1) = 0;
    *(undefined4 *)(&DAT_004c9fb0 + (int)fVar4 * 0xe1) = 0;
    FUN_00413f50(fVar4);
    piVar1 = (int *)((int)&DAT_004c9f70 + (int)fVar4 * 0xe1);
    FUN_00412a30(*(int *)((int)&DAT_004c9f70 + (int)fVar4 * 0xe1));
    FUN_00412840(*piVar1);
    FUN_00412720(*piVar1);
    fVar7 = FUN_00464af0(0x509578);
    *(float *)(&DAT_004ca005 + (int)fVar4 * 0xe1) =
         (float)((float10)*(float *)(&DAT_004ca005 + (int)fVar4 * 0xe1) - fVar7);
    puVar6 = (undefined4 *)FUN_0044cb20();
    FUN_0044d220(puVar6);
    FUN_0040c970((int)(&DAT_004ca00a + iVar2));
    iVar2 = *piVar1;
    *(float *)(DAT_00509728 + 0xa0 + iVar2 * 0xc4) = param_1 * 4.0;
    return CONCAT31((int3)((uint)(iVar2 * 0x31) >> 8),1);
  }
  *(undefined4 *)(&DAT_004c9fb4 + (int)fVar4 * 0xe1) = 0;
  *(undefined4 *)(&DAT_004c9fa8 + (int)fVar4 * 0xe1) = 0;
  *(undefined4 *)(&DAT_004c9fb0 + (int)fVar4 * 0xe1) = 0;
  FUN_00413f50(fVar4);
  piVar1 = (int *)((int)&DAT_004c9f70 + (int)fVar4 * 0xe1);
  FUN_00412a30(*(int *)((int)&DAT_004c9f70 + (int)fVar4 * 0xe1));
  FUN_00412840(*piVar1);
  FUN_00412720(*piVar1);
  uVar3 = DAT_00509728;
  *(undefined4 *)(DAT_00509728 + 0xa0 + *piVar1 * 0xc4) = 0;
  return uVar3 & 0xffffff00;
}


