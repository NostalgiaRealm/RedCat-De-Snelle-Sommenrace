
/* ==== FUN_0040b7a0 @ 0040b7a0 ==== 
 * signature: undefined4 __cdecl FUN_0040b7a0(float param_1)
 * body: 0040b7a0-0040b8c3
 */

undefined4 __cdecl FUN_0040b7a0(float param_1)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  float10 fVar7;
  
  if (0.0 <= *(float *)(&DAT_004ca005 + (int)param_1 * 0xe1)) {
    piVar1 = (int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1);
    iVar6 = *piVar1;
    fVar7 = FUN_00464af0(0x509578);
    iVar3 = DAT_00509728;
    iVar6 = iVar6 * 0xc4;
    *(float *)(&DAT_004ca005 + (int)param_1 * 0xe1) =
         (float)((float10)*(float *)(&DAT_004ca005 + (int)param_1 * 0xe1) - fVar7);
    pfVar2 = (float *)(iVar6 + 0x98 + iVar3);
    if (10.0 < *(float *)(iVar6 + 0x98 + iVar3)) {
      fVar7 = FUN_00464af0(0x509578);
      *pfVar2 = (float)((float10)*pfVar2 -
                       fVar7 * (float10)*(float *)(iVar6 + 0x98 + DAT_00509728) * (float10)1.5);
      if (*(float *)(iVar6 + 0x98 + DAT_00509728) < 10.0) {
        *(undefined4 *)(iVar6 + 0x98 + DAT_00509728) = 0x41200000;
      }
    }
    FUN_00412a30(*piVar1);
    FUN_00412840(*piVar1);
    uVar4 = FUN_00412720(*piVar1);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  *(undefined4 *)(&DAT_004c9fb4 + (int)param_1 * 0xe1) = 0;
  *(undefined4 *)(&DAT_004c9fa8 + (int)param_1 * 0xe1) = 0;
  *(undefined4 *)(&DAT_004c9fb0 + (int)param_1 * 0xe1) = 0;
  FUN_00413f50(param_1);
  piVar1 = (int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1);
  FUN_00412a30(*(int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1));
  FUN_00412840(*piVar1);
  uVar5 = FUN_00412720(*piVar1);
  return uVar5 & 0xffffff00;
}


