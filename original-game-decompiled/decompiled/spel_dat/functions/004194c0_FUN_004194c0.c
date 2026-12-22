
/* ==== FUN_004194c0 @ 004194c0 ==== 
 * signature: undefined __cdecl FUN_004194c0(float param_1)
 * body: 004194c0-004198b6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004194c0(float param_1)

{
  void *this;
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float unaff_EDI;
  float10 fVar8;
  float10 fVar9;
  int local_24;
  int local_20;
  int local_1c;
  float *local_18;
  float local_14;
  float local_10;
  float local_c [3];
  
  iVar7 = (int)param_1 * 0xc4;
  iVar3 = FUN_00465ba0((void *)(iVar7 + DAT_00509728),0);
  fVar2 = ABS(*(float *)(DAT_00530790 + 0x14 +
                        *(int *)(*(int *)(*(int *)(*(int *)(DAT_005304e8 + iVar3 * 0xa9 + 4) * 9 + 4
                                                  + DAT_00530828) + 4) * 0x10 + DAT_005307e0) * 0xbc
                        ));
  this = (void *)(iVar7 + DAT_00509728);
  fVar8 = FUN_00464af0(0x509578);
  fVar9 = (float10)fVar2;
  fVar1 = (float)(((float10)_DAT_004c2d1c / (fVar9 + fVar9)) * fVar8 *
                 (float10)*(float *)((int)this + 0x98));
  iVar3 = FUN_00465ba0(this,0);
  *(float *)(DAT_005304e8 + iVar3 + 0x74 + iVar3 * 0xa8) =
       *(float *)(DAT_005304e8 + iVar3 + 0x74 + iVar3 * 0xa8) - fVar1;
  iVar3 = FUN_00465ba0((void *)(iVar7 + DAT_00509728),1);
  *(float *)(DAT_005304e8 + iVar3 + 0x74 + iVar3 * 0xa8) =
       *(float *)(DAT_005304e8 + iVar3 + 0x74 + iVar3 * 0xa8) - fVar1;
  iVar3 = FUN_00465ba0((void *)(iVar7 + DAT_00509728),2);
  *(float *)(DAT_005304e8 + iVar3 + 0x74 + iVar3 * 0xa8) =
       *(float *)(DAT_005304e8 + iVar3 + 0x74 + iVar3 * 0xa8) - fVar1;
  iVar3 = FUN_00465ba0((void *)(iVar7 + DAT_00509728),3);
  *(float *)(DAT_005304e8 + iVar3 + 0x74 + iVar3 * 0xa8) =
       *(float *)(DAT_005304e8 + iVar3 + 0x74 + iVar3 * 0xa8) - fVar1;
  iVar3 = FUN_00465ba0((void *)(iVar7 + DAT_00509728),0);
  *(float *)(DAT_005304e8 + iVar3 * 0xa9 + 0x78) =
       _DAT_004c2d1c * 0.083333336 * -0.01 * _DAT_00500400;
  iVar3 = FUN_00465ba0((void *)(iVar7 + DAT_00509728),1);
  iVar6 = 0;
  *(float *)(DAT_005304e8 + iVar3 * 0xa9 + 0x78) =
       _DAT_004c2d1c * 0.083333336 * -0.01 * _DAT_00500400;
  iVar3 = *(int *)(iVar7 + 0xc + DAT_00509728);
  do {
    iVar4 = FUN_00465ba0((void *)(iVar7 + DAT_00509728),iVar6);
    iVar4 = iVar4 * 0xa9 + DAT_005304e8;
    local_18 = *(float **)(iVar4 + 0x50);
    local_10 = *(float *)(iVar4 + 0x58);
    local_14 = 0.0;
    pfVar5 = (float *)FUN_004761e0(local_c,(float *)&local_18,DAT_005304e8 + iVar3 * 0xa9 + 0x10);
    iVar4 = *(int *)(iVar7 + 0xc + DAT_00509728);
    local_18 = (float *)(*pfVar5 + *(float *)(DAT_005304e8 + iVar4 + 0x50 + iVar4 * 0xa8));
    iVar4 = DAT_005304e8 + iVar4 + 0x50 + iVar4 * 0xa8;
    local_14 = pfVar5[1] + *(float *)(iVar4 + 4);
    local_10 = pfVar5[2] + *(float *)(iVar4 + 8);
    iVar4 = FUN_0046bea0(&DAT_0050ab18,*(int *)(iVar7 + 0x1c + DAT_00509728),local_18,local_14,
                         local_10,unaff_EDI);
    FUN_0046a880((void *)(iVar4 * 0x984 + DAT_0050b428),local_18,local_14,local_10,&local_1c,
                 &local_20,&local_24);
    fVar8 = FUN_0046aa60(DAT_0050b428 + iVar4 * 0x984,(float)local_18,local_14,local_10,local_20,
                         local_24);
    param_1 = (float)(fVar8 - (float10)local_14);
    if (fVar8 - (float10)local_14 <= (float10)0.5) {
      if (param_1 < -1.11) {
        param_1 = -1.11;
      }
    }
    else {
      param_1 = 0.5;
    }
    iVar4 = FUN_00465ba0((void *)(iVar7 + DAT_00509728),iVar6);
    *(float *)(DAT_005304e8 + iVar4 * 0xa9 + 0x54) = param_1 + fVar2;
    iVar4 = FUN_00465ba0((void *)(iVar7 + DAT_00509728),iVar6);
    FUN_004749d0(DAT_005304e8 + iVar4 * 0xa9);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 4);
  return;
}


