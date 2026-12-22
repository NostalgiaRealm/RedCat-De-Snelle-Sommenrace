
/* ==== FUN_004198c0 @ 004198c0 ==== 
 * signature: undefined __cdecl FUN_004198c0(float param_1)
 * body: 004198c0-00419cde
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004198c0(float param_1)

{
  void *this;
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  
  iVar5 = (int)param_1 * 0xc4;
  iVar4 = FUN_00465ba0((void *)(iVar5 + DAT_00509728),0);
  iVar4 = *(int *)(*(int *)(DAT_005304e8 + iVar4 * 0xa9 + 4) * 9 + 4 + DAT_00530828);
  fVar3 = ABS(*(float *)(DAT_00530790 + 0x14 +
                        *(int *)(*(int *)(iVar4 + 4) * 0x10 + DAT_005307e0) * 0xbc));
  fVar1 = *(float *)(DAT_00530790 + 0x14 +
                    *(int *)(*(int *)(iVar4 + 8) * 0x10 + DAT_005307e0) * 0xbc);
  this = (void *)(iVar5 + DAT_00509728);
  fVar6 = FUN_00464af0(0x509578);
  fVar7 = (float10)fVar3;
  fVar2 = (float)(((float10)_DAT_004c2d1c / (fVar7 + fVar7)) * fVar6 *
                 (float10)*(float *)((int)this + 0x98));
  iVar4 = FUN_00465ba0(this,0);
  *(float *)(DAT_005304e8 + iVar4 + 0x74 + iVar4 * 0xa8) =
       *(float *)(DAT_005304e8 + iVar4 + 0x74 + iVar4 * 0xa8) - fVar2;
  iVar4 = FUN_00465ba0((void *)(iVar5 + DAT_00509728),1);
  *(float *)(DAT_005304e8 + iVar4 + 0x74 + iVar4 * 0xa8) =
       *(float *)(DAT_005304e8 + iVar4 + 0x74 + iVar4 * 0xa8) - fVar2;
  iVar4 = FUN_00465ba0((void *)(iVar5 + DAT_00509728),2);
  *(float *)(DAT_005304e8 + iVar4 + 0x74 + iVar4 * 0xa8) =
       *(float *)(DAT_005304e8 + iVar4 + 0x74 + iVar4 * 0xa8) - fVar2;
  iVar4 = FUN_00465ba0((void *)(iVar5 + DAT_00509728),3);
  *(float *)(DAT_005304e8 + iVar4 + 0x74 + iVar4 * 0xa8) =
       *(float *)(DAT_005304e8 + iVar4 + 0x74 + iVar4 * 0xa8) - fVar2;
  param_1 = *(float *)(iVar5 + 0xa0 + DAT_00509728) * 400.0;
  if (param_1 <= 500.0) {
    if (param_1 < -500.0) {
      param_1 = -500.0;
    }
  }
  else {
    param_1 = 500.0;
  }
  iVar4 = FUN_00465ba0((void *)(iVar5 + DAT_00509728),0);
  *(float *)(DAT_005304e8 + iVar4 * 0xa9 + 0x78) = param_1;
  iVar4 = FUN_00465ba0((void *)(iVar5 + DAT_00509728),1);
  *(float *)(DAT_005304e8 + iVar4 * 0xa9 + 0x78) = param_1;
  iVar4 = *(int *)(iVar5 + 0xc + DAT_00509728);
  fVar6 = FUN_00469410(DAT_0050b428 +
                       *(int *)(DAT_0050ab1c + *(int *)(iVar5 + 0x1c + DAT_00509728) * 4) * 0x984,
                       *(float *)(DAT_005304e8 + iVar4 + iVar4 * 0xa8 + 0x50),
                       *(float *)(DAT_005304e8 + iVar4 + 0x58 + iVar4 * 0xa8));
  fVar6 = fVar6 - (float10)*(float *)(DAT_005304e8 + *(int *)(iVar5 + 0xc + DAT_00509728) * 0xa9 +
                                     0x54);
  param_1 = (float)fVar6;
  if (fVar6 <= (float10)0.0) {
    if (param_1 < -1.11) {
      param_1 = -1.11;
    }
  }
  else {
    param_1 = 0.0;
  }
  iVar4 = FUN_00465ba0((void *)(iVar5 + DAT_00509728),0);
  fVar3 = param_1 + fVar3;
  *(float *)(DAT_005304e8 + iVar4 * 0xa9 + 0x54) = fVar3;
  iVar4 = FUN_00465ba0((void *)(iVar5 + DAT_00509728),1);
  *(float *)(DAT_005304e8 + iVar4 * 0xa9 + 0x54) = fVar3;
  iVar4 = FUN_00465ba0((void *)(iVar5 + DAT_00509728),2);
  fVar1 = param_1 + ABS(fVar1);
  *(float *)(DAT_005304e8 + iVar4 * 0xa9 + 0x54) = fVar1;
  iVar4 = FUN_00465ba0((void *)(iVar5 + DAT_00509728),3);
  *(float *)(DAT_005304e8 + iVar4 * 0xa9 + 0x54) = fVar1;
  iVar4 = FUN_00465ba0((void *)(iVar5 + DAT_00509728),0);
  FUN_004749d0(DAT_005304e8 + iVar4 * 0xa9);
  iVar4 = FUN_00465ba0((void *)(iVar5 + DAT_00509728),1);
  FUN_004749d0(DAT_005304e8 + iVar4 * 0xa9);
  iVar4 = FUN_00465ba0((void *)(iVar5 + DAT_00509728),2);
  FUN_004749d0(DAT_005304e8 + iVar4 * 0xa9);
  iVar4 = FUN_00465ba0((void *)(iVar5 + DAT_00509728),3);
  FUN_004749d0(DAT_005304e8 + iVar4 * 0xa9);
  return;
}


