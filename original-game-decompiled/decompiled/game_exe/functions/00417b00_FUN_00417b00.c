
/* ==== FUN_00417b00 @ 00417b00 ==== 
 * signature: undefined __cdecl FUN_00417b00(float param_1)
 * body: 00417b00-00417e39
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00417b00(float param_1)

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
  this = (void *)(DAT_004de6c8 + iVar4);
  fVar6 = FUN_00442180(0x4de758);
  fVar6 = (((float10)_DAT_00496290 * (float10)10.0) / ((float10)3.1415927 * (float10)7.4)) * fVar6 *
          (float10)*(float *)((int)this + 0x84);
  param_1 = (float)fVar6;
  if ((float10)(_DAT_00496290 * 0.497213) < fVar6) {
    param_1 = _DAT_00496290 * 0.497213;
  }
  iVar1 = FUN_00440210(this,0);
  *(float *)(DAT_005054c0 + iVar1 + 0x74 + iVar1 * 0xa8) =
       *(float *)(DAT_005054c0 + iVar1 + 0x74 + iVar1 * 0xa8) - param_1;
  iVar1 = FUN_00440210((void *)(DAT_004de6c8 + iVar4),1);
  *(float *)(DAT_005054c0 + iVar1 + 0x74 + iVar1 * 0xa8) =
       *(float *)(DAT_005054c0 + iVar1 + 0x74 + iVar1 * 0xa8) - param_1;
  iVar1 = FUN_00440210((void *)(DAT_004de6c8 + iVar4),2);
  *(float *)(DAT_005054c0 + iVar1 + 0x74 + iVar1 * 0xa8) =
       *(float *)(DAT_005054c0 + iVar1 + 0x74 + iVar1 * 0xa8) - param_1;
  iVar1 = FUN_00440210((void *)(DAT_004de6c8 + iVar4),3);
  *(float *)(DAT_005054c0 + iVar1 + 0x74 + iVar1 * 0xa8) =
       *(float *)(DAT_005054c0 + iVar1 + 0x74 + iVar1 * 0xa8) - param_1;
  iVar1 = FUN_00440210((void *)(DAT_004de6c8 + iVar4),0);
  *(float *)(DAT_005054c0 + iVar1 * 0xa9 + 0x78) =
       _DAT_00496290 * 0.083333336 * -0.01 * DAT_004d5a40;
  iVar1 = FUN_00440210((void *)(DAT_004de6c8 + iVar4),1);
  iVar5 = 0;
  *(float *)(DAT_005054c0 + iVar1 * 0xa9 + 0x78) =
       _DAT_00496290 * 0.083333336 * -0.01 * DAT_004d5a40;
  iVar1 = *(int *)(DAT_004de6c8 + 8 + iVar4);
  do {
    iVar2 = FUN_00440210((void *)(DAT_004de6c8 + iVar4),iVar5);
    iVar2 = DAT_005054c0 + iVar2 * 0xa9;
    local_18 = *(float *)(iVar2 + 0x50);
    local_14 = *(float *)(iVar2 + 0x54);
    local_10 = *(float *)(iVar2 + 0x58);
    pfVar3 = (float *)FUN_0044fdee(local_c,&local_18,(void *)(DAT_005054c0 + iVar1 * 0xa9 + 0x10));
    iVar2 = *(int *)(DAT_004de6c8 + 8 + iVar4);
    local_18 = *(float *)(DAT_005054c0 + iVar2 + 0x50 + iVar2 * 0xa8) + *pfVar3;
    iVar2 = DAT_005054c0 + iVar2 + 0x50 + iVar2 * 0xa8;
    local_14 = *(float *)(iVar2 + 4) + pfVar3[1];
    local_10 = *(float *)(iVar2 + 8) + pfVar3[2];
    iVar2 = FUN_00445da0(&DAT_004dfb10,*(int *)(DAT_004de6c8 + 0x18 + iVar4),local_18,local_14,
                         local_10);
    fVar6 = FUN_004434b0(DAT_004e03c8 + iVar2 * 0x184,local_18,local_10);
    fVar6 = fVar6 - (float10)*(float *)(DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar4) * 0xa9 +
                                       0x54);
    param_1 = (float)fVar6;
    if ((float10)0.5 < fVar6) {
      param_1 = 0.5;
    }
    if (param_1 < -1.11) {
      param_1 = -1.11;
    }
    iVar2 = FUN_00440210((void *)(DAT_004de6c8 + iVar4),iVar5);
    iVar5 = iVar5 + 1;
    *(float *)(DAT_005054c0 + iVar2 * 0xa9 + 0x54) = param_1 - -3.7;
  } while (iVar5 < 4);
  return;
}


