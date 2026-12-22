
/* ==== FUN_00418070 @ 00418070 ==== 
 * signature: undefined __cdecl FUN_00418070(float param_1)
 * body: 00418070-00418407
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00418070(float param_1)

{
  void *this;
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c [3];
  
  iVar4 = (int)param_1 * 0xb0;
  this = (void *)(DAT_004e6030 + iVar4);
  fVar6 = FUN_00445e10(0x4e60c0);
  fVar6 = (((float10)_DAT_0049d8b0 * (float10)10.0) / ((float10)3.1415927 * (float10)7.4)) * fVar6 *
          (float10)*(float *)((int)this + 0x84);
  param_1 = (float)fVar6;
  if ((float10)(_DAT_0049d8b0 * 0.497213) < fVar6) {
    param_1 = _DAT_0049d8b0 * 0.497213;
  }
  iVar1 = FUN_00443db0(this,0);
  *(float *)(DAT_0050ce28 + iVar1 + 0x74 + iVar1 * 0xa8) =
       *(float *)(DAT_0050ce28 + iVar1 + 0x74 + iVar1 * 0xa8) - param_1;
  iVar1 = FUN_00443db0((void *)(DAT_004e6030 + iVar4),1);
  *(float *)(DAT_0050ce28 + iVar1 + 0x74 + iVar1 * 0xa8) =
       *(float *)(DAT_0050ce28 + iVar1 + 0x74 + iVar1 * 0xa8) - param_1;
  iVar1 = FUN_00443db0((void *)(DAT_004e6030 + iVar4),2);
  *(float *)(DAT_0050ce28 + iVar1 + 0x74 + iVar1 * 0xa8) =
       *(float *)(DAT_0050ce28 + iVar1 + 0x74 + iVar1 * 0xa8) - param_1;
  iVar1 = FUN_00443db0((void *)(DAT_004e6030 + iVar4),3);
  *(float *)(DAT_0050ce28 + iVar1 + 0x74 + iVar1 * 0xa8) =
       *(float *)(DAT_0050ce28 + iVar1 + 0x74 + iVar1 * 0xa8) - param_1;
  iVar1 = FUN_00443db0((void *)(DAT_004e6030 + iVar4),0);
  *(float *)(DAT_0050ce28 + iVar1 * 0xa9 + 0x78) =
       _DAT_0049d8b0 * 0.083333336 * -0.01 * DAT_004dd178;
  iVar1 = FUN_00443db0((void *)(DAT_004e6030 + iVar4),1);
  iVar5 = 0;
  *(float *)(DAT_0050ce28 + iVar1 * 0xa9 + 0x78) =
       _DAT_0049d8b0 * 0.083333336 * -0.01 * DAT_004dd178;
  iVar1 = *(int *)(DAT_004e6030 + 8 + iVar4);
  do {
    iVar2 = FUN_00443db0((void *)(DAT_004e6030 + iVar4),iVar5);
    iVar2 = DAT_0050ce28 + iVar2 * 0xa9;
    local_18 = *(float *)(iVar2 + 0x50);
    local_14 = *(float *)(iVar2 + 0x54);
    local_10 = *(float *)(iVar2 + 0x58);
    pfVar3 = (float *)FUN_0045459e(local_c,&local_18,(void *)(DAT_0050ce28 + iVar1 * 0xa9 + 0x10));
    iVar2 = *(int *)(DAT_004e6030 + 8 + iVar4);
    local_18 = *(float *)(DAT_0050ce28 + iVar2 + 0x50 + iVar2 * 0xa8) + *pfVar3;
    iVar2 = DAT_0050ce28 + iVar2 + 0x50 + iVar2 * 0xa8;
    local_14 = *(float *)(iVar2 + 4) + pfVar3[1];
    local_10 = *(float *)(iVar2 + 8) + pfVar3[2];
    iVar2 = FUN_0044a3d0(&DAT_004e7478,*(int *)(DAT_004e6030 + 0x18 + iVar4),local_18,local_14,
                         local_10);
    fVar6 = FUN_00447180(DAT_004e7d30 + iVar2 * 0x984,local_18,local_10);
    fVar6 = fVar6 - (float10)*(float *)(DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar4) * 0xa9 +
                                       0x54);
    param_1 = (float)fVar6;
    if ((float10)0.5 < fVar6) {
      param_1 = 0.5;
    }
    if (param_1 < -1.11) {
      param_1 = -1.11;
    }
    iVar2 = FUN_00443db0((void *)(DAT_004e6030 + iVar4),iVar5);
    *(float *)(DAT_0050ce28 + iVar2 * 0xa9 + 0x54) = param_1 - -3.7;
    iVar2 = FUN_00443db0((void *)(DAT_004e6030 + iVar4),iVar5);
    FUN_004521f4(DAT_0050ce28 + iVar2 * 0xa9);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 4);
  if (4 < *(int *)(DAT_004e6030 + 0x6c + iVar4)) {
    iVar4 = FUN_00443db0((void *)(DAT_004e6030 + iVar4),4);
    FUN_004521f4(DAT_0050ce28 + iVar4 * 0xa9);
  }
  return;
}


