
/* ==== FUN_0040bb80 @ 0040bb80 ==== 
 * signature: undefined4 __cdecl FUN_0040bb80(float param_1)
 * body: 0040bb80-0040bd2a
 */

undefined4 __cdecl FUN_0040bb80(float param_1)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  float10 fVar8;
  
  if (0.0 <= *(float *)(&DAT_004ca005 + (int)param_1 * 0xe1)) {
    iVar7 = *(int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1);
    piVar1 = (int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1);
    fVar8 = FUN_00464af0(0x509578);
    iVar3 = DAT_00509728;
    iVar7 = iVar7 * 0xc4;
    *(float *)(&DAT_004ca005 + (int)param_1 * 0xe1) =
         (float)((float10)*(float *)(&DAT_004ca005 + (int)param_1 * 0xe1) - fVar8);
    pfVar2 = (float *)(iVar7 + 0x98 + iVar3);
    if (10.0 < *(float *)(iVar7 + 0x98 + iVar3)) {
      fVar8 = FUN_00464af0(0x509578);
      *pfVar2 = (float)((float10)*pfVar2 -
                       fVar8 * (float10)*(float *)(iVar7 + 0x98 + DAT_00509728) * (float10)1.5);
      iVar3 = DAT_00509728;
      if (*(float *)(iVar7 + 0x98 + DAT_00509728) < 10.0) {
        *(undefined4 *)(iVar7 + 0x98 + DAT_00509728) = 0x41200000;
        iVar3 = DAT_00509728;
      }
    }
    iVar3 = FUN_00465ba0((void *)(iVar3 + iVar7),2);
    iVar7 = (int)param_1 * 0xe1;
    if (((&DAT_004ca04c)[(int)param_1 * 0xe1] != '\0') &&
       (*(float *)(DAT_005304e8 + iVar3 * 0xa9 + 0x60) <= 0.0)) {
      puVar4 = FUN_0044dca0();
      FUN_0044e080(puVar4,(int)param_1);
      (&DAT_004ca04c)[iVar7] = 0;
    }
    FUN_00412a30(*piVar1);
    FUN_00412840(*piVar1);
    uVar5 = FUN_00412720(*piVar1);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  *(undefined4 *)(&DAT_004c9fb4 + (int)param_1 * 0xe1) = 0;
  *(undefined4 *)(&DAT_004c9fa8 + (int)param_1 * 0xe1) = 0;
  *(undefined4 *)(&DAT_004c9fb0 + (int)param_1 * 0xe1) = 0;
  FUN_00413f50(param_1);
  FUN_00412a30(*(int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1));
  FUN_00412840(*(int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1));
  uVar5 = FUN_00412720(*(int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1));
  uVar6 = CONCAT31((int3)((uint)uVar5 >> 8),(&DAT_004ca04c)[(int)param_1 * 0xe1]);
  iVar7 = (int)param_1 * 0xe1;
  if ((&DAT_004ca04c)[(int)param_1 * 0xe1] != '\0') {
    puVar4 = FUN_0044dca0();
    uVar6 = FUN_0044e080(puVar4,(int)param_1);
    (&DAT_004ca04c)[iVar7] = 0;
  }
  return uVar6 & 0xffffff00;
}


